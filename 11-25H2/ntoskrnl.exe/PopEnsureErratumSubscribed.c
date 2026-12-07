/*
 * XREFs of PopEnsureErratumSubscribed
 * Callers:
 *     PoRegisterPowerSettingCallback
 * Callees:
 *     ExSubscribeWnfStateChange
 *     RtlpComputeCrcInternal
 */

void __fastcall PopEnsureErratumSubscribed(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 8) )
  {
    v2 = *(__int64 **)a1;
    v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v3 = RtlpComputeCrcInternal((unsigned __int64)&v5, 8uLL, 0LL, (__int64)&Crc64Ctrl);
    v4 = RtlpComputeCrcInternal((unsigned __int64)v2, 8uLL, v3, (__int64)&Crc64Ctrl);
    *(_QWORD *)(a1 + 16) = v4;
    *(_QWORD *)(a1 + 24) = RtlpComputeCrcInternal((unsigned __int64)v2, 8uLL, v4, (__int64)&Crc64Ctrl);
    ExSubscribeWnfStateChange((_QWORD *)(a1 + 8), v2, 1, 0, (__int64)PopErratumUpdateCallback, a1);
  }
}
