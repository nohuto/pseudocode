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
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v10; // ecx
  struct tagMSG v11; // [rsp+38h] [rbp-40h] BYREF

  memset(&v11, 0, sizeof(v11));
  EnterCrit(0LL, 0LL);
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (struct tagMSG *)MmUserProbeAddress;
  }
  v11 = *a1;
  v3 = 0LL;
  if ( (v11.message & 0xFFFE0000) != 0 )
  {
    v10 = 87;
LABEL_14:
    UserSetLastError(v10);
    goto LABEL_11;
  }
  if ( v11.hwnd
    && (v4 = ValidateHwnd((__int64)v11.hwnd)) != 0
    && (*(_BYTE *)(*(_QWORD *)(v4 + 40) + 18LL) & 4) != 0
    && *(_QWORD *)(*(_QWORD *)(v4 + 16) + 464LL) != *((_QWORD *)PtiCurrent(v5, v2) + 58)
    || (v11.message >= 0x400 ? (v6 = 0) : (v6 = ((unsigned __int16)MessageTable[v11.message] >> 13) & 1), v6) )
  {
    v10 = 5;
    goto LABEL_14;
  }
  v3 = xxxDispatchMessage(&v11, v2);
LABEL_11:
  UserSessionSwitchLeaveCrit(v8, v7);
  return v3;
}
