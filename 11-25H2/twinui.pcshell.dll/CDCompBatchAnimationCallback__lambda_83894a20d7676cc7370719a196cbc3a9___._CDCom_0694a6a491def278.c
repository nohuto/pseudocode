/*
 * XREFs of CDCompBatchAnimationCallback__lambda_83894a20d7676cc7370719a196cbc3a9___::_CDCompBatchAnimationCallback__lambda_83894a20d7676cc7370719a196cbc3a9___
 * Callers:
 *     CDCompBatchAnimationCallback__lambda_83894a20d7676cc7370719a196cbc3a9___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CDCompBatchAnimationCallback__lambda_83894a20d7676cc7370719a196cbc3a9___::_CDCompBatchAnimationCallback__lambda_83894a20d7676cc7370719a196cbc3a9___(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_1807CABC8;
  result = Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((volatile int **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
