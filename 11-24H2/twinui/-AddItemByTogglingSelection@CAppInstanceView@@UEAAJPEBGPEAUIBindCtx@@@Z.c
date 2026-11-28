/*
 * XREFs of ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x18028A8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x1802973B4 (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1802978C4 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 */

__int64 __fastcall CAppInstanceView::AddItemByTogglingSelection(
        CAppInstanceView *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3)
{
  char *v3; // rbx

  v3 = (char *)this - 80;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)((char *)this - 80)) )
    return CAppInstanceView::_OnItemActivated(v3, a2, a3, 1LL);
  else
    return 2147942405LL;
}
