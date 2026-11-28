/*
 * XREFs of ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z @ 0x180176420
 * Callers:
 *     ??0?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x180176290 (--0-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryCo.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_N@Z @ 0x1801788EC (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA-AV-$unique_any_t@V-$unique_st.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800467D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetPersistedRegistryLocationW @ 0x1800E9EF0 (GetPersistedRegistryLocationW.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

WCHAR *__fastcall tip2::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(WCHAR *this, unsigned __int16 *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (GetPersistedRegistryLocationW(L"TipRootKey", L"SYSTEM\\Software\\Microsoft\\TIP", this, 0x208u, 0LL) & 0x80000000) != 0 )
    *this = 0;
  if ( a2 && *a2 && *this )
  {
    v4 = StringCchCatW(this, 260LL, L"\\");
    if ( v4 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x65,
        (int)"mincore\\published\\inc\\tip\\tip_api_storage.h",
        (const char *)(unsigned int)v4,
        v8);
    v6 = StringCchCatW(this, v5, a2);
    if ( v6 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x66,
        (int)"mincore\\published\\inc\\tip\\tip_api_storage.h",
        (const char *)(unsigned int)v6,
        v8);
  }
  return this;
}
