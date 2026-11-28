/*
 * XREFs of ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x180193E28
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x180193404 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D520 (McTemplateU0z_EventWriteTransfer.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18019289C (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TemplateDownloadHelpers::WriteBytesToFile(
        TemplateDownloadHelpers *this,
        unsigned __int64 cb,
        PCWSTR pszMore,
        unsigned __int16 *a4)
{
  unsigned __int16 **v8; // r8
  int FilePathForDownloadedTemplate; // ebx
  BOOL v10; // eax
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  IStream *pstm; // [rsp+88h] [rbp+38h] BYREF

  pszPath = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  *(_BYTE *)a4 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v13 = -1LL;
  v14 = -1LL;
  FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                    pszMore,
                                    (unsigned __int16 *)&pszPath,
                                    v8);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    v10 = PathFileExistsW(pszPath);
    *(_BYTE *)a4 = v10;
    if ( !v10 )
    {
      pstm = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
      FilePathForDownloadedTemplate = SHCreateStreamOnFileEx(pszPath, 0x1001u, 0, 1, 0LL, &pstm);
      if ( FilePathForDownloadedTemplate >= 0 )
      {
        if ( cb > 0xFFFFFFFF )
        {
          FilePathForDownloadedTemplate = -2147024362;
        }
        else
        {
          FilePathForDownloadedTemplate = IStream_Write(pstm, this, cb);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            ((void (__fastcall *)(IStream *, __int64))pstm->Commit)(pstm, 4LL);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z_EventWriteTransfer(
                (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&ConnectedSearch_TemplateWrittenToDisk,
                (const wchar_t *)pszMore);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)FilePathForDownloadedTemplate;
}
