/*
 * XREFs of ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x18016E300
 * Callers:
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x180168CE0 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C33C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x180075F30 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800A46D0 (SHFormatResMessageArgAlloc.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800A6F74 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F3A4 (-ResultFromLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDialog::InitDirectAutoPlay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const WCHAR *a3,
        HWND a4)
{
  int Error; // ebx
  HANDLE EventW; // rax
  HANDLE v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-258h] BYREF
  HLOCAL v15; // [rsp+28h] [rbp-250h] BYREF
  unsigned __int16 v16[272]; // [rsp+30h] [rbp-248h] BYREF

  *((_QWORD *)this + 20) = a4;
  Error = -2147024809;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (__int64 *)this + 47,
      (__int64)a2);
    *((_DWORD *)this + 82) = 66;
    *((_DWORD *)this + 96) = 1;
    *((_DWORD *)this + 97) = 1;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 45) = EventW;
    if ( EventW || (Error = ResultFromLastError(), Error >= 0) )
    {
      v8 = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 46) = v8;
      if ( v8 || (Error = ResultFromLastError(), Error >= 0) )
      {
        Error = _AllocString<CTCoAllocPolicy>(v10, v9, (const WCHAR *)L"TapAndSend", (_QWORD *)this + 2);
        if ( Error >= 0 )
        {
          Error = _AllocString<CTCoAllocPolicy>(v12, v11, a3, (_QWORD *)this + 42);
          if ( Error >= 0 )
          {
            *((_DWORD *)this + 88) = 0;
            Error = StringCchCopyW((char *)v16, 272LL, (char *)L"shell32.dll,0");
            if ( Error >= 0 )
            {
              v15 = 0LL;
              Error = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9976LL, (__int64)&v15);
              if ( Error >= 0 )
              {
                hMem = 0LL;
                Error = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9918LL, (__int64)&hMem);
                if ( Error >= 0 )
                {
                  Error = CAutoPlayHandlerChooser::Init(this, (const unsigned __int16 *)hMem, (const WCHAR *)v15, v16);
                  LocalFree(hMem);
                }
                LocalFree(v15);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Error;
}
