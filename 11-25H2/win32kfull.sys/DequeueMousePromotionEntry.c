/*
 * XREFs of ?DequeueMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 * Callers:
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_HDdd
 */

struct tagMOUSE_PROMOTION_ENTRY *__fastcall DequeueMousePromotionEntry(struct tagMOUSE_PROMOTION_QUEUE *a1)
{
  _QWORD *v1; // r14
  char v2; // r15
  char v3; // r12
  __int64 UserSessionState; // rax
  __int64 v6; // [rsp+20h] [rbp-58h]
  __int64 v7; // [rsp+28h] [rbp-50h]
  __int64 v8; // [rsp+38h] [rbp-40h]

  v1 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    v1 = *(_QWORD **)a1;
    *(_QWORD *)a1 = **(_QWORD **)a1;
    if ( *((_QWORD **)a1 + 1) == v1 )
    {
      *((_QWORD *)a1 + 1) = 0LL;
    }
    v2 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v3 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v2 = 0;
    }
    if ( v3 || v2 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_HDdd(
        WPP_GLOBAL_Control->Logger,
        v3,
        v2,
        *(void **)(UserSessionState + 56744),
        v6,
        v7,
        0xBu,
        v8);
    }
  }
  return (struct tagMOUSE_PROMOTION_ENTRY *)v1;
}
