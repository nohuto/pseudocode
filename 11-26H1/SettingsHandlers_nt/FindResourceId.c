/*
 * XREFs of FindResourceId @ 0x180239BC8
 * Callers:
 *     GetLocalizedName @ 0x180239F40 (GetLocalizedName.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     StringCchCopyW @ 0x180238440 (StringCchCopyW.c)
 */

__int64 __fastcall FindResourceId(STRSAFE_LPCWSTR pszSrc, _DWORD *a2)
{
  HRESULT v3; // ebx
  wchar_t *v4; // rax
  wchar_t *v5; // rdi
  int v6; // eax
  wchar_t Str[8]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+50h] [rbp-18h]

  v10 = 0;
  *(_OWORD *)Str = 0LL;
  v9 = 0LL;
  v3 = StringCchCopyW(Str, 0x12uLL, pszSrc);
  if ( v3 >= 0 )
  {
    v4 = wcschr(Str, 0x2Du);
    v5 = v4;
    v3 = -2147467259;
    if ( v4 )
    {
      *v4 = 0;
      if ( CompareStringW(0x7Fu, 0, (PCNZWCH)Str, -1, L"@tzres.dll,", -1) == 2 )
      {
        v6 = _o__wtoi(v5 + 1);
        if ( v6 )
        {
          *a2 = v6;
          return 0;
        }
      }
    }
  }
  return (unsigned int)v3;
}
