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

__int64 __fastcall KiSetClockTimerDeadlineNoWake(__int64 a1, int a2)
{
  __int64 result; // rax
  _QWORD v3[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v4[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v5; // [rsp+60h] [rbp-38h]
  __int64 v6; // [rsp+68h] [rbp-30h]
  _QWORD *v7; // [rsp+70h] [rbp-28h]
  __int64 v8; // [rsp+78h] [rbp-20h]

  result = 2LL * a2;
  *(_BYTE *)(a1 + 16LL * a2 + 38308) &= ~2u;
  if ( (unsigned int)dword_140E070A0 > 5 )
  {
    HIDWORD(v3[0]) = a2;
    v5 = (char *)v3 + 4;
    v6 = 4LL;
    LOBYTE(v3[0]) = 0;
    v7 = v3;
    v8 = 1LL;
    return tlgWriteTransfer_EtwWriteTransfer(&dword_140E070A0, &word_14004829E, 0LL, 0LL, 4, v4, v3[0]);
  }
  return result;
}
