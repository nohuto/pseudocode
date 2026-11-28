/*
 * XREFs of ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801039D0
 * Callers:
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1800C8AF0 (-InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z.c)
 * Callees:
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x180075F40 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800A46E0 (SHFormatResMessageArgAlloc.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800A6F84 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F0B4 (-ResultFromLastError@@YAJXZ.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x18016B43C (-SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z.c)
 *     WPP_SF_S @ 0x180172A54 (WPP_SF_S.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::InitNoContentAutoplay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const struct _GUID *a3,
        const WCHAR *a4,
        unsigned int a5,
        int a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9)
{
  PVOID v13; // rcx
  int Instance; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  HANDLE EventW; // rax
  HANDLE v19; // rax
  _QWORD *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned __int16 *v24; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v25; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v26; // [rsp+40h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+20h] BYREF

  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 7), 22LL, &WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
  }
  Instance = _AllocString<CTCoAllocPolicy>((__int64)v13, (__int64)a2, a4, (_QWORD *)this + 2);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (__int64 *)this + 47,
      (__int64)a2);
    *((_DWORD *)this + 82) = a5;
    *((_DWORD *)this + 106) = a6;
    *((struct _GUID *)this + 7) = *a3;
    if ( StringFromGUID2((const GUID *const)this + 7, (LPOLESTR)this + 16, 39) )
    {
      Instance = 0;
      if ( a7 )
        Instance = _AllocString<CTCoAllocPolicy>(v16, v15, (const WCHAR *)a7, (_QWORD *)this + 54);
      if ( a8 )
        Instance = _AllocString<CTCoAllocPolicy>(v16, v15, (const WCHAR *)a8, (_QWORD *)this + 3);
      if ( Instance >= 0 )
      {
        if ( !a9
          || (v17 = _AllocString<CTCoAllocPolicy>(v16, v15, (const WCHAR *)a9, (_QWORD *)this + 55),
              *((_DWORD *)this + 82) |= 4u,
              Instance = v17,
              v17 >= 0) )
        {
          EventW = CreateEventW(0LL, 1, 0, 0LL);
          *((_QWORD *)this + 45) = EventW;
          if ( EventW || (Instance = ResultFromLastError(), Instance >= 0) )
          {
            v19 = CreateEventW(0LL, 1, 0, 0LL);
            *((_QWORD *)this + 46) = v19;
            if ( v19 || (Instance = ResultFromLastError(), Instance >= 0) )
            {
              v20 = (_QWORD *)((char *)this + 408);
              Instance = CoCreateInstance(
                           &CLSID_AutoplayDeviceHandler,
                           0LL,
                           3u,
                           &GUID_a74de05b_c901_4506_a161_7f66e5f908f9,
                           (LPVOID *)this + 51);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(*(_QWORD *)*v20 + 24LL))(*v20, a4);
                if ( Instance >= 0 )
                {
                  v21 = *v20;
                  v26 = 0LL;
                  Instance = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v21 + 72LL))(
                               v21,
                               &v26);
                  if ( Instance >= 0 )
                  {
                    v22 = *v20;
                    v25 = 0LL;
                    Instance = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v22 + 64LL))(
                                 v22,
                                 &v25);
                    if ( Instance >= 0 )
                    {
                      v24 = 0LL;
                      Instance = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9979LL, (__int64)&v24);
                      if ( Instance >= 0 )
                      {
                        Instance = CAutoPlayHandlerChooser::Init(this, v26, (const WCHAR *)v24, v25);
                        if ( Instance >= 0 )
                        {
                          pv = 0LL;
                          Instance = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9991LL, (__int64)&pv);
                          if ( Instance >= 0 )
                          {
                            Instance = CAutoPlayHandlerChooser::SetToastText(this, (const unsigned __int16 *)pv);
                            CoTaskMemFree(pv);
                          }
                        }
                        CoTaskMemFree(v24);
                      }
                      CoTaskMemFree(v25);
                    }
                    CoTaskMemFree(v26);
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Instance;
}
