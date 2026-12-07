/*
 * XREFs of GetWindowNCMetricsForDpi
 * Callers:
 *     _SystemParametersInfoForDpi
 * Callees:
 *     GetDpiDependentMetric
 *     GetScaledLogFontForDpi
 */

__int64 __fastcall GetWindowNCMetricsForDpi(_DWORD *a1, int a2)
{
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  int ScaledLogFontForDpi; // ebx
  int v7; // edi
  int v8; // ebx

  a1[5] = GetDpiDependentMetric(13, a2);
  a1[55] = GetDpiDependentMetric(26, a2);
  UserSessionState = W32GetUserSessionState(v4);
  a1[1] = EngMulDiv(*(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 5204LL), a2, 96);
  a1[2] = GetDpiDependentMetric(0, a2);
  a1[3] = GetDpiDependentMetric(10, a2);
  a1[4] = GetDpiDependentMetric(12, a2);
  a1[29] = GetDpiDependentMetric(23, a2);
  a1[30] = GetDpiDependentMetric(24, a2);
  a1[54] = GetDpiDependentMetric(25, a2);
  a1[125] = GetDpiDependentMetric(29, a2);
  ScaledLogFontForDpi = GetScaledLogFontForDpi(4, a2, (__int64)(a1 + 6));
  v7 = ScaledLogFontForDpi & GetScaledLogFontForDpi(1, a2, (__int64)(a1 + 31));
  v8 = v7 & GetScaledLogFontForDpi(2, a2, (__int64)(a1 + 56));
  LOBYTE(v7) = v8 & GetScaledLogFontForDpi(3, a2, (__int64)(a1 + 79));
  return (unsigned __int8)v7 & (unsigned __int8)GetScaledLogFontForDpi(5, a2, (__int64)(a1 + 102)) & 1;
}
