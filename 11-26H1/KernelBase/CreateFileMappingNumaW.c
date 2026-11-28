/*
 * XREFs of CreateFileMappingNumaW @ 0x1800A3B90
 * Callers:
 *     GetFileVersionInfoByHandle @ 0x1800A37E0 (GetFileVersionInfoByHandle.c)
 *     CreateFileMappingFromApp @ 0x1800A3AC0 (CreateFileMappingFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x18007B140 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateFileMappingNumaW(
        HANDLE hFile,
        LPSECURITY_ATTRIBUTES lpFileMappingAttributes,
        DWORD flProtect,
        DWORD dwMaximumSizeHigh,
        DWORD dwMaximumSizeLow,
        LPCWSTR lpName,
        DWORD nndPreferred)
{
  LPSECURITY_ATTRIBUTES v9; // r14
  ULONG AllocationAttributes; // ebx
  ULONG SectionPageProtection; // edi
  ACCESS_MASK v12; // r12d
  _OBJECT_ATTRIBUTES *v13; // r8
  LARGE_INTEGER *p_MaximumSize; // r9
  int v15; // eax
  ULONG v16; // ecx
  NTSTATUS NamedObjectDirectory; // eax
  bool bInheritHandle; // cf
  LARGE_INTEGER MaximumSize; // [rsp+40h] [rbp-61h] BYREF
  __int64 v21; // [rsp+48h] [rbp-59h] BYREF
  LPVOID lpSecurityDescriptor; // [rsp+50h] [rbp-51h]
  HANDLE SectionHandle; // [rsp+58h] [rbp-49h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-41h] BYREF
  _BYTE v25[96]; // [rsp+70h] [rbp-31h] BYREF

  SectionHandle = 0LL;
  MaximumSize.QuadPart = 0LL;
  v9 = lpFileMappingAttributes;
  memset(v25, 0, 44);
  DestinationString = 0LL;
  if ( nndPreferred - 64 <= 0xFFFFFFBE )
    goto LABEL_29;
  AllocationAttributes = flProtect & 0xDD800000;
  SectionPageProtection = flProtect ^ flProtect & 0xDD800000;
  if ( (flProtect & 0xDD800000) == 0 )
    AllocationAttributes = 0x8000000;
  switch ( SectionPageProtection )
  {
    case 4u:
      v12 = 983047;
      break;
    case 0x40u:
      v12 = 983055;
      break;
    case 0x20u:
      v12 = 983053;
      break;
    case 0x80u:
      v12 = 983053;
      break;
    default:
      v12 = 983045;
      if ( SectionPageProtection != 2 && SectionPageProtection != 8 )
        goto LABEL_29;
      break;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v21 = 0LL;
    if ( v9 )
    {
      lpSecurityDescriptor = v9->lpSecurityDescriptor;
      LODWORD(v9) = v9->bInheritHandle ? 2 : 0;
    }
    else
    {
      lpSecurityDescriptor = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v21);
    if ( NamedObjectDirectory < 0 )
    {
      v13 = 0LL;
    }
    else
    {
      *(_QWORD *)&v25[8] = v21;
      *(_QWORD *)&v25[16] = &DestinationString;
      *(_OWORD *)&v25[32] = (unsigned __int64)lpSecurityDescriptor;
      *(_DWORD *)v25 = 48;
      *(_DWORD *)&v25[24] = (unsigned int)v9 | 0x80;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(v25);
      v13 = (_OBJECT_ATTRIBUTES *)v25;
      NamedObjectDirectory = 0;
    }
    if ( NamedObjectDirectory < 0 )
    {
      BaseSetLastNTError(NamedObjectDirectory);
      return 0LL;
    }
  }
  else if ( lpFileMappingAttributes )
  {
    bInheritHandle = lpFileMappingAttributes->bInheritHandle;
    *(_QWORD *)&v25[8] = 0LL;
    *(_OWORD *)&v25[32] = (unsigned __int64)lpFileMappingAttributes->lpSecurityDescriptor;
    *(_DWORD *)&v25[24] = bInheritHandle ? 2 : 0;
    *(_DWORD *)v25 = 48;
    *(_QWORD *)&v25[16] = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(v25);
    v13 = (_OBJECT_ATTRIBUTES *)v25;
  }
  else
  {
    v13 = 0LL;
  }
  if ( dwMaximumSizeLow || dwMaximumSizeHigh )
  {
    p_MaximumSize = &MaximumSize;
    MaximumSize.QuadPart = __PAIR64__(dwMaximumSizeHigh, dwMaximumSizeLow);
  }
  else
  {
    p_MaximumSize = 0LL;
  }
  if ( hFile == (HANDLE)-1LL )
  {
    hFile = 0LL;
    if ( !p_MaximumSize )
    {
LABEL_29:
      RtlSetLastWin32Error(0x57u);
      return 0LL;
    }
  }
  if ( nndPreferred != -1 )
    AllocationAttributes |= nndPreferred + 1;
  v15 = NtCreateSection(&SectionHandle, v12, v13, p_MaximumSize, SectionPageProtection, AllocationAttributes, hFile);
  if ( v15 < 0 )
  {
    if ( v15 == -1073740702 || (unsigned int)(v15 + 1073740674) <= 1 )
      v15 = LdrAppxHandleIntegrityFailure((unsigned int)v15);
    BaseSetLastNTError(v15);
    return 0LL;
  }
  if ( v15 == 0x40000000 )
    v16 = 183;
  else
    v16 = 0;
  RtlSetLastWin32Error(v16);
  return SectionHandle;
}
