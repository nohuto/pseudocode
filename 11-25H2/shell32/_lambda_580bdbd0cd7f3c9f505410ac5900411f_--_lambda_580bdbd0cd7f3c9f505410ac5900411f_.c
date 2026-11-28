/*
 * XREFs of _lambda_580bdbd0cd7f3c9f505410ac5900411f_::_lambda_580bdbd0cd7f3c9f505410ac5900411f_ @ 0x1802D9CE0
 * Callers:
 *     SubmitScopeExpansionSignal @ 0x1802F1268 (SubmitScopeExpansionSignal.c)
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D5460 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_580bdbd0cd7f3c9f505410ac5900411f_::_lambda_580bdbd0cd7f3c9f505410ac5900411f_(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3)
{
  __int64 v3; // rax

  v3 = *a2;
  *a2 = 0LL;
  *(_QWORD *)a1 = v3;
  *(_DWORD *)(a1 + 8) = *a3;
  return a1;
}
