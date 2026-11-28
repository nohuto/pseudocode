/*
 * XREFs of CreateEventExW @ 0x180025BA0
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180049170 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     WerpLaunchAeDebug @ 0x1800A998C (WerpLaunchAeDebug.c)
 *     ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x18012D09C (-on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x18007B140 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateEventExW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // di
  _OBJECT_ATTRIBUTES *v7; // r8
  NTSTATUS NamedObjectDirectory; // eax
  ULONG v9; // ecx
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // r14
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v18[48]; // [rsp+50h] [rbp-30h] BYREF

  EventHandle = 0LL;
  v5 = dwFlags;
  memset(v18, 0, 44);
  DestinationString = 0LL;
  if ( (dwFlags & 0xFFFFFFFC) != 0 )
  {
    v14 = 3221225713LL;
    goto LABEL_20;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v15 = 0LL;
    if ( lpEventAttributes )
    {
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v13 = lpEventAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v13 = 0;
      lpSecurityDescriptor = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v15);
    if ( NamedObjectDirectory < 0 )
    {
      v7 = 0LL;
    }
    else
    {
      *(_QWORD *)&v18[8] = v15;
      *(_QWORD *)&v18[16] = &DestinationString;
      *(_DWORD *)v18 = 48;
      *(_DWORD *)&v18[24] = v13 | 0x80;
      *(_OWORD *)&v18[32] = (unsigned __int64)lpSecurityDescriptor;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(v18);
      v7 = (_OBJECT_ATTRIBUTES *)v18;
      NamedObjectDirectory = 0;
    }
    if ( NamedObjectDirectory < 0 )
      goto LABEL_19;
  }
  else if ( lpEventAttributes )
  {
    bInheritHandle = lpEventAttributes->bInheritHandle;
    *(_DWORD *)v18 = 48;
    *(_OWORD *)&v18[32] = (unsigned __int64)lpEventAttributes->lpSecurityDescriptor;
    *(_QWORD *)&v18[8] = 0LL;
    *(_DWORD *)&v18[24] = bInheritHandle ? 2 : 0;
    *(_QWORD *)&v18[16] = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(v18);
    v7 = (_OBJECT_ATTRIBUTES *)v18;
  }
  else
  {
    v7 = 0LL;
  }
  NamedObjectDirectory = NtCreateEvent(&EventHandle, dwDesiredAccess, v7, (EVENT_TYPE)!(v5 & 1), (v5 & 2) != 0);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_19:
    v14 = (unsigned int)NamedObjectDirectory;
LABEL_20:
    BaseSetLastNTError(v14);
    return 0LL;
  }
  if ( NamedObjectDirectory == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return EventHandle;
}
