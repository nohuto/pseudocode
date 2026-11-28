/*
 * XREFs of ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z @ 0x18011F7D4
 * Callers:
 *     ??0?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x18011C6B0 (--0-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryCo.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_N@Z @ 0x18011F728 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA-AV-$unique_any_t@V-$unique_st.c)
 *     ?OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801737A0 (-OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV-$unique_any_t@V-.c)
 *     ?ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV?$vector_nothrow@I@2@@Z @ 0x180173DF4 (-ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV-$vector_nothrow@I@2@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180078C70 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012363C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

WCHAR *__fastcall tip2::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(WCHAR *this, char *a2)
{
  NTSTATUS PersistedStateLocation; // eax
  int v5; // eax
  int v6; // eax
  int v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"TipRootKey",
                             0LL,
                             L"SYSTEM\\Software\\Microsoft\\TIP",
                             LocationTypeRegistry,
                             this,
                             0x208u,
                             0LL);
  if ( (RtlNtStatusToDosError(PersistedStateLocation) & 0x80000000) != 0 )
    *this = 0;
  if ( a2 && *(_WORD *)a2 && *this )
  {
    v5 = StringCchCatW(this, 260LL, (char *)L"\\");
    if ( v5 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x65,
        (unsigned int)"mincore\\published\\inc\\tip\\tip_api_storage.h",
        (const char *)(unsigned int)v5,
        v8);
    v6 = StringCchCatW(this, 260LL, a2);
    if ( v6 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x66,
        (unsigned int)"mincore\\published\\inc\\tip\\tip_api_storage.h",
        (const char *)(unsigned int)v6,
        v8);
  }
  return this;
}
