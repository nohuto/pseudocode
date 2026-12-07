/*
 * XREFs of ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ
 * Callees:
 *     ??$Callback@UIPopupEventHandler@@VCAutoPlayHandlerChooser@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCAutoPlayHandlerChooser@@P83@EAAJPEAUIPopupWindow@@@Z@Z
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CreateFlyout(CAutoPlayHandlerChooser *this)
{
  CAutoPlayHandlerChooser *v2; // rcx
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  _QWORD *v5; // r14
  __int64 (__fastcall *v6)(LPVOID, _QWORD, struct tagPOINT *, char *); // rdi
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, volatile int *); // rbx
  volatile int **v10; // rax
  __int64 Root; // rax
  __int64 v12; // rax
  LPVOID v13; // rcx
  LPVOID ppv; // [rsp+68h] [rbp+38h] BYREF
  struct tagPOINT v16; // [rsp+70h] [rbp+40h] BYREF
  volatile int *v17; // [rsp+78h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v3 >= 0 )
  {
    v16 = 0LL;
    v3 = CAutoPlayHandlerChooser::_CalculateFlyoutPosition(v2, &v16);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
      if ( v3 >= 0 )
      {
        v4 = ppv;
        v5 = (_QWORD *)((char *)this + 208);
        v6 = *(__int64 (__fastcall **)(LPVOID, _QWORD, struct tagPOINT *, char *))(*(_QWORD *)ppv + 64LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 26);
        v3 = v6(v4, 0LL, &v16, (char *)this + 208);
        if ( v3 >= 0 )
        {
          v8 = *v5;
          v9 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)*v5 + 168LL);
          v10 = Microsoft::WRL::Callback<IPopupEventHandler,CAutoPlayHandlerChooser,IPopupWindow *>(
                  &v17,
                  (__int64)this,
                  v7);
          v3 = v9(v8, *v10);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 352LL))(*v5, *((_QWORD *)this + 29));
            if ( v3 >= 0 )
            {
              Root = DirectUI::Element::GetRoot(*((_QWORD *)this + 29));
              v12 = element_cast<DirectUI::HWNDElement>(Root);
              if ( v12 )
              {
                v3 = 0;
                DirectUI::HWNDElement::SetWrapKeyboardNavigate(v12, 0LL);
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
  v13 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v3;
}
