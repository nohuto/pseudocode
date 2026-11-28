/*
 * XREFs of ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1800298C4
 * Callers:
 *     _CExplorerBrowser::_BrowseToView_::_1_::dtor$5 @ 0x1805FE156 (_CExplorerBrowser--_BrowseToView_--_1_--dtor$5.c)
 *     _CDefView::_InvokeContextMenuVerbOnSelectionWorker_::_1_::dtor$0 @ 0x1805FE1EC (_CDefView--_InvokeContextMenuVerbOnSelectionWorker_--_1_--dtor$0.c)
 *     _CDefView::_SearchOnTextFilter_::_1_::dtor$0 @ 0x180601FE8 (_CDefView--_SearchOnTextFilter_--_1_--dtor$0.c)
 *     _CDesktopBrowser::_Initialize_::_1_::dtor$1 @ 0x1806025C5 (_CDesktopBrowser--_Initialize_--_1_--dtor$1.c)
 *     _CDefView::Invoke_::_1_::dtor$0 @ 0x180605BF6 (_CDefView--Invoke_--_1_--dtor$0.c)
 *     _CDefView::_NavigateTextFilterWorker_::_1_::dtor$0 @ 0x180605EA8 (_CDefView--_NavigateTextFilterWorker_--_1_--dtor$0.c)
 *     _CProperTreeHost::_NavigateTo_::_1_::dtor$0 @ 0x180606EB0 (_CProperTreeHost--_NavigateTo_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800298F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::~ComPtr<TelemetryCorrelationVectorServiceProvider>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
