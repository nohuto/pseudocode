/*
 * XREFs of ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180137468
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x1801375FC (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180106D70 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E50C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801426E4 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180142994 (-_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CActivationErrorPopup::CreateAndFillPopup(CActivationErrorPopup *this)
{
  int v2; // ebx
  LPVOID v3; // rbx
  __int64 (__fastcall *v4)(LPVOID, struct IPopupWindow **); // rdi
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int16 *v9; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v10[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 v11; // [rsp+88h] [rbp+38h] BYREF
  struct IPopupWindow *v12; // [rsp+90h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
    if ( v2 >= 0 )
    {
      v12 = 0LL;
      v3 = ppv;
      v4 = *(__int64 (__fastcall **)(LPVOID, struct IPopupWindow **))(*(_QWORD *)ppv + 80LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      v2 = v4(v3, &v12);
      if ( v2 >= 0 )
      {
        v6 = 0LL;
        memset(v10, 0, sizeof(v10));
        v7 = *((_QWORD *)this + 3);
        v2 = -2147467259;
        v9 = 0LL;
        v11 = 0;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               *(_DWORD *)(v7 + 16),
               v5,
               (const unsigned __int16 **)&v9,
               &v11) )
        {
          v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v10,
                 (__int64)v9,
                 v11);
          v6 = v10[0];
        }
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v6);
          if ( v2 >= 0 )
          {
            v2 = CActivationErrorPopup::_SetDUIContentHelper(this, v12);
            if ( v2 >= 0 )
            {
              v2 = CActivationErrorPopup::_SetPopupCommandsHelper(this, v12);
              if ( v2 >= 0 )
              {
                Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)this + 12, &v12);
                v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 272LL))(*((_QWORD *)this + 12));
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
