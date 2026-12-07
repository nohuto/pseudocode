/*
 * XREFs of ?invoke@?$variadic_delegate@V_lambda_cfbf5db8e10e4f9c166cd9e58997d593_@@X_N@impl@winrt@@UEAAXAEB_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::variadic_delegate<_lambda_cfbf5db8e10e4f9c166cd9e58997d593_,void,bool>::invoke(
        __int64 a1,
        _BYTE *a2)
{
  LOBYTE(a2) = *a2;
  return (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(a1 + 24))(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2);
}
