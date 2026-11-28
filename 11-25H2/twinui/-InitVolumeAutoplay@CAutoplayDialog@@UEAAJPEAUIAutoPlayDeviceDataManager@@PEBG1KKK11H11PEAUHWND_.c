/*
 * XREFs of ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x18016DCB0
 * Callers:
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x180168F10 (-InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C34C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x180075F40 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800A46E0 (SHFormatResMessageArgAlloc.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800A6F84 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F0B4 (-ResultFromLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x18016A898 (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x18016B43C (-SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z.c)
 *     WPP_SF_SSDDD @ 0x180172ABC (WPP_SF_SSDDD.c)
 */

__int64 __fastcall CAutoplayDialog::InitVolumeAutoplay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const WCHAR *a3,
        const WCHAR *a4,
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
  unsigned __int16 *v30; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v31; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v33[256]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v34[272]; // [rsp+260h] [rbp+160h] BYREF

  v14 = a9;
  v31 = a8;
  v30 = a12;
  pv[0] = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_SSDDD(*((_QWORD *)WPP_GLOBAL_Control + 7), (_DWORD)a2, (_DWORD)a3, (_DWORD)a3, (__int64)a4, a5, a6, a7);
    a2 = (struct IAutoPlayDeviceDataManager *)pv[0];
  }
  v17 = v31 == 0LL;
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
          v19 = *(unsigned __int16 *)a4;
          if ( (unsigned int)(v19 - 97) <= 0x19 || (unsigned int)(v19 - 65) <= 0x19 )
          {
            Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
              (__int64 *)this + 47,
              (__int64)a2);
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
                if ( !v30
                  || (ContentTypeString = _AllocString<CTCoAllocPolicy>(
                                            v23,
                                            v22,
                                            (const WCHAR *)v30,
                                            (_QWORD *)this + 3),
                      ContentTypeString >= 0) )
                {
                  ContentTypeString = _AllocString<CTCoAllocPolicy>(v23, v22, a3, (_QWORD *)this + 2);
                  if ( ContentTypeString >= 0 )
                  {
                    ContentTypeString = _AllocString<CTCoAllocPolicy>(v25, v24, a4, (_QWORD *)this + 42);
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
                        *((_DWORD *)this + 82) |= 0x40u;
                      LODWORD(v29) = 8236;
                      ContentTypeString = StringCchPrintfW(v33, 256LL, L"%c%s%c", 8234LL, v31, v29);
                      if ( ContentTypeString >= 0 )
                      {
                        if ( !*a9 )
                          v14 = L"shell32.dll,0";
                        ContentTypeString = StringCchCopyW((char *)v34, 272LL, (char *)v14);
                        if ( ContentTypeString >= 0 )
                        {
                          v27 = *((_DWORD *)this + 88);
                          v30 = 0LL;
                          ContentTypeString = CAutoPlayHandlerChooser::GetContentTypeString(v26, v27, &v30);
                          if ( ContentTypeString >= 0 )
                          {
                            v31 = 0LL;
                            ContentTypeString = SHFormatResMessageArgAlloc(
                                                  (__int64)&_ImageBase,
                                                  9978LL,
                                                  (__int64)&v31,
                                                  v30);
                            if ( ContentTypeString >= 0 )
                            {
                              ContentTypeString = CAutoPlayHandlerChooser::Init(this, v33, (const WCHAR *)v31, v34);
                              if ( ContentTypeString >= 0 )
                              {
                                pv[0] = 0LL;
                                ContentTypeString = SHFormatResMessageArgAlloc(
                                                      (__int64)&_ImageBase,
                                                      9992LL,
                                                      (__int64)pv,
                                                      v30);
                                if ( ContentTypeString >= 0 )
                                {
                                  ContentTypeString = CAutoPlayHandlerChooser::SetToastText(
                                                        (LPVOID *)this,
                                                        (const WCHAR *)pv[0]);
                                  CoTaskMemFree(pv[0]);
                                }
                              }
                              CoTaskMemFree(v31);
                            }
                            CoTaskMemFree(v30);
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
