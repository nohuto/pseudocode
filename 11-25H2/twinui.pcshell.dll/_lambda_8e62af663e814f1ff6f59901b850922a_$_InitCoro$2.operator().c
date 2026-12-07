/*
 * XREFs of _lambda_8e62af663e814f1ff6f59901b850922a_$_InitCoro$2::operator()
 * Callers:
 *     _lambda_8e62af663e814f1ff6f59901b850922a_::operator()
 * Callees:
 *     _lambda_8e62af663e814f1ff6f59901b850922a_$_ResumeCoro$1::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_8e62af663e814f1ff6f59901b850922a___InitCoro_2::operator()(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  *(_QWORD *)(a2 + 81) = a6;
  *(_QWORD *)(a2 + 89) = a4;
  *(_QWORD *)(a2 + 97) = a5;
  *(_QWORD *)a2 = lambda_8e62af663e814f1ff6f59901b850922a___ResumeCoro_1::operator();
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 80) = 0;
  lambda_8e62af663e814f1ff6f59901b850922a___ResumeCoro_1::operator()((char *)a2);
}
