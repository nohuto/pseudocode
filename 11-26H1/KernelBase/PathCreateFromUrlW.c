/*
 * XREFs of PathCreateFromUrlW @ 0x18001CF80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001D0C0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCreateFromUrlW(PCWSTR pszUrl, PWSTR pszPath, DWORD *pcchPath, DWORD dwFlags)
{
  PWSTR v5; // rdi
  int v7; // eax
  _WORD *v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rcx
  WCHAR *v13; // rdx
  PWSTR v14; // rdx
  _WORD v15[68]; // [rsp+20h] [rbp-C8h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp-40h]
  int v17; // [rsp+B0h] [rbp-38h]

  v15[0] = 0;
  hMem = v15;
  v5 = pszPath;
  v17 = 65;
  if ( !pszUrl || !pszPath || !pcchPath || !*pcchPath )
    return -2147024809;
  v7 = SHPathCreateFromUrl(pszUrl, (struct ShStrW *)v15, dwFlags);
  v8 = hMem;
  v9 = v7;
  if ( v7 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)hMem + v10) );
    v11 = *pcchPath;
    if ( (unsigned int)v11 > (unsigned int)v10 )
    {
      v9 = 0;
      if ( (_DWORD)v11 )
      {
        if ( (unsigned int)v11 > 0x7FFFFFFF )
        {
          *v5 = 0;
        }
        else
        {
          v12 = 2147483646LL;
          v13 = (WCHAR *)hMem;
          do
          {
            if ( !v12 )
              break;
            if ( !*v13 )
              break;
            *v5++ = *v13++;
            --v12;
            --v11;
          }
          while ( v11 );
          v14 = v5 - 1;
          if ( v11 )
            v14 = v5;
          *v14 = 0;
        }
      }
    }
    else
    {
      v9 = -2147467261;
    }
    *pcchPath = v10 + (v9 >> 31);
  }
  if ( v8 != v15 )
    LocalFree(v8);
  return v9;
}
