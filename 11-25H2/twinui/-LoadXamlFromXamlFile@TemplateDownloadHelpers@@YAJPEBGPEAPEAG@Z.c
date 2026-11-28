/*
 * XREFs of ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180192818
 * Callers:
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x180192214 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9790 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromXamlFile(
        LPCWSTR pszFile,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT v5; // edi
  ULARGE_INTEGER v6; // rsi
  void *v7; // rbx
  void *v9; // [rsp+30h] [rbp-10h] BYREF
  IStream *pstm; // [rsp+78h] [rbp+38h] BYREF
  ULARGE_INTEGER pui; // [rsp+80h] [rbp+40h] BYREF
  __int64 v12; // [rsp+88h] [rbp+48h] BYREF

  *(_QWORD *)a2 = 0LL;
  pstm = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
  v5 = SHCreateStreamOnFileEx(pszFile, 0, 0, 0, 0LL, &pstm);
  if ( v5 >= 0 )
  {
    pui.QuadPart = 0LL;
    if ( IStream_Size(pstm, &pui) >= 0 )
    {
      v6 = pui;
      v9 = CoTaskMemAlloc(pui.QuadPart + 1);
      v7 = v9;
      if ( v9 )
      {
        v5 = IStream_Reset(pstm);
        if ( v5 >= 0 )
        {
          v5 = IStream_Read(pstm, v9, v6.LowPart);
          if ( v5 >= 0 )
          {
            *((_BYTE *)v9 + v6.QuadPart) = 0;
            v12 = 0LL;
            v5 = SHAnsiToUnicodeCPAlloc(65001LL, v7, &v12);
            if ( v5 >= 0 )
              *(_QWORD *)a2 = v12;
          }
        }
      }
      else
      {
        v5 = -2147024882;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)v5;
}
