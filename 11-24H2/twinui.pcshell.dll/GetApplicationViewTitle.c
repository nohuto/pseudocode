/*
 * XREFs of ?GetApplicationViewTitle@@YAJPEAUHWND__@@PEAPEAG@Z
 * Callers:
 *     ?UpdateTitle@CTaskWindow@@UEAAXXZ
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall GetApplicationViewTitle(HWND hWnd, unsigned __int16 **a2)
{
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  LPARAM lParam; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 v13[260]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR v14[256]; // [rsp+230h] [rbp+130h] BYREF

  *a2 = 0LL;
  v14[0] = 0;
  memset_0(&lParam, 0, 0x208uLL);
  v4 = 255LL;
  result = StringCchPrintfW(v13, 255LL, L"ApplicationView_CustomWindowTitle#%u#", (unsigned int)hWnd);
  if ( (int)result >= 0 )
  {
    v6 = 255LL;
    v7 = v13;
    do
    {
      if ( !*v7 )
      {
        break;
      }
      ++v7;
      --v6;
    }
    while ( v6 );
    result = v6 == 0 ? 0x80070057 : 0;
    if ( v6 )
    {
      lParam = 255 - v6;
      if ( EnumPropsExW(hWnd, ApplicationViewTitleEnum, (LPARAM)&lParam) )
      {
        return 2147943568LL;
      }
      else
      {
        v8 = (char *)v13 - (char *)v14;
        v9 = v14;
        do
        {
          if ( v4 == -2147483391 )
          {
            break;
          }
          v10 = *(WCHAR *)((char *)v9 + v8);
          if ( !v10 )
          {
            break;
          }
          *v9++ = v10;
          --v4;
        }
        while ( v4 );
        v11 = v9 - 1;
        if ( v4 )
        {
          v11 = v9;
        }
        *v11 = 0;
        result = v4 == 0 ? 0x8007007A : 0;
        if ( v4 )
        {
          return _AllocString<CTCoAllocPolicy>((__int64)v9, v8, &v14[lParam], a2);
        }
      }
    }
  }
  return result;
}
