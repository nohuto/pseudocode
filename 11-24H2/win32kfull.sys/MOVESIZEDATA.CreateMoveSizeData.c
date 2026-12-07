/*
 * XREFs of ?CreateMoveSizeData@MOVESIZEDATA@@SAPEAU1@PEAUtagWND@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

struct MOVESIZEDATA *__fastcall MOVESIZEDATA::CreateMoveSizeData(struct tagWND *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent((__int64)a1, a2) + 134, 0, 0) & 1) != 0 )
  {
    return 0LL;
  }
  v6 = Win32AllocPoolWithQuotaZInit(416LL, 1936552789LL);
  if ( v6 )
  {
    v10[1] = a1;
    v10[0] = v6 + 16;
    *((_QWORD *)PtiCurrent(v5, v4) + 90) = v6;
    HMAssignmentLock((__int64)v10, 0LL);
    *(_DWORD *)(v6 + 200) |= 0x8000u;
    v8 = W32GetUserSessionState(v7) + 50904;
    v9 = *(_QWORD *)v8;
    if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v6 = v9;
    *(_QWORD *)(v6 + 8) = v8;
    *(_QWORD *)(v9 + 8) = v6;
    *(_QWORD *)v8 = v6;
  }
  return (struct MOVESIZEDATA *)v6;
}
