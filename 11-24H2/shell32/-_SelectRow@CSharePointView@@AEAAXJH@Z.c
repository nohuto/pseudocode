/*
 * XREFs of ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18047D8F0
 * Callers:
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18047D010 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18047D68C (-_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 *     ?s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18047DCB0 (-s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z @ 0x18047B814 (-SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z.c)
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x18047C7AC (-_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSharePointView::_SelectRow(CSharePointView *this, int a2, int a3)
{
  BSTR v6; // rax
  OLECHAR *v7; // rbx
  _BYTE v8[24]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h]
  struct IHTMLElement *v11; // [rsp+60h] [rbp-10h] BYREF

  v11 = 0LL;
  if ( (int)CSharePointView::_GetRowElement(this, a2, &v11) >= 0 )
  {
    if ( a3 )
    {
      strcpy(v8, "\v");
      memset(&v8[2], 0, 22);
      if ( a2 >= *((_DWORD *)this + 470) )
        *(_WORD *)&v8[8] = 0;
      else
        *(_WORD *)&v8[8] = -1;
      v9 = *(_OWORD *)v8;
      v10 = *(_QWORD *)&v8[16];
      ((void (__fastcall *)(struct IHTMLElement *, __int128 *))v11->lpVtbl->scrollIntoView)(v11, &v9);
      ((void (__fastcall *)(struct IHTMLElement *))v11->lpVtbl->click)(v11);
      CSharePointView::SetFocusOnRow(this, v11);
      *((_DWORD *)this + 470) = a2;
    }
    else
    {
      v6 = SysAllocString(&pszStart);
      v7 = v6;
      if ( v6 )
        ((void (__fastcall *)(struct IHTMLElement *, BSTR))v11->lpVtbl->put_className)(v11, v6);
      *((_DWORD *)this + 470) = 0;
      SysFreeString(v7);
    }
    ((void (__fastcall *)(struct IHTMLElement *))v11->lpVtbl->Release)(v11);
  }
}
