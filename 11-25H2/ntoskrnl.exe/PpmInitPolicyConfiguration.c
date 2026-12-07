/*
 * XREFs of PpmInitPolicyConfiguration
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     PpmAcquireLock
 *     PpmBeginProfileAccumulation
 *     PpmEnableProfile
 *     PpmPolicySettingsMaskMerge
 *     PpmReleaseLock
 *     qsort
 */

LONG __fastcall PpmInitPolicyConfiguration(__int64 a1, __int64 a2, int a3)
{
  unsigned __int8 *v3; // r8
  __int64 v4; // r9
  unsigned int v5; // edx
  unsigned __int64 v6; // rcx
  _QWORD **v7; // rax
  __int64 v8; // rax
  __int64 v9; // r11
  _QWORD **v10; // rax
  __int64 v11; // rax
  __int64 v12; // r11
  _QWORD v14[2]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v15[10]; // [rsp+30h] [rbp-9h] BYREF

  v15[8] = &PpmPolicyClassSpecificQosSettingsMask;
  v15[0] = &PpmPolicyActionPerfResizeHistoryMask;
  v15[1] = &PpmPolicyActionProcessorPolicyMask;
  v15[2] = &PpmPolicyActionParkingMask;
  v15[3] = &PpmPolicyActionPerfMask;
  v15[4] = &PpmPolicyActionPerfReinitMask;
  v15[5] = &PpmPolicyActionIdleMask;
  v15[6] = PpmPolicyActionHeteroPpmMask;
  v15[7] = &PpmPolicyActionHeteroSchedulerMask;
  v14[0] = &PpmPolicyClassSpecificQosSettingsMask;
  v15[9] = &PpmPolicyClassAgnosticQosSettingsMask;
  v14[1] = &PpmPolicyClassAgnosticQosSettingsMask;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  v3 = (unsigned __int8 *)&unk_140FC6F80;
  v4 = 70LL;
  do
  {
    if ( (v3[5] & 4) != 0 )
    {
      *(_DWORD *)v3 >>= 1;
    }
    v5 = v3[4];
    v3 += 40;
    v6 = v5;
    LOBYTE(v5) = v5 & 0x3F;
    v6 >>= 6;
    PpmDefaultProfile[v6 + 5] |= 1LL << v5;
    PpmDefaultProfile[v6 + 66] |= 1LL << v5;
    --v4;
  }
  while ( v4 );
  v7 = (_QWORD **)v15;
  do
  {
    PpmPolicySettingsMaskMerge((__int64)&PpmPolicySettingGlobalMask, (__int64)&PpmPolicySettingGlobalMask, *v7);
    v7 = (_QWORD **)(v8 + 8);
  }
  while ( v9 != 1 );
  v10 = (_QWORD **)v14;
  do
  {
    PpmPolicySettingsMaskMerge((__int64)&PpmPolicyQosSettingsMask, (__int64)&PpmPolicyQosSettingsMask, *v10);
    v10 = (_QWORD **)(v11 + 8);
  }
  while ( v12 != 1 );
  qword_140F07DD0 = -1LL;
  PpmDefaultProfile[0] = (__int64)PpmInfoDefaultProfileName;
  xmmword_140F079CC = (__int128)CPER_EMPTY_GUID;
  dword_140F079DC = 2;
  PpmEnableProfile((__int64)PpmDefaultProfile);
  PpmBeginProfileAccumulation((__int64)PpmDefaultProfile, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  qsort(&PpmPolicyConfigTable, 0x46uLL, 0x28uLL, PpmInfoConfigComparer);
  return PpmReleaseLock(&PpmPerfPolicyLock);
}
