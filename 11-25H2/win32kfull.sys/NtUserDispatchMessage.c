/*
 * XREFs of NtUserDispatchMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 *     UserSetLastError
 *     xxxDispatchMessage
 */

__int64 __fastcall NtUserDispatchMessage(struct tagMSG *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v8; // ecx
  struct tagMSG v9; // [rsp+38h] [rbp-40h] BYREF

  memset(&v9, 0, sizeof(v9));
  EnterCrit(0LL, 0LL);
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (struct tagMSG *)MmUserProbeAddress;
  }
  v9 = *a1;
  v2 = 0LL;
  if ( (v9.message & 0xFFFE0000) != 0 )
  {
    v8 = 87;
LABEL_14:
    UserSetLastError(v8);
    goto LABEL_11;
  }
  if ( v9.hwnd
    && (v3 = ValidateHwnd((__int64)v9.hwnd)) != 0
    && (*(_BYTE *)(*(_QWORD *)(v3 + 40) + 18LL) & 4) != 0
    && *(_QWORD *)(*(_QWORD *)(v3 + 16) + 464LL) != *((_QWORD *)PtiCurrent() + 58)
    || (v9.message >= 0x400 ? (v4 = 0) : (v4 = ((unsigned __int16)MessageTable[v9.message] >> 13) & 1), v4) )
  {
    v8 = 5;
    goto LABEL_14;
  }
  v2 = xxxDispatchMessage(&v9);
LABEL_11:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v2;
}
