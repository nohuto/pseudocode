/*
 * XREFs of CreateEventA @ 0x1800670C0
 * Callers:
 *     BasepCopyFileExW @ 0x1800CED40 (BasepCopyFileExW.c)
 *     BasepGetNextSparseRange @ 0x1800FD590 (BasepGetNextSparseRange.c)
 *     ClearCommBreak @ 0x180110780 (ClearCommBreak.c)
 *     BasepOpenRestartableFile @ 0x1801138C4 (BasepOpenRestartableFile.c)
 *     EscapeCommFunction @ 0x180116940 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x18018BC60 (GetCommConfig.c)
 *     GetCommMask @ 0x18018BED0 (GetCommMask.c)
 *     GetCommTimeouts @ 0x18018C290 (GetCommTimeouts.c)
 *     SetCommConfig @ 0x18018C510 (SetCommConfig.c)
 *     SetCommState @ 0x18018C620 (SetCommState.c)
 *     SetupComm @ 0x18018CA70 (SetupComm.c)
 *     TransmitCommChar @ 0x18018CBA0 (TransmitCommChar.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180068820 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateEventA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCSTR lpName)
{
  HANDLE v4; // rbx
  _BOOL8 v7; // r14
  _OBJECT_ATTRIBUTES *v9; // r8
  int NamedObjectDirectory; // eax
  ULONG v11; // ecx
  LPVOID v13; // rdx
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // r12
  int v16; // esi
  __int64 v17; // r8
  NTSTATUS v18; // eax
  HANDLE EventHandle; // [rsp+30h] [rbp-39h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-31h] BYREF
  _STRING v21; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-11h] BYREF
  __int128 v23; // [rsp+68h] [rbp-1h] BYREF
  __int128 v24; // [rsp+78h] [rbp+Fh]
  LPVOID v25; // [rsp+88h] [rbp+1Fh]
  __int64 v26; // [rsp+90h] [rbp+27h]
  __int64 v27; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = 0LL;
  v7 = bManualReset;
  UnicodeString = 0LL;
  if ( lpName )
  {
    v21 = 0LL;
    if ( RtlInitAnsiStringEx(&v21, lpName) >= 0 )
    {
      LOBYTE(v17) = 1;
      v18 = ((__int64 (__fastcall *)(_UNICODE_STRING *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
              &UnicodeString,
              &v21,
              v17);
      if ( v18 >= 0 )
        goto LABEL_2;
      if ( v18 != -2147483643 )
      {
        BaseSetLastNTError(v18);
        return v4;
      }
    }
    RtlSetLastWin32Error(0xCEu);
    return v4;
  }
LABEL_2:
  v25 = 0LL;
  LODWORD(v26) = 0;
  EventHandle = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  DestinationString = 0LL;
  if ( UnicodeString.Buffer )
  {
    RtlInitUnicodeString(&DestinationString, UnicodeString.Buffer);
    v27 = 0LL;
    if ( lpEventAttributes )
    {
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v16 = lpEventAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v16 = 0;
      lpSecurityDescriptor = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v27);
    if ( NamedObjectDirectory < 0 )
      goto LABEL_24;
    *((_QWORD *)&v23 + 1) = v27;
    *(_QWORD *)&v24 = &DestinationString;
    DWORD2(v24) = v16 | 0x80;
    v25 = lpSecurityDescriptor;
  }
  else
  {
    if ( !lpEventAttributes )
    {
      v9 = 0LL;
      goto LABEL_5;
    }
    v13 = lpEventAttributes->lpSecurityDescriptor;
    bInheritHandle = lpEventAttributes->bInheritHandle;
    *((_QWORD *)&v23 + 1) = 0LL;
    *(_QWORD *)&v24 = 0LL;
    v25 = v13;
    DWORD2(v24) = bInheritHandle ? 2 : 0;
  }
  v26 = 0LL;
  LODWORD(v23) = 48;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&v23);
  v9 = (_OBJECT_ATTRIBUTES *)&v23;
LABEL_5:
  NamedObjectDirectory = NtCreateEvent(&EventHandle, 0x1F0003u, v9, (EVENT_TYPE)!v7, bInitialState);
  if ( NamedObjectDirectory >= 0 )
  {
    if ( NamedObjectDirectory == 0x40000000 )
      v11 = 183;
    else
      v11 = 0;
    RtlSetLastWin32Error(v11);
    v4 = EventHandle;
    goto LABEL_9;
  }
LABEL_24:
  BaseSetLastNTError(NamedObjectDirectory);
LABEL_9:
  if ( lpName )
    RtlFreeUnicodeString(&UnicodeString);
  return v4;
}
