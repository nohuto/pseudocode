/*
 * XREFs of CreateEventW @ 0x180026310
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x18007B140 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  __int64 v5; // rdi
  int v6; // esi
  _OBJECT_ATTRIBUTES *v7; // r8
  int NamedObjectDirectory; // eax
  ULONG v9; // ecx
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // r14
  int v13; // ebx
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v17[48]; // [rsp+50h] [rbp-30h] BYREF

  v5 = bManualReset;
  if ( bInitialState )
  {
    v6 = 2;
    LOBYTE(v5) = bManualReset + 2;
  }
  else
  {
    v6 = 0;
  }
  EventHandle = 0LL;
  memset(v17, 0, 44);
  DestinationString = 0LL;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v14 = 0LL;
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
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v14);
    if ( NamedObjectDirectory < 0 )
    {
      v7 = 0LL;
    }
    else
    {
      *(_QWORD *)&v17[8] = v14;
      *(_QWORD *)&v17[16] = &DestinationString;
      *(_DWORD *)v17 = 48;
      *(_DWORD *)&v17[24] = v13 | 0x80;
      *(_OWORD *)&v17[32] = (unsigned __int64)lpSecurityDescriptor;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(v17);
      v7 = (_OBJECT_ATTRIBUTES *)v17;
      NamedObjectDirectory = 0;
    }
    if ( NamedObjectDirectory < 0 )
      goto LABEL_21;
  }
  else if ( lpEventAttributes )
  {
    bInheritHandle = lpEventAttributes->bInheritHandle;
    *(_DWORD *)v17 = 48;
    *(_OWORD *)&v17[32] = (unsigned __int64)lpEventAttributes->lpSecurityDescriptor;
    *(_QWORD *)&v17[8] = 0LL;
    *(_DWORD *)&v17[24] = bInheritHandle ? 2 : 0;
    *(_QWORD *)&v17[16] = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(v17);
    v7 = (_OBJECT_ATTRIBUTES *)v17;
  }
  else
  {
    v7 = 0LL;
  }
  NamedObjectDirectory = NtCreateEvent(&EventHandle, 0x1F0003u, v7, (EVENT_TYPE)!(v5 & 1), v6 != 0);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_21:
    BaseSetLastNTError(NamedObjectDirectory);
    return 0LL;
  }
  if ( NamedObjectDirectory == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return EventHandle;
}
