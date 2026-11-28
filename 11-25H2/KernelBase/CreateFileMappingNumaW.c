/*
 * XREFs of CreateFileMappingNumaW @ 0x1800697D0
 * Callers:
 *     GetFileVersionInfoByHandle @ 0x18006AA10 (GetFileVersionInfoByHandle.c)
 *     CreateFileMappingFromApp @ 0x1801063E0 (CreateFileMappingFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180068820 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  HANDLE FileHandle; // rsi
  ULONG AllocationAttributes; // ebx
  ACCESS_MASK v11; // r12d
  ULONG SectionPageProtection; // edi
  _OBJECT_ATTRIBUTES *v13; // r8
  LARGE_INTEGER *p_MaximumSize; // r9
  bool v15; // zf
  NTSTATUS NamedObjectDirectory; // eax
  ULONG v17; // ecx
  int v19; // r15d
  LPVOID v20; // rdx
  bool bInheritHandle; // cf
  LARGE_INTEGER MaximumSize; // [rsp+40h] [rbp-41h] BYREF
  __int64 v23; // [rsp+48h] [rbp-39h] BYREF
  LPVOID lpSecurityDescriptor; // [rsp+50h] [rbp-31h]
  HANDLE SectionHandle; // [rsp+58h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-21h] BYREF
  __int128 v27; // [rsp+70h] [rbp-11h] BYREF
  __int128 v28; // [rsp+80h] [rbp-1h]
  LPVOID v29; // [rsp+90h] [rbp+Fh]
  __int64 v30; // [rsp+98h] [rbp+17h]

  FileHandle = 0LL;
  v29 = 0LL;
  LODWORD(v30) = 0;
  SectionHandle = 0LL;
  MaximumSize.QuadPart = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  DestinationString = 0LL;
  if ( nndPreferred - 64 <= 0xFFFFFFBE )
    goto LABEL_44;
  AllocationAttributes = flProtect & 0xDD800000;
  v11 = 983045;
  SectionPageProtection = flProtect & 0xDD800000 ^ flProtect;
  if ( (flProtect & 0xDD800000) == 0 )
    AllocationAttributes = 0x8000000;
  switch ( SectionPageProtection )
  {
    case 4u:
      v11 = 983047;
      break;
    case 0x40u:
      v11 = 983055;
      break;
    case 0x20u:
      v11 = 983053;
      break;
    case 0x80u:
      v11 = 983053;
      break;
    case 2u:
    case 8u:
      break;
    default:
      goto LABEL_44;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v23 = 0LL;
    if ( lpFileMappingAttributes )
    {
      lpSecurityDescriptor = lpFileMappingAttributes->lpSecurityDescriptor;
      v19 = lpFileMappingAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v19 = 0;
      lpSecurityDescriptor = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v23);
    if ( NamedObjectDirectory < 0 )
    {
LABEL_28:
      BaseSetLastNTError(NamedObjectDirectory);
      return 0LL;
    }
    *((_QWORD *)&v27 + 1) = v23;
    *(_QWORD *)&v28 = &DestinationString;
    v29 = lpSecurityDescriptor;
    DWORD2(v28) = v19 | 0x80;
  }
  else
  {
    if ( !lpFileMappingAttributes )
    {
      v13 = 0LL;
      goto LABEL_12;
    }
    v20 = lpFileMappingAttributes->lpSecurityDescriptor;
    bInheritHandle = lpFileMappingAttributes->bInheritHandle;
    *((_QWORD *)&v27 + 1) = 0LL;
    *(_QWORD *)&v28 = 0LL;
    v29 = v20;
    DWORD2(v28) = bInheritHandle ? 2 : 0;
  }
  v30 = 0LL;
  LODWORD(v27) = 48;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&v27);
  v13 = (_OBJECT_ATTRIBUTES *)&v27;
LABEL_12:
  if ( dwMaximumSizeLow || dwMaximumSizeHigh )
  {
    p_MaximumSize = &MaximumSize;
    MaximumSize.QuadPart = __PAIR64__(dwMaximumSizeHigh, dwMaximumSizeLow);
  }
  else
  {
    p_MaximumSize = 0LL;
  }
  v15 = (char *)hFile + 1 == 0LL;
  if ( hFile == (HANDLE)-1LL )
  {
    if ( !p_MaximumSize )
    {
LABEL_44:
      RtlSetLastWin32Error(0x57u);
      return 0LL;
    }
    v15 = 1;
  }
  if ( !v15 )
    FileHandle = hFile;
  if ( nndPreferred != -1 )
    AllocationAttributes |= nndPreferred + 1;
  NamedObjectDirectory = NtCreateSection(
                           &SectionHandle,
                           v11,
                           v13,
                           p_MaximumSize,
                           SectionPageProtection,
                           AllocationAttributes,
                           FileHandle);
  if ( NamedObjectDirectory < 0 )
  {
    if ( NamedObjectDirectory == -1073740702 || (unsigned int)(NamedObjectDirectory + 1073740674) <= 1 )
      NamedObjectDirectory = LdrAppxHandleIntegrityFailure((unsigned int)NamedObjectDirectory);
    goto LABEL_28;
  }
  if ( NamedObjectDirectory == 0x40000000 )
    v17 = 183;
  else
    v17 = 0;
  RtlSetLastWin32Error(v17);
  return SectionHandle;
}
