/*
 * XREFs of ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x180489060
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180487240 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804883EC (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z @ 0x180488498 (-_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x180488554 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x180488920 (-_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x180489940 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePointView::_OnKeyEvent(HWND *this, struct tagVARIANT *a2)
{
  SHORT v4; // si
  int EventObject; // edi
  int v6; // ebx
  bool v7; // cf
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  const struct _GUID *v12; // rdx
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, struct IHTMLElement **); // rdi
  void *v16; // [rsp+20h] [rbp-40h] BYREF
  struct IHTMLEventObj *v17; // [rsp+28h] [rbp-38h] BYREF
  struct IHTMLElementCollection *v18; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+38h] [rbp-28h] BYREF
  struct IHTMLElement *v20; // [rsp+40h] [rbp-20h] BYREF
  int v21; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  v17 = 0LL;
  EventObject = CSharePointView::_GetEventObject((CSharePointView *)this, &v17);
  if ( EventObject >= 0 && v17 )
  {
    v18 = 0LL;
    EventObject = CSharePointView::_GetListViewCollection((CSharePointView *)this, &v18);
    if ( EventObject < 0 || !v18 )
    {
      v4 = -1;
      goto LABEL_44;
    }
    v19 = 0;
    ((void (__fastcall *)(struct IHTMLElementCollection *, int *))v18->lpVtbl->get_length)(v18, &v19);
    v21 = 0;
    ((void (__fastcall *)(struct IHTMLEventObj *, int *))v17->lpVtbl->get_keyCode)(v17, &v21);
    v6 = *((_DWORD *)this + 470);
    switch ( v21 )
    {
      case 13:
        v16 = 0LL;
        if ( v6 <= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          EventObject = CSharePointView::_GetDocument((CSharePointView *)this, v12, &v16);
          if ( EventObject >= 0 )
          {
            v20 = 0LL;
            v13 = v16;
            v14 = *(__int64 (__fastcall **)(void *, struct IHTMLElement **))(*(_QWORD *)v16 + 80LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            EventObject = v14(v13, &v20);
            if ( EventObject >= 0 )
              CSharePointView::_HeaderClicked((LPVOID *)this, v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        }
        else
        {
          EventObject = (**(__int64 (__fastcall ***)(HWND, GUID *, void **))this[237])(
                          this[237],
                          &GUID_000214f1_0000_0000_c000_000000000046,
                          &v16);
          if ( EventObject >= 0 )
          {
            (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)v16 + 24LL))(v16, this);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
        goto LABEL_42;
      case 33:
        v6 -= 8;
        goto LABEL_28;
      case 34:
        v6 += 8;
        goto LABEL_28;
      case 35:
        v6 = v19;
        goto LABEL_28;
      case 36:
        v6 = 0;
        v10 = 0;
LABEL_29:
        if ( v6 <= 0 )
          v10 = 0;
        v11 = v19 - 1;
        if ( v10 < v19 - 1 )
          v11 = v10;
        CSharePointView::_SelectRow((CSharePointView *)this, v11, 1);
        goto LABEL_42;
      case 37:
        v7 = (GetWindowLongW(this[228], -20) & 0x400000) != 0;
        v8 = *((_DWORD *)this + 471);
        if ( !v7 )
        {
LABEL_17:
          if ( v8 <= 0 )
          {
LABEL_28:
            v10 = v6;
            goto LABEL_29;
          }
          v9 = v8 - 1;
LABEL_20:
          *((_DWORD *)this + 471) = v9;
          goto LABEL_28;
        }
        break;
      case 38:
        --v6;
        goto LABEL_28;
      case 39:
        v7 = (GetWindowLongW(this[228], -20) & 0x400000) != 0;
        v8 = *((_DWORD *)this + 471);
        if ( v7 )
          goto LABEL_17;
        break;
      case 40:
        ++v6;
        goto LABEL_28;
      default:
        v4 = -1;
LABEL_42:
        ((void (__fastcall *)(struct IHTMLElementCollection *))v18->lpVtbl->Release)(v18);
LABEL_44:
        a2->vt = 11;
        a2->iVal = v4;
        ((void (__fastcall *)(struct IHTMLEventObj *, __int64))v17->lpVtbl->put_cancelBubble)(v17, 0xFFFFFFFFLL);
        ((void (__fastcall *)(struct IHTMLEventObj *))v17->lpVtbl->Release)(v17);
        return (unsigned int)EventObject;
    }
    v9 = v8 + 1;
    goto LABEL_20;
  }
  return (unsigned int)EventObject;
}
