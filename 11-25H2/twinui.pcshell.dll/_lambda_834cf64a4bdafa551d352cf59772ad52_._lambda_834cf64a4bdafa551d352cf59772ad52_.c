/*
 * XREFs of _lambda_834cf64a4bdafa551d352cf59772ad52_::_lambda_834cf64a4bdafa551d352cf59772ad52_
 * Callers:
 *     ?CheckForRemovedStartupApp@StartupFolderNotification@@UEAAXXZ
 *     ?CheckForRemovedStartupApp@StartupRegKeyNotification@@UEAAXXZ
 * Callees:
 *     ??0?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@$$QEAV01@@Z
 */

_QWORD *__fastcall lambda_834cf64a4bdafa551d352cf59772ad52_::_lambda_834cf64a4bdafa551d352cf59772ad52_(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  *a1 = a2;
  std::list<std::wstring>::list<std::wstring>(a1 + 1, a3);
  return a1;
}
