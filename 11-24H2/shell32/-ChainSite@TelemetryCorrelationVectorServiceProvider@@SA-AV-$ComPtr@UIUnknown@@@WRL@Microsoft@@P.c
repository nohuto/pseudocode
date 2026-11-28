/*
 * XREFs of ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180122BB0
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180083A3C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801AF7E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802EFDA0 (-_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802F0D38 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x180369CF4 (-NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18037220C (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180432B60 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BBFFC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180122A40 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 */

__int64 *__fastcall TelemetryCorrelationVectorServiceProvider::ChainSite(
        __int64 *a1,
        CWRLObjectWithGITSite *a2,
        struct IUnknown *a3)
{
  __int64 *v4; // rbx

  v4 = a1;
  if ( a2 )
  {
    CWRLObjectWithGITSite::SetSite(a2, a3);
    a1 = v4;
    *v4 = (__int64)a2 + 40;
  }
  else
  {
    *a1 = (__int64)a3;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return v4;
}
