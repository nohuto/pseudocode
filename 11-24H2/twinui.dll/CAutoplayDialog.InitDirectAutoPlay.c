/*
 * XREFs of ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z
 * Callers:
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z
 *     ?ResultFromLastError@@YAJXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CAutoplayDialog::InitDirectAutoPlay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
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
      (RTL_SRWLOCK *)this + 47,
      (struct IWICBitmapSource *)a2);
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
        Error = _AllocString<CTCoAllocPolicy>(v10, v9, L"TapAndSend", (HSTRING_HEADER *)((char *)this + 16));
        if ( Error >= 0 )
        {
          Error = _AllocString<CTCoAllocPolicy>(v12, v11, a3, (HSTRING_HEADER *)this + 14);
          if ( Error >= 0 )
          {
            *((_DWORD *)this + 88) = 0;
            Error = StringCchCopyW((char *)v16, 272LL, (char *)L"shell32.dll,0");
            if ( Error >= 0 )
            {
              v15 = 0LL;
              Error = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26F8u, (WCHAR *)&v15);
              if ( Error >= 0 )
              {
                hMem = 0LL;
                Error = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26BEu, (WCHAR *)&hMem);
                if ( Error >= 0 )
                {
                  Error = CAutoPlayHandlerChooser::Init(
                            this,
                            (const unsigned __int16 *)hMem,
                            (const unsigned __int16 *)v15,
                            v16);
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
