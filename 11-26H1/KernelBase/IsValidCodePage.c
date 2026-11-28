/*
 * XREFs of IsValidCodePage @ 0x18007F6D0
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetFileAttributesW @ 0x18007EAB0 (GetFileAttributesW.c)
 *     IsCPHashNodeLoaded @ 0x18007F8F8 (IsCPHashNodeLoaded.c)
 *     GetCPFileNameFromRegistry @ 0x18007F970 (GetCPFileNameFromRegistry.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall IsValidCodePage(UINT CodePage)
{
  WCHAR *v3; // rcx
  int v4; // edi
  unsigned __int64 v5; // rdi
  int v6; // ebx
  WCHAR *v7; // rax
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // r9
  const WCHAR *v11; // r8
  __int64 v12; // rcx
  WCHAR *v13; // r10
  WCHAR *v14; // rcx
  __int64 v15; // rdx
  WCHAR *v16; // rax
  WCHAR *v17; // rcx
  WCHAR *v18; // r8
  _BYTE v19[128]; // [rsp+20h] [rbp-498h] BYREF
  WCHAR FileName[512]; // [rsp+A0h] [rbp-418h] BYREF

  if ( CodePage <= 3 || CodePage == 42 )
    return 0;
  if ( CodePage == gAnsiCodePage
    || CodePage == gOemCodePage
    || CodePage - 65000 <= 1
    || (unsigned int)IsCPHashNodeLoaded(CodePage) == 1 )
  {
    return 1;
  }
  if ( !(unsigned int)GetCPFileNameFromRegistry(CodePage, v19, 64LL) )
    return 0;
  v5 = (unsigned __int16)qword_1803B3E78;
  v6 = (unsigned __int16)qword_1803B3E78 >> 1;
  if ( (unsigned __int64)(unsigned __int16)qword_1803B3E78 + 2 <= 0x400 )
  {
    memcpy_0(FileName, Src, (unsigned __int16)qword_1803B3E78);
    FileName[v5 >> 1] = 0;
  }
  else
  {
    ++v6;
  }
  if ( !v6 )
    return 0;
  v7 = FileName;
  v8 = 512LL;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v8;
  }
  while ( v8 );
  v9 = -2147024809;
  v4 = -2147024774;
  v10 = 2147483646LL;
  if ( v8 )
  {
    v11 = L"\\";
    v12 = 2147483646LL;
    v13 = &FileName[512 - v8];
    do
    {
      if ( !v12 )
        break;
      if ( !*v11 )
        break;
      *v13++ = *v11++;
      --v12;
      --v8;
    }
    while ( v8 );
    v14 = v13 - 1;
    if ( v8 )
      v14 = v13;
    *v14 = 0;
    v9 = -2147024774;
    if ( v8 )
      v9 = 0;
  }
  if ( v9 < 0 )
    return 0;
  v15 = 512LL;
  v16 = FileName;
  do
  {
    if ( !*v16 )
      break;
    ++v16;
    --v15;
  }
  while ( v15 );
  if ( v15 )
  {
    v17 = (WCHAR *)v19;
    v18 = &FileName[512 - v15];
    do
    {
      if ( !v10 )
        break;
      if ( !*v17 )
        break;
      *v18++ = *v17++;
      --v10;
      --v15;
    }
    while ( v15 );
    v3 = v18 - 1;
    if ( v15 )
    {
      v3 = v18;
      v4 = 0;
    }
    *v3 = 0;
  }
  else
  {
    v4 = -2147024809;
  }
  return v4 >= 0 && GetFileAttributesW(FileName) != -1;
}
