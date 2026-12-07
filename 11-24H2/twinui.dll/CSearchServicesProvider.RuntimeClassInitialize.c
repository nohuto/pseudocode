/*
 * XREFs of ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CSearchServicesProvider::RuntimeClassInitialize(
        CSearchServicesProvider *this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( __TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                            + (unsigned int)tls_index)
                                                                                          + 4LL) )
  {
    Init_thread_header(&__TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA);
    if ( __TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA == -1 )
    {
      `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices = GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd;
      xmmword_1804D21C0 = 0LL;
      xmmword_1804D21E0 = 0LL;
      xmmword_1804D21D0 = *(_OWORD *)&SID_SearchServicesProvider.Revision;
      Init_thread_footer(&__TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSearchServicesProvider *)((char *)this + 32),
           (__int64)&`CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices,
           2uLL);
}
