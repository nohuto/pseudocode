/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 *     ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 __fastcall CTemplateDownloader::RuntimeClassInitialize(
        CTemplateDownloader *this,
        struct CConnectedSearchTransport *a2)
{
  unsigned __int16 **v3; // rdx
  int SystemDirectoryPath; // ebx
  unsigned int v5; // r9d
  unsigned __int16 **v6; // rdx
  unsigned __int16 **v7; // rdx
  const unsigned __int16 *v8; // rdx
  unsigned int v9; // r9d
  int v11; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    (RTL_SRWLOCK *)this + 4,
    (struct IWICBitmapSource *)a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  *((_QWORD *)this + 11) = -1LL;
  *((_QWORD *)this + 12) = -1LL;
  SystemDirectoryPath = TemplateDownloadHelpers::GetSystemDirectoryPath((CTemplateDownloader *)((char *)this + 80), v3);
  if ( SystemDirectoryPath >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    SystemDirectoryPath = TemplateDownloadHelpers::GetLocalDirectoryPath(
                            (CTemplateDownloader *)((char *)this + 104),
                            v6);
    if ( SystemDirectoryPath >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
      *((_QWORD *)this + 17) = -1LL;
      *((_QWORD *)this + 18) = -1LL;
      SystemDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(
                              (CTemplateDownloader *)((char *)this + 128),
                              v7);
      if ( SystemDirectoryPath >= 0 )
      {
        SystemDirectoryPath = CTemplateDownloader::_AddAvailableTemplatesFromDirectory(
                                this,
                                *((const unsigned __int16 **)this + 10),
                                L"*.xaml",
                                1u);
        if ( SystemDirectoryPath >= 0 )
        {
          v8 = (const unsigned __int16 *)*((_QWORD *)this + 16);
          *((_QWORD *)this + 2) = *((_QWORD *)this + 23);
          SystemDirectoryPath = CTemplateDownloader::_AddAvailableTemplatesFromDirectory(this, v8, L"*.dll", 0);
          if ( SystemDirectoryPath >= 0 )
          {
            CTemplateDownloader::_LoadLocalUpdateableTemplates(this);
          }
        }
      }
    }
  }
  v11 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"TemplateSigning",
              v5,
              &v11) >= 0 )
  {
    *((_BYTE *)this + 152) = v11 != 0;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"StrictSigning",
              v9,
              &v11) >= 0 )
  {
    *((_BYTE *)this + 153) = v11 != 0;
  }
  return (unsigned int)SystemDirectoryPath;
}
