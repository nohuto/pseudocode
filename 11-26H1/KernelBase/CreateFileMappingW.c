/*
 * XREFs of CreateFileMappingW @ 0x1800C18E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x18007B140 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateFileMappingW(
        HANDLE hFile,
        LPSECURITY_ATTRIBUTES lpFileMappingAttributes,
        DWORD flProtect,
        DWORD dwMaximumSizeHigh,
        DWORD dwMaximumSizeLow,
        LPCWSTR lpName)
{
  LPVOID lpSecurityDescriptor; // r13
  ULONG AllocationAttributes; // edi
  ULONG SectionPageProtection; // ebx
  ACCESS_MASK v12; // r15d
  _OBJECT_ATTRIBUTES *v13; // r8
  LARGE_INTEGER *p_MaximumSize; // r9
  NTSTATUS NamedObjectDirectory; // eax
  ULONG v16; // ecx
  int v18; // r14d
  bool bInheritHandle; // cf
  __int64 v20; // [rsp+40h] [rbp-49h] BYREF
  HANDLE SectionHandle; // [rsp+48h] [rbp-41h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  __int128 v23; // [rsp+60h] [rbp-29h] BYREF
  __m256i v24; // [rsp+70h] [rbp-19h]
  LARGE_INTEGER MaximumSize; // [rsp+E0h] [rbp+57h] BYREF

  lpSecurityDescriptor = 0LL;
  SectionHandle = 0LL;
  MaximumSize.QuadPart = 0LL;
  AllocationAttributes = flProtect & 0xDD800000;
  SectionPageProtection = flProtect ^ flProtect & 0xDD800000;
  *(_OWORD *)v24.m256i_i8 = 0LL;
  if ( (flProtect & 0xDD800000) == 0 )
    AllocationAttributes = 0x8000000;
  v23 = 0LL;
  *(_OWORD *)((char *)&v24.m256i_u64[1] + 4) = 0LL;
  DestinationString = 0LL;
  switch ( SectionPageProtection )
  {
    case 4u:
      v12 = 983047;
      break;
    case 0x40u:
      v12 = 983055;
      break;
    case 0x20u:
    case 0x80u:
      v12 = 983053;
      break;
    default:
      v12 = 983045;
      if ( SectionPageProtection != 2 && SectionPageProtection != 8 )
      {
LABEL_42:
        RtlSetLastWin32Error(0x57u);
        return 0LL;
      }
      break;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v20 = 0LL;
    if ( lpFileMappingAttributes )
    {
      lpSecurityDescriptor = lpFileMappingAttributes->lpSecurityDescriptor;
      v18 = lpFileMappingAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v18 = 0;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v20);
    if ( NamedObjectDirectory < 0 )
    {
      v13 = 0LL;
    }
    else
    {
      *((_QWORD *)&v23 + 1) = v20;
      v24.m256i_i64[0] = (__int64)&DestinationString;
      *(_OWORD *)&v24.m256i_u64[2] = (unsigned __int64)lpSecurityDescriptor;
      LODWORD(v23) = 48;
      v24.m256i_i32[2] = v18 | 0x80;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v23);
      v13 = (_OBJECT_ATTRIBUTES *)&v23;
      NamedObjectDirectory = 0;
    }
    if ( NamedObjectDirectory < 0 )
      goto LABEL_33;
  }
  else if ( lpFileMappingAttributes )
  {
    bInheritHandle = lpFileMappingAttributes->bInheritHandle;
    LODWORD(v23) = 48;
    *(_OWORD *)&v24.m256i_u64[2] = (unsigned __int64)lpFileMappingAttributes->lpSecurityDescriptor;
    *((_QWORD *)&v23 + 1) = 0LL;
    v24.m256i_i32[2] = bInheritHandle ? 2 : 0;
    v24.m256i_i64[0] = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(&v23);
    v13 = (_OBJECT_ATTRIBUTES *)&v23;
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
      goto LABEL_42;
  }
  NamedObjectDirectory = NtCreateSection(
                           &SectionHandle,
                           v12,
                           v13,
                           p_MaximumSize,
                           SectionPageProtection,
                           AllocationAttributes,
                           hFile);
  if ( NamedObjectDirectory < 0 )
  {
    if ( NamedObjectDirectory == -1073740702 || (unsigned int)(NamedObjectDirectory + 1073740674) <= 1 )
      NamedObjectDirectory = LdrAppxHandleIntegrityFailure((unsigned int)NamedObjectDirectory);
LABEL_33:
    BaseSetLastNTError(NamedObjectDirectory);
    return 0LL;
  }
  if ( NamedObjectDirectory == 0x40000000 )
    v16 = 183;
  else
    v16 = 0;
  RtlSetLastWin32Error(v16);
  return SectionHandle;
}
