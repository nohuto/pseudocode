/*
 * XREFs of KiSetClockTimerDeadlineNoWake
 * Callers:
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     KiUpdateGroupSchedulingRank
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall KiSetClockTimerDeadlineNoWake(struct _KPRCB *a1)
{
  __int64 result; // rax
  char v2; // [rsp+30h] [rbp-68h] BYREF
  int v3; // [rsp+34h] [rbp-64h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v4[2]; // [rsp+40h] [rbp-58h] BYREF
  int *v5; // [rsp+60h] [rbp-38h]
  __int64 v6; // [rsp+68h] [rbp-30h]
  char *v7; // [rsp+70h] [rbp-28h]
  __int64 v8; // [rsp+78h] [rbp-20h]

  a1->ClockTimerState.ClockTimerEntries[4].TypeFlags &= ~2u;
  if ( (unsigned int)dword_140E070D8 > 5 )
  {
    v8 = 1LL;
    v3 = 4;
    v6 = 4LL;
    v5 = &v3;
    v2 = 0;
    v7 = &v2;
    LODWORD(result) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_140E070D8,
                        (unsigned __int8 *)&word_14004876E,
                        0LL,
                        0LL,
                        4u,
                        v4);
  }
  return result;
}
