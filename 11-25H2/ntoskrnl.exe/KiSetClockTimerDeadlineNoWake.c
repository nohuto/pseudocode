/*
 * XREFs of KiSetClockTimerDeadlineNoWake
 * Callers:
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     KiUpdateGroupSchedulingRank
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall KiSetClockTimerDeadlineNoWake(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v3[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v4; // [rsp+60h] [rbp-38h]
  __int64 v5; // [rsp+68h] [rbp-30h]
  _QWORD *v6; // [rsp+70h] [rbp-28h]
  __int64 v7; // [rsp+78h] [rbp-20h]

  *(_BYTE *)(a1 + 38372) &= ~2u;
  if ( (unsigned int)dword_140E070D8 > 5 )
  {
    v7 = 1LL;
    HIDWORD(v2[0]) = 4;
    v5 = 4LL;
    v4 = (char *)v2 + 4;
    LOBYTE(v2[0]) = 0;
    v6 = v2;
    return tlgWriteTransfer_EtwWriteTransfer(&dword_140E070D8, &word_14004876E, 0LL, 0LL, 4, v3, v2[0]);
  }
  return result;
}
