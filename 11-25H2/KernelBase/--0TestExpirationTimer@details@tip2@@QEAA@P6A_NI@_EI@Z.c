/*
 * XREFs of ??0TestExpirationTimer@details@tip2@@QEAA@P6A_NI@_EI@Z @ 0x180073438
 * Callers:
 *     TipInitializeGlobals @ 0x1800731BC (TipInitializeGlobals.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip2::details::TestExpirationTimer::TestExpirationTimer(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 4) = 1800000;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = a2;
  RtlQueryPerformanceFrequency(&PerformanceFrequency);
  result = a1;
  *(_QWORD *)(a1 + 40) = PerformanceFrequency.QuadPart / 1000;
  return result;
}
