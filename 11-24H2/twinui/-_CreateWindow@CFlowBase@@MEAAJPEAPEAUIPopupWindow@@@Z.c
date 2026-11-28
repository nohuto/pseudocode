/*
 * XREFs of ?_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z @ 0x180306A40
 * Callers:
 *     ?_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z @ 0x1802F8000 (-_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     WPP_SF_dq @ 0x180306DB4 (WPP_SF_dq.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFlowBase::_CreateWindow(CFlowBase *this, struct IPopupWindow **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // r8
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, _QWORD, struct IPopupWindow **); // rdi
  UINT v8; // eax
  struct IPopupWindow *v9; // rax
  struct IPopupWindow *v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[256]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v4 >= 0 )
  {
    v6 = ppv;
    v11 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, _QWORD, struct IPopupWindow **))(*(_QWORD *)ppv + 88LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    v4 = v7(v6, 0LL, &v11);
    if ( v4 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(CFlowBase *))(*(_QWORD *)this + 64LL))(this);
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v8, Buffer, 255) - 1) <= 0xFE )
      {
        v4 = (*(__int64 (__fastcall **)(struct IPopupWindow *, WCHAR *))(*(_QWORD *)v11 + 32LL))(v11, Buffer);
        if ( v4 >= 0 )
        {
          v9 = v11;
          v11 = 0LL;
          *a2 = v9;
        }
      }
      else
      {
        v4 = -2147024774;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 12), 11LL, v5, (unsigned int)v4, *a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
