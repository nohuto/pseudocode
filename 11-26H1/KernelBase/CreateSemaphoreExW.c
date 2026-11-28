/*
 * XREFs of CreateSemaphoreExW @ 0x180078D10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x18007B140 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateSemaphoreExW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  _OBJECT_ATTRIBUTES *v9; // r8
  int NamedObjectDirectory; // eax
  ULONG v11; // ecx
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // r14
  int v15; // ebx
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  HANDLE SemaphoreHandle; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v19[48]; // [rsp+50h] [rbp-30h] BYREF

  SemaphoreHandle = 0LL;
  memset(v19, 0, 44);
  DestinationString = 0LL;
  if ( dwFlags )
  {
    BaseSetLastNTError(-1073741581);
    return 0LL;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v16 = 0LL;
    if ( lpSemaphoreAttributes )
    {
      lpSecurityDescriptor = lpSemaphoreAttributes->lpSecurityDescriptor;
      v15 = lpSemaphoreAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v15 = 0;
      lpSecurityDescriptor = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v16);
    if ( NamedObjectDirectory < 0 )
    {
      v9 = 0LL;
    }
    else
    {
      *(_QWORD *)&v19[8] = v16;
      *(_QWORD *)&v19[16] = &DestinationString;
      *(_DWORD *)v19 = 48;
      *(_DWORD *)&v19[24] = v15 | 0x80;
      *(_OWORD *)&v19[32] = (unsigned __int64)lpSecurityDescriptor;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(v19);
      v9 = (_OBJECT_ATTRIBUTES *)v19;
      NamedObjectDirectory = 0;
    }
    if ( NamedObjectDirectory < 0 )
      goto LABEL_20;
  }
  else if ( lpSemaphoreAttributes )
  {
    bInheritHandle = lpSemaphoreAttributes->bInheritHandle;
    *(_DWORD *)v19 = 48;
    *(_OWORD *)&v19[32] = (unsigned __int64)lpSemaphoreAttributes->lpSecurityDescriptor;
    *(_QWORD *)&v19[8] = 0LL;
    *(_DWORD *)&v19[24] = bInheritHandle ? 2 : 0;
    *(_QWORD *)&v19[16] = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(v19);
    v9 = (_OBJECT_ATTRIBUTES *)v19;
  }
  else
  {
    v9 = 0LL;
  }
  NamedObjectDirectory = NtCreateSemaphore(&SemaphoreHandle, dwDesiredAccess, v9, lInitialCount, lMaximumCount);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_20:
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
