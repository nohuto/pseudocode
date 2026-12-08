/*
 * XREFs of ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z
 * Callers:
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z
 *     ?ResultFromLastError@@YAJXZ
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
 *     WPP_SF_SSDDD
 */

__int64 __fastcall CAutoplayDialog::InitVolumeAutoplay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        int a10,
        char *lpsz,
        unsigned __int16 *a12,
        HWND a13)
{
  unsigned __int16 *v14; // rsi
  bool v17; // zf
  int ContentTypeString; // ebx
  int v19; // ecx
  HANDLE EventW; // rax
  HANDLE v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  CAutoPlayHandlerChooser *v26; // rcx
  int v27; // edx
  __int64 v29; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v33; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v34; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v36[256]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v37[272]; // [rsp+260h] [rbp+160h] BYREF

  v14 = a9;
  v34 = a8;
  v33 = a12;
  pv[0] = a2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_SSDDD(WPP_GLOBAL_Control[1].Logger, (__int64)a2, (__int64)a3, a3, a4, a5, a6, a7);
    a2 = (struct IAutoPlayDeviceDataManager *)pv[0];
  }
  v17 = v34 == 0LL;
  ContentTypeString = -2147024809;
  *((_QWORD *)this + 20) = a13;
  if ( !v17 )
  {
    if ( a9 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          v19 = *a4;
          if ( (unsigned int)(v19 - 97) <= 0x19 || (unsigned int)(v19 - 65) <= 0x19 )
          {
            Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
              (RTL_SRWLOCK *)this + 47,
              (struct IWICBitmapSource *)a2);
            *((_DWORD *)this + 82) = a7;
            *((_DWORD *)this + 96) = a10;
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            *((_QWORD *)this + 45) = EventW;
            if ( EventW || (ContentTypeString = ResultFromLastError(), ContentTypeString >= 0) )
            {
              v21 = CreateEventW(0LL, 1, 0, 0LL);
              *((_QWORD *)this + 46) = v21;
              if ( v21 || (ContentTypeString = ResultFromLastError(), ContentTypeString >= 0) )
              {
                if ( !v33
                  || (ContentTypeString = _AllocString<CTCoAllocPolicy>(v23, v22, v33, (HSTRING_HEADER *)this + 1),
                      ContentTypeString >= 0) )
                {
                  ContentTypeString = _AllocString<CTCoAllocPolicy>(v23, v22, a3, (HSTRING_HEADER *)((char *)this + 16));
                  if ( ContentTypeString >= 0 )
                  {
                    ContentTypeString = _AllocString<CTCoAllocPolicy>(v25, v24, a4, (HSTRING_HEADER *)this + 14);
                    if ( ContentTypeString >= 0 )
                    {
                      if ( lpsz )
                      {
                        StringCchCopyW((char *)this + 32, 39LL, lpsz);
                        CLSIDFromString((LPCOLESTR)lpsz, (LPCLSID)this + 7);
                      }
                      *((_DWORD *)this + 98) = a6;
                      *((_DWORD *)this + 88) = a5;
                      if ( (a5 & 0x70F00) == 0 )
                      {
                        *((_DWORD *)this + 82) |= 0x40u;
                      }
                      LODWORD(v29) = 8236;
                      ContentTypeString = StringCchPrintfW(v36, 256LL, L"%c%s%c", 8234LL, v34, v29);
                      if ( ContentTypeString >= 0 )
                      {
                        if ( !*a9 )
                        {
                          v14 = L"shell32.dll,0";
                        }
                        ContentTypeString = StringCchCopyW((char *)v37, 272LL, (char *)v14);
                        if ( ContentTypeString >= 0 )
                        {
                          v27 = *((_DWORD *)this + 88);
                          v33 = 0LL;
                          ContentTypeString = CAutoPlayHandlerChooser::GetContentTypeString(v26, v27, (WCHAR *)&v33);
                          if ( ContentTypeString >= 0 )
                          {
                            v34 = 0LL;
                            ContentTypeString = SHFormatResMessageArgAlloc(
                                                  (HMODULE)&_ImageBase,
                                                  0x26FAu,
                                                  (WCHAR *)&v34,
                                                  v33);
                            if ( ContentTypeString >= 0 )
                            {
                              ContentTypeString = CAutoPlayHandlerChooser::Init(this, v36, v34, v37);
                              if ( ContentTypeString >= 0 )
                              {
                                pv[0] = 0LL;
                                ContentTypeString = SHFormatResMessageArgAlloc(
                                                      (HMODULE)&_ImageBase,
                                                      0x2708u,
                                                      (WCHAR *)pv,
                                                      v33);
                                if ( ContentTypeString >= 0 )
                                {
                                  ContentTypeString = CAutoPlayHandlerChooser::SetToastText(
                                                        (LPVOID *)this,
                                                        (const unsigned __int16 *)pv[0]);
                                  CoTaskMemFree(pv[0]);
                                }
                              }
                              CoTaskMemFree(v34);
                            }
                            CoTaskMemFree(v33);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)ContentTypeString;
}
