/*
 * XREFs of ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x18047CDCC
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18047B1F0 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z @ 0x18047C448 (-_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18047C8D0 (-_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 *     ?_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18047D68C (-_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePointView::_OnClickEvent(CSharePointView *this, int a2, struct tagVARIANT *a3)
{
  int EventObject; // ebx
  _BOOL8 v7; // rdx
  struct IHTMLElement *v9; // [rsp+20h] [rbp-38h] BYREF
  struct IHTMLEventObj *v10; // [rsp+28h] [rbp-30h] BYREF

  v10 = 0LL;
  EventObject = CSharePointView::_GetEventObject(this, &v10);
  if ( EventObject >= 0 && v10 )
  {
    v9 = 0LL;
    EventObject = ((__int64 (__fastcall *)(struct IHTMLEventObj *, struct IHTMLElement **))v10->lpVtbl->get_srcElement)(
                    v10,
                    &v9);
    if ( EventObject >= 0 && v9 )
    {
      if ( (unsigned int)CSharePointView::_HeaderClicked((LPVOID *)this, v9) )
        v7 = 1LL;
      else
        v7 = (unsigned int)CSharePointView::_RowClicked(this, v9, a2) != 0;
      if ( a3 && v7 )
      {
        a3->vt = 11;
        a3->iVal = 0;
      }
      ((void (__fastcall *)(struct IHTMLElement *, _BOOL8))v9->lpVtbl->Release)(v9, v7);
    }
    else
    {
      EventObject = -2147418113;
    }
    ((void (__fastcall *)(struct IHTMLEventObj *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)EventObject;
}
