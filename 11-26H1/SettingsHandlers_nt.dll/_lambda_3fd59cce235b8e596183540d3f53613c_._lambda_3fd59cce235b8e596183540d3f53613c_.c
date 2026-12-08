/*
 * XREFs of _lambda_3fd59cce235b8e596183540d3f53613c_::_lambda_3fd59cce235b8e596183540d3f53613c_
 * Callers:
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall lambda_3fd59cce235b8e596183540d3f53613c_::_lambda_3fd59cce235b8e596183540d3f53613c_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *result; // rax

  *a1 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((RTL_SRWLOCK *)a1);
  result = a1;
  a1[1] = a3;
  return result;
}
