/*
 * XREFs of _lambda_46f662423d615d458013e7e2defc47f3_$_InitCoro$2::operator()
 * Callers:
 *     _lambda_46f662423d615d458013e7e2defc47f3_::operator()
 * Callees:
 *     _lambda_46f662423d615d458013e7e2defc47f3_$_ResumeCoro$1::operator()
 */

void __fastcall lambda_46f662423d615d458013e7e2defc47f3___InitCoro_2::operator()(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 177) = a4;
  *(_QWORD *)a2 = lambda_46f662423d615d458013e7e2defc47f3___ResumeCoro_1::operator();
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 176) = 0;
  lambda_46f662423d615d458013e7e2defc47f3___ResumeCoro_1::operator()((char *)a2);
}
