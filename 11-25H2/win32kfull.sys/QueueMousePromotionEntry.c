/*
 * XREFs of ?QueueMousePromotionEntry@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 * Callers:
 *     ?CancelAutoPromotion@@YAXXZ
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?IsPromotionQueue@@YAHAEBUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?SaveLastEntryPromotionQueued@@YAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_HDdd
 */

void __fastcall QueueMousePromotionEntry(struct tagMOUSE_PROMOTION_QUEUE *a1, struct tagMOUSE_PROMOTION_ENTRY *a2)
{
  _QWORD *v2; // rax
  char v4; // r15
  char v5; // r12
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-68h]
  __int64 v10; // [rsp+28h] [rbp-60h]
  __int64 v11; // [rsp+38h] [rbp-50h]

  v2 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    *v2 = a2;
  }
  else
  {
    *(_QWORD *)a1 = a2;
  }
  *((_QWORD *)a1 + 1) = a2;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v5 || v4 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_HDdd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v4,
      *(void **)(UserSessionState + 56744),
      v9,
      v10,
      0xAu,
      v11);
  }
  if ( IsPromotionQueue(a1, (__int64)a2) )
  {
    SaveLastEntryPromotionQueued(v8, v7);
  }
}
