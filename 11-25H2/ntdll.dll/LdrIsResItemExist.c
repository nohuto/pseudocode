/*
 * XREFs of LdrIsResItemExist
 * Callers:
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetFromMUIMemCache
 *     LdrpSearchResourceSection_U
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrRscIsTypeExist
 */

int __fastcall LdrIsResItemExist(PVOID BaseOfImage, const wchar_t **a2, __int64 a3, unsigned int a4)
{
  _DWORD *v7; // rax
  unsigned __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // r9
  int result; // eax
  int v12; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+48h] [rbp-50h] BYREF
  _DWORD *v14; // [rsp+50h] [rbp-48h] BYREF
  int v15; // [rsp+58h] [rbp-40h] BYREF
  _QWORD v16[3]; // [rsp+60h] [rbp-38h] BYREF

  v12 = 0;
  v13 = 0LL;
  v7 = LdrpGetFromMUIMemCache((unsigned __int64)BaseOfImage, 0, 0LL, 8);
  v14 = v7;
  v8 = (unsigned __int64)v7;
  if ( v7 == (_DWORD *)-1LL )
  {
    return 0x80000;
  }
  if ( !v7 )
  {
    v16[1] = 1LL;
    v16[0] = L"MUI";
    v16[2] = 0LL;
    LdrpSearchResourceSection_U(BaseOfImage, (__int64)v16, 3u, 0x2000030u, (__int64)&v13);
    if ( v9 >= 0 )
    {
      v9 = LdrpAccessResourceDataNoMultipleLanguage(
             (__int64)BaseOfImage,
             (unsigned int *)v13,
             (unsigned __int64 *)&v14,
             &v15);
      if ( v9 >= 0 )
      {
        v8 = (unsigned __int64)v14;
        if ( *v14 == -20054323 )
        {
          goto LABEL_8;
        }
        v9 = -1073741701;
      }
    }
    v8 = 0LL;
LABEL_8:
    v10 = -1LL;
    if ( v8 )
    {
      v10 = v8;
    }
    LdrpSetAlternateResourceModuleHandle((__int64)BaseOfImage, 0LL, 0LL, v10, 0, 2, v9, 0LL);
    if ( v8 )
    {
      goto LABEL_11;
    }
    return 0x80000;
  }
LABEL_11:
  if ( (int)LdrRscIsTypeExist((unsigned int *)v8, *a2, a4, &v12) < 0 )
  {
    return 393216;
  }
  result = v12;
  if ( (*(_DWORD *)(v8 + 20) & 0x100) != 0 )
  {
    result = v12 | 0x100000;
  }
  if ( (*(_BYTE *)(v8 + 16) & 0x10) != 0 )
  {
    return result | 0x200000;
  }
  return result;
}
