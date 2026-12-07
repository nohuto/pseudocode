/*
 * XREFs of DxgkEngIsDwmProcess
 * Callers:
 *     ?DrvCollectColorProfileForUser@@YAJPEAU_D3DKMT_ESCAPE_WIN32K_COLOR_PROFILE@@I@Z
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall DxgkEngIsDwmProcess(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 424LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
