/*
 * XREFs of IsEditionResetIMELayoutSupported
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IsEditionResetIMELayoutSupported(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (*v4)(void); // rax

  v4 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5528LL);
  if ( v4 )
  {
    return v4();
  }
  else
  {
    return 3221225659LL;
  }
}
