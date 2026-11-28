/*
 * XREFs of CancelParentWaitWakeArg @ 0x1400027C0
 * Callers:
 *     CancelParentWaitWake @ 0x140001818 (CancelParentWaitWake.c)
 *     CheckParentWaitWake @ 0x1400038FC (CheckParentWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 */

void __fastcall CancelParentWaitWakeArg(__int64 a1, int a2)
{
  _IRP *v3; // rdi

  if ( a2 )
  {
    v3 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(a1 + 376), 0LL);
    if ( v3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 1376),
          a2,
          3,
          31,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *(_QWORD *)(a1 + 32),
          (char)v3);
      }
      IoCancelIrp(v3);
      if ( _InterlockedExchange((volatile __int32 *)(a1 + 396), 1) )
        IofCompleteRequest(v3, 0);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1376),
      a2,
      3,
      32,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
}
