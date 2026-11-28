/*
 * XREFs of ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1800B46E4
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x18010D724 (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x1800B4864 (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ??$Callback@UIPopupEventHandler@@VCAutoPlayHandlerChooser@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCAutoPlayHandlerChooser@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x180169D7C (--$Callback@UIPopupEventHandler@@VCAutoPlayHandlerChooser@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180169E94 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CreateFlyout(CAutoPlayHandlerChooser *this)
{
  CAutoPlayHandlerChooser *v2; // rcx
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  _QWORD *v5; // r14
  __int64 (__fastcall *v6)(LPVOID, _QWORD, struct tagPOINT *, char *); // rdi
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD); // rbx
  _QWORD *v9; // rax
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v11; // rax
  LPVOID v12; // rcx
  LPVOID ppv; // [rsp+68h] [rbp+38h] BYREF
  struct tagPOINT v15; // [rsp+70h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v3 >= 0 )
  {
    v15 = 0LL;
    v3 = CAutoPlayHandlerChooser::_CalculateFlyoutPosition(v2, &v15);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
      if ( v3 >= 0 )
      {
        v4 = ppv;
        v5 = (_QWORD *)((char *)this + 208);
        v6 = *(__int64 (__fastcall **)(LPVOID, _QWORD, struct tagPOINT *, char *))(*(_QWORD *)ppv + 64LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 26);
        v3 = v6(v4, 0LL, &v15, (char *)this + 208);
        if ( v3 >= 0 )
        {
          v7 = *v5;
          v8 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v5 + 168LL);
          v9 = (_QWORD *)Microsoft::WRL::Callback<IPopupEventHandler,CAutoPlayHandlerChooser,IPopupWindow *>(&v16, this);
          v3 = v8(v7, *v9);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 352LL))(*v5, *((_QWORD *)this + 29));
            if ( v3 >= 0 )
            {
              Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 29));
              v11 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>(Root);
              if ( v11 )
              {
                v3 = 0;
                DirectUI::HWNDElement::SetWrapKeyboardNavigate(v11, 0);
              }
              else
              {
                v3 = -2147418113;
              }
            }
          }
        }
      }
    }
  }
  v12 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v3;
}
