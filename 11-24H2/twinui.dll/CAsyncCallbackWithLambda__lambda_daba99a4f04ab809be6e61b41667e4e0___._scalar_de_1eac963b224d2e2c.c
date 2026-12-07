/*
 * XREFs of CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=3
_DWORD *__fastcall CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0___::_scalar_deleting_destructor_(
        _DWORD *Block,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Block[11] = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)Block + 4, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
