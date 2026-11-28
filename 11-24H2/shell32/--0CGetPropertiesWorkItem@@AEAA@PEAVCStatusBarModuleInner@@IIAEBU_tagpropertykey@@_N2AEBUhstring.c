/*
 * XREFs of ??0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N2AEBUhstring@winrt@@@Z @ 0x1802168F0
 * Callers:
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_N2AEBUhstring@winrt@@PEAUIShellItemArray@@I4IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180373E50 (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_N2AEBUhstring@winrt@@.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18009EF4C (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180216B0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaim_ea_180216B0C.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180216B70 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
CGetPropertiesWorkItem *__fastcall CGetPropertiesWorkItem::CGetPropertiesWorkItem(
        CGetPropertiesWorkItem *this,
        struct CStatusBarModuleInner *a2,
        int a3,
        int a4,
        const struct _tagpropertykey *a5,
        bool a6,
        bool a7,
        const struct winrt::hstring *a8)
{
  CFrameWorkItem::CFrameWorkItem(this);
  *(_QWORD *)this = &CGetPropertiesWorkItem::`vftable';
  *((_QWORD *)this + 8) = a2;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = a3;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = a4;
  *(_OWORD *)((char *)this + 108) = PKEY_PropList_StatusBar;
  *((_DWORD *)this + 31) = 4;
  *((_BYTE *)this + 128) = a6;
  *((_BYTE *)this + 129) = a7;
  *((_QWORD *)this + 17) = 0LL;
  winrt::hstring::hstring((CGetPropertiesWorkItem *)((char *)this + 144), a8);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl);
  return this;
}
