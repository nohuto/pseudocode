/*
 * XREFs of _lambda_4bb610d829efdc4a4d7d4deab532c073_$_InitCoro$2::operator()
 * Callers:
 *     _lambda_4bb610d829efdc4a4d7d4deab532c073_::operator()
 * Callees:
 *     _lambda_4bb610d829efdc4a4d7d4deab532c073_$_ResumeCoro$1::operator()
 */

void __fastcall lambda_4bb610d829efdc4a4d7d4deab532c073___InitCoro_2::operator()(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 177) = a4;
  *(_QWORD *)a2 = lambda_4bb610d829efdc4a4d7d4deab532c073___ResumeCoro_1::operator();
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 176) = 0;
  lambda_4bb610d829efdc4a4d7d4deab532c073___ResumeCoro_1::operator()((char *)a2);
}
