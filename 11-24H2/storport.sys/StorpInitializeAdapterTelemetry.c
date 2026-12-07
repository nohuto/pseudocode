/*
 * XREFs of StorpInitializeAdapterTelemetry
 * Callers:
 *     RaidInitializeAdapter
 * Callees:
 *     Feature_SurfaceUfsHealthInfo__private_IsEnabledDeviceUsageNoInline
 *     StorpInitializeHierarchicalResetBuckets
 */

__int64 __fastcall StorpInitializeAdapterTelemetry(__int64 a1)
{
  __int64 result; // rax

  StorpInitializeHierarchicalResetBuckets(a1);
  *(_DWORD *)(a1 + 5344) &= 0xFFFFFFF0;
  *(_QWORD *)(a1 + 5216) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(_QWORD *)(a1 + 5224) = 0LL;
  *(_QWORD *)(a1 + 5232) = 0LL;
  *(_QWORD *)(a1 + 5240) = 0LL;
  *(_QWORD *)(a1 + 5248) = 0LL;
  *(_QWORD *)(a1 + 5256) = 0LL;
  *(_QWORD *)(a1 + 5264) = 0LL;
  *(_QWORD *)(a1 + 5272) = 0LL;
  *(_QWORD *)(a1 + 5280) = 0LL;
  *(_QWORD *)(a1 + 5288) = 0LL;
  *(_QWORD *)(a1 + 5296) = 0LL;
  *(_QWORD *)(a1 + 5304) = 1LL;
  *(_DWORD *)(a1 + 5312) = 0;
  *(_WORD *)(a1 + 5316) = 0;
  result = Feature_SurfaceUfsHealthInfo__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 5344) &= ~0x10u;
  }
  return result;
}
