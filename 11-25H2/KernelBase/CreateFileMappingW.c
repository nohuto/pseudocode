/*
 * XREFs of CreateFileMappingW @ 0x180069410
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180068820 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  ULONG AllocationAttributes; // esi
  ULONG SectionPageProtection; // ebx
  ACCESS_MASK v12; // r15d
  _OBJECT_ATTRIBUTES *v13; // r8
  LARGE_INTEGER *p_MaximumSize; // r9
  HANDLE FileHandle; // rax
  NTSTATUS NamedObjectDirectory; // eax
  ULONG v17; // ecx
  int v19; // r14d
  LPVOID v20; // rdx
  bool bInheritHandle; // cf
  __int64 v22; // [rsp+40h] [rbp-29h] BYREF
  HANDLE SectionHandle; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-19h] BYREF
  __int128 v25; // [rsp+60h] [rbp-9h] BYREF
  __int128 v26; // [rsp+70h] [rbp+7h]
  LPVOID v27; // [rsp+80h] [rbp+17h]
  __int64 v28; // [rsp+88h] [rbp+1Fh]
  LARGE_INTEGER MaximumSize; // [rsp+C0h] [rbp+57h] BYREF

  lpSecurityDescriptor = 0LL;
  v27 = 0LL;
  LODWORD(v28) = 0;
  AllocationAttributes = flProtect & 0xDD800000;
  SectionHandle = 0LL;
  MaximumSize.QuadPart = 0LL;
  SectionPageProtection = flProtect ^ flProtect & 0xDD800000;
  if ( (flProtect & 0xDD800000) == 0 )
    AllocationAttributes = 0x8000000;
  v12 = 983045;
  v25 = 0LL;
  v26 = 0LL;
  DestinationString = 0LL;
  switch ( SectionPageProtection )
  {
    case 4u:
      v12 = 983047;
      break;
    case 0x40u:
      v12 = 983055;
      break;
    case 2u:
      break;
    case 0x20u:
      goto LABEL_36;
    default:
      if ( SectionPageProtection != 8 )
      {
        if ( SectionPageProtection != 128 )
        {
LABEL_39:
          RtlSetLastWin32Error(0x57u);
          return 0LL;
        }
LABEL_36:
        v12 = 983053;
      }
      break;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v22 = 0LL;
    if ( lpFileMappingAttributes )
    {
      lpSecurityDescriptor = lpFileMappingAttributes->lpSecurityDescriptor;
      v19 = lpFileMappingAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v19 = 0;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v22);
    if ( NamedObjectDirectory < 0 )
    {
LABEL_23:
      BaseSetLastNTError(NamedObjectDirectory);
      return 0LL;
    }
    *((_QWORD *)&v25 + 1) = v22;
    v27 = lpSecurityDescriptor;
    *(_QWORD *)&v26 = &DestinationString;
    DWORD2(v26) = v19 | 0x80;
  }
  else
  {
    if ( !lpFileMappingAttributes )
    {
      v13 = 0LL;
      goto LABEL_9;
    }
    v20 = lpFileMappingAttributes->lpSecurityDescriptor;
    bInheritHandle = lpFileMappingAttributes->bInheritHandle;
    *((_QWORD *)&v25 + 1) = 0LL;
    *(_QWORD *)&v26 = 0LL;
    v27 = v20;
    DWORD2(v26) = bInheritHandle ? 2 : 0;
  }
  v28 = 0LL;
  LODWORD(v25) = 48;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&v25);
  v13 = (_OBJECT_ATTRIBUTES *)&v25;
LABEL_9:
  if ( dwMaximumSizeLow || dwMaximumSizeHigh )
  {
    p_MaximumSize = &MaximumSize;
    MaximumSize.QuadPart = __PAIR64__(dwMaximumSizeHigh, dwMaximumSizeLow);
  }
  else
  {
    p_MaximumSize = 0LL;
  }
  if ( hFile == (HANDLE)-1LL && !p_MaximumSize )
    goto LABEL_39;
  FileHandle = 0LL;
  if ( hFile != (HANDLE)-1LL )
    FileHandle = hFile;
  NamedObjectDirectory = NtCreateSection(
                           &SectionHandle,
                           v12,
                           v13,
                           p_MaximumSize,
                           SectionPageProtection,
                           AllocationAttributes,
                           FileHandle);
  if ( NamedObjectDirectory < 0 )
  {
    if ( NamedObjectDirectory == -1073740702 || (unsigned int)(NamedObjectDirectory + 1073740674) <= 1 )
      NamedObjectDirectory = LdrAppxHandleIntegrityFailure((unsigned int)NamedObjectDirectory);
    goto LABEL_23;
  }
  if ( NamedObjectDirectory == 0x40000000 )
    v17 = 183;
  else
    v17 = 0;
  RtlSetLastWin32Error(v17);
  return SectionHandle;
}
