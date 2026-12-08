/*
 * XREFs of KiSetClockTimerDeadlineNoWake
 * Callers:
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     KePrepareClockTimerForIdle
 *     KiUpdateGroupSchedulingRank
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall KiSetClockTimerDeadlineNoWake(struct _KPRCB *a1, int a2)
{
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp-68h] BYREF
  int v4; // [rsp+34h] [rbp-64h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v5[2]; // [rsp+40h] [rbp-58h] BYREF
  int *v6; // [rsp+60h] [rbp-38h]
  __int64 v7; // [rsp+68h] [rbp-30h]
  char *v8; // [rsp+70h] [rbp-28h]
  __int64 v9; // [rsp+78h] [rbp-20h]

  result = 2LL * a2;
  a1->ClockTimerState.ClockTimerEntries[a2].TypeFlags &= ~2u;
  if ( (unsigned int)dword_140E070A0 > 5 )
  {
    v4 = a2;
    v6 = &v4;
    v7 = 4LL;
    v3 = 0;
    v8 = &v3;
    v9 = 1LL;
    LODWORD(result) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_140E070A0,
                        (unsigned __int8 *)&word_14004829E,
                        0LL,
                        0LL,
                        4u,
                        v5);
  }
  return result;
}
