/*
 * XREFs of CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::_scalar_deleting_destructor_ @ 0x180051470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ @ 0x180051720 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
_DWORD *__fastcall CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::_scalar_deleting_destructor_(
        _DWORD *Block,
        char a2)
{
  Block[11] = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease(Block + 8);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
