/*
 * XREFs of ??0LowLevelHookAccounting@@QEAA@PEAUtagHOOK@@_KW4LowLevelHookTimeoutKind@@@Z
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall LowLevelHookAccounting::LowLevelHookAccounting(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  *(_QWORD *)a1 = PtiCurrent(a1, a2);
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 48) = a4;
  Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline();
  *(LARGE_INTEGER *)(a1 + 32) = KeQueryPerformanceCounter((PLARGE_INTEGER)(a1 + 24));
  *(_QWORD *)(*(_QWORD *)a1 + 1664LL) = a1;
  return a1;
}
