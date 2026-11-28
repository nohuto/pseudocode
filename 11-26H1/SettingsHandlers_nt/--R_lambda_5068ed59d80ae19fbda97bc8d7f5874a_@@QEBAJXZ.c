/*
 * XREFs of ??R_lambda_5068ed59d80ae19fbda97bc8d7f5874a_@@QEBAJXZ @ 0x1800D00F8
 * Callers:
 *     ??$Do@V_lambda_5068ed59d80ae19fbda97bc8d7f5874a_@@V_lambda_231adb9710155ca01583f003bd02baea_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_5068ed59d80ae19fbda97bc8d7f5874a_@@AEBV_lambda_231adb9710155ca01583f003bd02baea_@@@Z @ 0x1800CF068 (--$Do@V_lambda_5068ed59d80ae19fbda97bc8d7f5874a_@@V_lambda_231adb9710155ca01583f003bd02baea_@@@-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_5068ed59d80ae19fbda97bc8d7f5874a_::operator()(_QWORD *a1)
{
  __int64 v1; // r9
  unsigned int v2; // ebx
  _BYTE ***v3; // rdi
  bool **v4; // r11
  unsigned __int32 v5; // r10d
  bool v6; // zf
  signed __int32 v7; // eax

  v1 = *a1;
  v2 = 0;
  v3 = (_BYTE ***)a1[2];
  v4 = (bool **)a1[1];
  v5 = *(_DWORD *)(*a1 + 72LL);
  while ( 1 )
  {
    **v4 = 0;
    if ( v5 >= *(_DWORD *)(v1 + 76) )
      break;
    **v4 = v5 + 1 < *(_DWORD *)(v1 + 76);
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 72), v5 + 1, v5);
    v6 = v5 == v7;
    v5 = v7;
    if ( v6 )
      return v2;
    ***v3 = 0;
  }
  v2 = -2147483637;
  RoOriginateError(2147483659LL, 0LL);
  return v2;
}
