/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x1802801A4
 * Callers:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1802800D4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068678 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_InitilizeStringBuffer@@YAXPEAG_K@Z @ 0x1802802A0 (-_InitilizeStringBuffer@@YAXPEAG_K@Z.c)
 */

int __fastcall ParseAppUserModelId(const unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3, unsigned __int16 *a4)
{
  unsigned __int64 v6; // rdx
  unsigned __int16 *v7; // r9
  size_t *v8; // r8
  HRESULT v9; // r11d
  wchar_t *v10; // rax
  size_t *v11; // r11
  int result; // eax
  size_t Str[34]; // [rsp+20h] [rbp-138h] BYREF

  _InitilizeStringBuffer(a2, (unsigned __int64)a2);
  _InitilizeStringBuffer(v7, v6);
  v9 = StringCchCopyW((unsigned __int16 *)Str, 0x82uLL, v8);
  if ( v9 < 0 )
  {
    if ( v9 == -2147024774 )
      return -2147024809;
    return v9;
  }
  else
  {
    v10 = wcsrchr((const wchar_t *)Str, 0x21u);
    if ( LOWORD(Str[0]) != 33 && v10 && (v11 = (size_t *)(v10 + 1), v10[1]) )
    {
      *v10 = 0;
      result = 1;
      if ( !a2 || (result = StringCchCopyW(a2, 0x41uLL, Str), result >= 0) )
      {
        if ( a4 )
          return StringCchCopyW(a4, 0x41uLL, v11);
      }
    }
    else
    {
      return -2147024809;
    }
  }
  return result;
}
