/*
 * XREFs of _lambda_3fd59cce235b8e596183540d3f53613c_::_lambda_3fd59cce235b8e596183540d3f53613c_ @ 0x18013ACF8
 * Callers:
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18013AD68 (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180142554 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall lambda_3fd59cce235b8e596183540d3f53613c_::_lambda_3fd59cce235b8e596183540d3f53613c_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *result; // rax

  *a1 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  result = a1;
  a1[1] = a3;
  return result;
}
