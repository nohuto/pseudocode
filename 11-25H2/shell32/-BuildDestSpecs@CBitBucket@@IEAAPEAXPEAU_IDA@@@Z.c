/*
 * XREFs of ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1803E8EDC
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18016A170 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800B60BC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18016AAA0 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18021340C (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 *__fastcall CBitBucket::BuildDestSpecs(CBitBucket *this, struct _IDA *a2)
{
  unsigned __int16 *v3; // rdi
  signed int v4; // r8d
  unsigned __int64 v5; // rbx
  UINT v6; // esi
  const ITEMIDLIST *v7; // r15
  void **v8; // rax
  LPWSTR FileNameW; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  void *v15; // rcx
  int v16; // r8d
  wchar_t *v17; // rsi
  int v18; // r13d
  UINT v19; // eax
  const ITEMIDLIST *v20; // r15
  void **v21; // rax
  const unsigned __int16 *v22; // rax
  unsigned __int16 *v24; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v25; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0LL;
  v24 = 0LL;
  v4 = 0;
  pszPath = 0LL;
  v5 = 1LL;
  v6 = 0;
  if ( !a2 )
    goto LABEL_28;
  do
  {
    if ( v6 != -1 && v6 >= a2->cidl )
      break;
    v7 = (const ITEMIDLIST *)((char *)a2 + *(&a2[1].cidl + v6));
    if ( !v7 )
      break;
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
    v4 = CBitBucket::_OriginalPath(v7, (char **)v8);
    if ( v4 >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v10 = v5;
      v11 = -1LL;
      do
        ++v11;
      while ( FileNameW[v11] );
      v12 = v5 + v11 + 1;
      v13 = -1LL;
      if ( v12 >= v5 )
        v13 = v12;
      v5 = v13;
      v4 = v12 < v10 ? 0x80070216 : 0;
    }
    ++v6;
  }
  while ( v4 >= 0 );
  if ( v4 >= 0 )
  {
LABEL_28:
    v25 = 0LL;
    v16 = ULongLongMult(v5, 2uLL, &v25);
    if ( v16 >= 0 )
    {
      v16 = CTGlobalAllocPolicy::Alloc(v15, v14, v25, (void **)&v24);
      v3 = v24;
    }
    if ( v16 >= 0 )
    {
      v17 = v3;
      v24 = v3;
      v25 = v5;
      v18 = 0;
      v19 = 0;
      if ( a2 )
      {
        while ( v19 == -1 || v19 < a2->cidl )
        {
          v20 = (const ITEMIDLIST *)((char *)a2 + *(&a2[1].cidl + v19));
          if ( !v20 )
            break;
          v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
          if ( (int)CBitBucket::_OriginalPath(v20, (char **)v21) < 0 )
            goto LABEL_24;
          v22 = PathFindFileNameW(pszPath);
          v16 = StringCchCopyExW(v17, v5, v22, &v24, &v25, 0);
          if ( v16 < 0 )
            goto LABEL_24;
          v17 = ++v24;
          v5 = --v25;
          v19 = ++v18;
        }
        if ( v16 >= 0 )
          goto LABEL_25;
LABEL_24:
        GlobalFree(v3);
        v3 = 0LL;
      }
    }
  }
LABEL_25:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
  return v3;
}
