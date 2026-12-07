/*
 * XREFs of LdrpGetRcConfig
 * Callers:
 *     LdrLoadAlternateResourceModule
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpCompareServiceChecksum
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     LdrpVerifyAlternateResourceModuleEx
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetFromMUIMemCache
 *     LdrpSearchResourceSection_U
 *     LdrpSetAlternateResourceModuleHandle
 */

_DWORD *__fastcall LdrpGetRcConfig(PVOID BaseOfImage, __int64 a2, char a3, char a4)
{
  _DWORD *result; // rax
  int v7; // eax
  _DWORD *v8; // rsi
  __int64 v9; // r9
  _DWORD *v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF
  int v12; // [rsp+50h] [rbp-38h] BYREF
  const wchar_t *v13; // [rsp+58h] [rbp-30h]
  __int64 v14; // [rsp+60h] [rbp-28h]
  __int64 v15; // [rsp+68h] [rbp-20h]

  v11 = 0LL;
  v10 = 0LL;
  if ( !a4 )
  {
    goto LABEL_6;
  }
  result = LdrpGetFromMUIMemCache((unsigned __int64)BaseOfImage, 0, 0LL, 8);
  v10 = result;
  if ( result == (_DWORD *)-1LL )
  {
    return 0LL;
  }
  if ( !result )
  {
LABEL_6:
    v13 = L"MUI";
    v14 = 1LL;
    v15 = 0LL;
    v7 = LdrpSearchResourceSection_U(BaseOfImage, (__int64)&v11);
    if ( v7 >= 0 )
    {
      v7 = LdrpAccessResourceDataNoMultipleLanguage(
             (__int64)BaseOfImage,
             (unsigned int *)v11,
             (unsigned __int64 *)&v10,
             &v12);
      if ( v7 >= 0 )
      {
        v8 = v10;
        if ( *v10 == -20054323 )
        {
LABEL_11:
          if ( a3 )
          {
            v9 = -1LL;
            if ( v8 )
            {
              v9 = (__int64)v8;
            }
            LdrpSetAlternateResourceModuleHandle((__int64)BaseOfImage, 0LL, 0LL, v9, 0, 2, v7, 0LL);
          }
          return v8;
        }
        v7 = -1073741701;
      }
    }
    v8 = 0LL;
    goto LABEL_11;
  }
  return result;
}
