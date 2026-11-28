/*
 * XREFs of CAsyncCallbackWithLambda__lambda_06811c311222a30c0586e81edf2718d5___::_scalar_deleting_destructor_ @ 0x1800C8AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ @ 0x180051720 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall CAsyncCallbackWithLambda__lambda_06811c311222a30c0586e81edf2718d5___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  a1[11] = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)a1 + 4);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  return a1;
}
