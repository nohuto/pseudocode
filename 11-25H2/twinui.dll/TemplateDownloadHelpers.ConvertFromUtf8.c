/*
 * XREFs of ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z
 * Callers:
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?ResultFromLastError@@YAJXZ
 */

__int64 __fastcall TemplateDownloadHelpers::ConvertFromUtf8(
        TemplateDownloadHelpers *this,
        LPCCH lpMultiByteStr,
        char *a3,
        unsigned __int16 **a4)
{
  int v6; // r15d
  int v7; // eax
  __int64 cchWideChar; // rsi
  signed int Error; // ebx
  WCHAR *lpWideCharStr; // rax
  WCHAR *v11; // rdi

  *(_QWORD *)a3 = 0LL;
  v6 = (int)this;
  v7 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, (int)this, 0LL, 0);
  cchWideChar = v7;
  if ( v7 || (Error = ResultFromLastError(), Error >= 0) )
  {
    lpWideCharStr = (WCHAR *)CoTaskMemAlloc(2LL * ((int)cchWideChar + 1));
    v11 = lpWideCharStr;
    if ( !lpWideCharStr )
    {
      return (unsigned int)-2147024882;
    }
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, v6, lpWideCharStr, cchWideChar) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_9:
        CoTaskMemFree(v11);
        return (unsigned int)Error;
      }
    }
    v11[cchWideChar] = 0;
    *(_QWORD *)a3 = v11;
    v11 = 0LL;
    goto LABEL_9;
  }
  return (unsigned int)Error;
}
