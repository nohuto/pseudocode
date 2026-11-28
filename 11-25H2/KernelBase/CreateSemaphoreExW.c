/*
 * XREFs of CreateSemaphoreExW @ 0x1800660B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180068820 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateSemaphoreExW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  _OBJECT_ATTRIBUTES *v6; // rdi
  int NamedObjectDirectory; // eax
  ULONG v11; // ecx
  LPVOID v13; // rdx
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // r15
  int v16; // ebx
  __int64 v17; // [rsp+30h] [rbp-50h] BYREF
  HANDLE SemaphoreHandle; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF
  __int128 v21; // [rsp+60h] [rbp-20h]
  LPVOID v22; // [rsp+70h] [rbp-10h]
  __int64 v23; // [rsp+78h] [rbp-8h]

  v6 = 0LL;
  v22 = 0LL;
  LODWORD(v23) = 0;
  v20 = 0LL;
  SemaphoreHandle = 0LL;
  v21 = 0LL;
  DestinationString = 0LL;
  if ( dwFlags )
  {
    BaseSetLastNTError(-1073741581);
    return 0LL;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v17 = 0LL;
    if ( lpSemaphoreAttributes )
    {
      lpSecurityDescriptor = lpSemaphoreAttributes->lpSecurityDescriptor;
      v16 = lpSemaphoreAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v16 = 0;
      lpSecurityDescriptor = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v17);
    if ( NamedObjectDirectory < 0 )
      goto LABEL_8;
    *((_QWORD *)&v20 + 1) = v17;
    *(_QWORD *)&v21 = &DestinationString;
    DWORD2(v21) = v16 | 0x80;
    v22 = lpSecurityDescriptor;
  }
  else
  {
    if ( !lpSemaphoreAttributes )
      goto LABEL_4;
    v13 = lpSemaphoreAttributes->lpSecurityDescriptor;
    bInheritHandle = lpSemaphoreAttributes->bInheritHandle;
    *((_QWORD *)&v20 + 1) = 0LL;
    *(_QWORD *)&v21 = 0LL;
    v22 = v13;
    DWORD2(v21) = bInheritHandle ? 2 : 0;
  }
  v23 = 0LL;
  LODWORD(v20) = 48;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&v20);
  v6 = (_OBJECT_ATTRIBUTES *)&v20;
LABEL_4:
  NamedObjectDirectory = NtCreateSemaphore(&SemaphoreHandle, dwDesiredAccess, v6, lInitialCount, lMaximumCount);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_8:
    BaseSetLastNTError(NamedObjectDirectory);
    return 0LL;
  }
  if ( NamedObjectDirectory == 0x40000000 )
    v11 = 183;
  else
    v11 = 0;
  RtlSetLastWin32Error(v11);
  return SemaphoreHandle;
}
