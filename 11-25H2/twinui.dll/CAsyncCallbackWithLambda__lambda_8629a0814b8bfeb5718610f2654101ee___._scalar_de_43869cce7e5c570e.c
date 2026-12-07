/*
 * XREFs of CAsyncCallbackWithLambda__lambda_8629a0814b8bfeb5718610f2654101ee___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 */

_DWORD *__fastcall CAsyncCallbackWithLambda__lambda_8629a0814b8bfeb5718610f2654101ee___::_scalar_deleting_destructor_(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  a1[11] = -1073741823;
  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)a1 + 4, a2);
  if ( (v3 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
  return a1;
}
