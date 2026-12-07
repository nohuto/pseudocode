/*
 * XREFs of _SystemParametersInfoForDpi
 * Callers:
 *     NtUserSystemParametersInfoForDpi
 * Callees:
 *     GetDpiDependentMetric
 *     GetScaledLogFontForDpi
 *     GetWindowNCMetricsForDpi
 *     UserSetLastError
 */

__int64 __fastcall SystemParametersInfoForDpi(int a1, __int64 a2, _DWORD *a3, __int64 a4, unsigned int a5)
{
  unsigned int v5; // ebx
  _DWORD *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx

  v5 = 0;
  v6 = a3;
  switch ( a1 )
  {
    case 41:
      if ( *a3 == 504 )
      {
        return (unsigned int)GetWindowNCMetricsForDpi(a3, a5);
      }
      goto LABEL_12;
    case 31:
      v10 = a5;
      return (unsigned int)GetScaledLogFontForDpi(0, v10, (__int64)a3);
    case 45:
      if ( *a3 == 108 )
      {
        a3[1] = GetDpiDependentMetric(18, a5);
        v6[2] = GetDpiDependentMetric(19, a5);
        UserSessionState = W32GetUserSessionState(v8, v7);
        a3 = v6 + 4;
        v10 = a5;
        v6[3] = (*(_DWORD *)(UserSessionState + 54352) >> 21) & 1;
        return (unsigned int)GetScaledLogFontForDpi(0, v10, (__int64)a3);
      }
LABEL_12:
      UserSetLastError(87);
      break;
  }
  return v5;
}
