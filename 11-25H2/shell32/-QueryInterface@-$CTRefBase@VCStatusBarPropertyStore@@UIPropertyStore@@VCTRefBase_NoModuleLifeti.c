/*
 * XREFs of ?QueryInterface@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7590
 * Callers:
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A73EC (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface(
        void *a1,
        const IID *a2,
        void **a3)
{
  *a3 = 0LL;
  return QISearch(
           a1,
           (LPCQITAB)&`CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
