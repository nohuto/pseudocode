/*
 * XREFs of ??0?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@IEAA@XZ @ 0x1800C4110
 * Callers:
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C3F8C (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  return a1;
}
