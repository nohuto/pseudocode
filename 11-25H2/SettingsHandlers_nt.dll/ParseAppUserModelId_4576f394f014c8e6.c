/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z
 * Callers:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 * Callees:
 *     ?_InitilizeStringBuffer@@YAXPEAG_K@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

int __fastcall ParseAppUserModelId(const unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3, unsigned __int16 *a4)
{
  unsigned __int16 *v6; // r9
  size_t *v7; // r8
  HRESULT v8; // r11d
  wchar_t *v9; // rax
  size_t *v10; // r11
  int result; // eax
  size_t Str[34]; // [rsp+20h] [rbp-138h] BYREF

  _InitilizeStringBuffer(a2);
  _InitilizeStringBuffer(v6);
  v8 = StringCchCopyW((unsigned __int16 *)Str, 0x82uLL, v7);
  if ( v8 < 0 )
  {
    if ( v8 == -2147024774 )
    {
      return -2147024809;
    }
    return v8;
  }
  else
  {
    v9 = wcsrchr((const wchar_t *)Str, 0x21u);
    if ( LOWORD(Str[0]) != 33 && v9 && (v10 = (size_t *)(v9 + 1), v9[1]) )
    {
      *v9 = 0;
      result = 1;
      if ( !a2 || (result = StringCchCopyW(a2, 0x41uLL, Str), result >= 0) )
      {
        if ( a4 )
        {
          return StringCchCopyW(a4, 0x41uLL, v10);
        }
      }
    }
    else
    {
      return -2147024809;
    }
  }
  return result;
}
