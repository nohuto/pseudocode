/*
 * XREFs of CreateEventW @ 0x180067B80
 * Callers:
 *     BasepCopyFileExW @ 0x1800CED40 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180068820 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  _BOOL8 v5; // rdi
  _OBJECT_ATTRIBUTES *v7; // r8
  int NamedObjectDirectory; // eax
  ULONG v9; // ecx
  LPVOID v11; // rdx
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // r14
  int v14; // ebx
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h] BYREF
  __int128 v19; // [rsp+60h] [rbp-20h]
  LPVOID v20; // [rsp+70h] [rbp-10h]
  __int64 v21; // [rsp+78h] [rbp-8h]

  EventHandle = 0LL;
  v5 = bManualReset;
  v20 = 0LL;
  LODWORD(v21) = 0;
  v18 = 0LL;
  v19 = 0LL;
  DestinationString = 0LL;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v15 = 0LL;
    if ( lpEventAttributes )
    {
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v14 = lpEventAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v14 = 0;
      lpSecurityDescriptor = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v15);
    if ( NamedObjectDirectory < 0 )
      goto LABEL_16;
    *((_QWORD *)&v18 + 1) = v15;
    *(_QWORD *)&v19 = &DestinationString;
    DWORD2(v19) = v14 | 0x80;
    v20 = lpSecurityDescriptor;
  }
  else
  {
    if ( !lpEventAttributes )
    {
      v7 = 0LL;
      goto LABEL_4;
    }
    v11 = lpEventAttributes->lpSecurityDescriptor;
    bInheritHandle = lpEventAttributes->bInheritHandle;
    *((_QWORD *)&v18 + 1) = 0LL;
    *(_QWORD *)&v19 = 0LL;
    v20 = v11;
    DWORD2(v19) = bInheritHandle ? 2 : 0;
  }
  v21 = 0LL;
  LODWORD(v18) = 48;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&v18);
  v7 = (_OBJECT_ATTRIBUTES *)&v18;
LABEL_4:
  NamedObjectDirectory = NtCreateEvent(&EventHandle, 0x1F0003u, v7, (EVENT_TYPE)!v5, bInitialState);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_16:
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
