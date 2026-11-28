/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x180078890
 * Callers:
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180108E90 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180078A30 (StringCopyWorkerW.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(
        char *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        size_t cchDest)
{
  unsigned __int16 *v6; // rdi
  __int64 v7; // rdx
  signed __int64 v8; // r8
  wchar_t *v9; // rcx
  unsigned int v10; // ebx
  wchar_t v11; // ax
  wchar_t *v12; // rax
  wchar_t *v13; // rax
  size_t *v14; // r8
  const wchar_t *v16; // r9
  __int64 v17; // rcx
  char *v18; // rdx
  unsigned __int16 v19; // ax
  unsigned __int16 *v20; // rax
  unsigned int v21; // eax
  size_t v22; // [rsp+20h] [rbp-158h]
  wchar_t Str[136]; // [rsp+30h] [rbp-148h] BYREF

  v6 = a2;
  if ( a2 )
    *a2 = 0;
  if ( a4 && cchDest )
    *a4 = 0;
  v7 = 130LL;
  v8 = a1 - (char *)Str;
  v9 = Str;
  v10 = 1;
  do
  {
    if ( v7 == -2147483516 )
      break;
    v11 = *(wchar_t *)((char *)v9 + v8);
    if ( !v11 )
      break;
    *v9++ = v11;
    --v7;
  }
  while ( v7 );
  v12 = v9 - 1;
  if ( v7 )
    v12 = v9;
  *v12 = 0;
  if ( v7 && (v13 = wcsrchr(Str, 0x21u), Str[0] != 33) && v13 && (v16 = v13 + 1, v13[1]) )
  {
    *v13 = 0;
    if ( !v6 )
      goto LABEL_26;
    v17 = 65LL;
    v18 = (char *)((char *)Str - (char *)v6);
    do
    {
      if ( v17 == -2147483581 )
        break;
      v19 = *(unsigned __int16 *)((char *)v6 + (_QWORD)v18);
      if ( !v19 )
        break;
      *v6++ = v19;
      --v17;
    }
    while ( v17 );
    v20 = v6 - 1;
    if ( v17 )
      v20 = v6;
    *v20 = 0;
    v14 = v17 == 0 ? (size_t *)0x8007007ALL : 0LL;
    v10 = v17 == 0 ? 0x8007007A : 0;
    if ( v17 )
    {
LABEL_26:
      if ( a4 )
      {
        if ( cchDest - 1 > 0x7FFFFFFE )
        {
          v21 = -2147024809;
          if ( cchDest )
            *a4 = 0;
        }
        else
        {
          return (unsigned int)StringCopyWorkerW(a4, cchDest, v14, v16, v22);
        }
        return v21;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v10;
}
