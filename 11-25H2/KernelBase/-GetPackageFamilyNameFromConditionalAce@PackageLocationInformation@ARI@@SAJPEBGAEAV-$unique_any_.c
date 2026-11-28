/*
 * XREFs of ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180020AD4
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z @ 0x180020E24 (-CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180074510 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800747B8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074A0C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x1800F1DE0 (-replace@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral.c)
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x18010D734 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 */

__int64 __fastcall ARI::PackageLocationInformation::GetPackageFamilyNameFromConditionalAce(
        unsigned __int16 *a1,
        HLOCAL *a2)
{
  unsigned __int16 *v4; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // r15
  __int64 v8; // rcx
  const wchar_t *v9; // rax
  rsize_t v10; // rbx
  char *v11; // rax
  char *v12; // rbp
  __int64 v13; // r8
  _WORD *v14; // rax
  const unsigned __int16 *SubString; // rax
  const unsigned __int16 *v16; // r14
  __int64 v17; // rdx
  const unsigned __int16 *v18; // rcx
  __int64 v19; // r8
  unsigned int v20; // ebx
  unsigned int v21; // r12d
  const unsigned __int16 *v22; // r15
  __int64 v24; // rdx
  unsigned int v25; // edi
  unsigned int v26; // esi
  __int64 v27; // rcx
  _WORD *v28; // rax
  __int64 v29; // rdx
  int v30; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HLOCAL v32; // [rsp+60h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp+18h] BYREF

  if ( !a1 )
  {
    v6 = -2147024809;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)v6,
      v30);
    return v6;
  }
  v4 = a1;
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v5;
  }
  while ( v5 );
  v6 = v5 == 0 ? 0x80070057 : 0;
  v7 = (0x7FFFFFFF - v5) & -(__int64)(v5 != 0);
  if ( !v5 )
    goto LABEL_35;
  v8 = 0x7FFFFFFFLL;
  v9 = L"(WIN://SYSAPPID Contains \"";
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v8;
  }
  while ( v8 );
  v10 = 2 * (v9 - L"(WIN://SYSAPPID Contains \"");
  v11 = (char *)LocalAlloc(0, v10 + 2);
  v12 = v11;
  if ( !v11 )
  {
    v6 = -2147024809;
    goto LABEL_27;
  }
  memcpy_s(v11, v10 + 2, L"(WIN://SYSAPPID Contains \"", v10);
  v32 = v12;
  *(_WORD *)&v12[v10] = 0;
  v13 = 0x7FFFFFFFLL;
  v14 = v12;
  do
  {
    if ( !*v14 )
      break;
    ++v14;
    --v13;
  }
  while ( v13 );
  v6 = v13 == 0 ? 0x80070057 : 0;
  if ( !v13 )
  {
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)v6,
      v30);
    if ( v12 )
      LocalFree(v12);
    return v6;
  }
  SubString = Common::String::CaseInsensitiveGetSubString(
                a1,
                v7,
                (const unsigned __int16 *)v12,
                v13 != 0 ? 0x7FFFFFFF - v13 : 0);
  v16 = SubString;
  if ( !SubString )
    goto LABEL_25;
  v17 = 0x7FFFFFFFLL;
  v18 = SubString;
  do
  {
    if ( !*v18 )
      break;
    ++v18;
    --v17;
  }
  while ( v17 );
  v6 = v17 == 0 ? 0x80070057 : 0;
  v19 = (0x7FFFFFFF - v17) & -(__int64)(v17 != 0);
  if ( v17 )
  {
    if ( (_DWORD)v19 )
    {
      v20 = 0;
      v21 = v19 - 1;
      while ( 1 )
      {
        if ( v20 > v21 )
          goto LABEL_25;
        v22 = &v16[v20];
        if ( (unsigned int)Common::String::CaseInsensitiveEquals(v22, 1u, L"\"", 1u) )
          break;
        ++v20;
      }
      if ( !v22 )
        goto LABEL_25;
      if ( v22 == (const unsigned __int16 *)-2LL )
      {
        v6 = -2147024809;
      }
      else
      {
        v27 = 0x7FFFFFFFLL;
        v28 = v22 + 1;
        do
        {
          if ( !*v28 )
            break;
          ++v28;
          --v27;
        }
        while ( v27 );
        v6 = v27 == 0 ? 0x80070057 : 0;
        v24 = (0x7FFFFFFF - v27) & ((unsigned __int128)-(__int128)(unsigned __int64)v27 >> 64);
        if ( v27 )
        {
          if ( (unsigned int)v24 >= 2 )
          {
            v25 = 0;
            v26 = v24 - 2;
            while ( v25 <= v26 )
            {
              if ( (unsigned int)Common::String::CaseInsensitiveEquals(&v22[v25 + 1], 2u, L"\")", 2u) )
              {
                if ( &v22[v25 + 1] )
                {
                  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                    &v32,
                    v22 + 1,
                    (2 * (v25 + 1LL) - 2) >> 1);
                  hMem = *a2;
                  *a2 = 0LL;
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                    a2,
                    &v32);
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
                    &v32,
                    &hMem);
                  if ( hMem )
                    LocalFree(hMem);
                  if ( v32 )
                    LocalFree(v32);
                }
                goto LABEL_25;
              }
              ++v25;
            }
          }
          goto LABEL_25;
        }
      }
      v29 = 69LL;
      goto LABEL_50;
    }
LABEL_25:
    LocalFree(v12);
    return 0LL;
  }
  v29 = 62LL;
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v29,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
    (const char *)v6,
    v30);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v32);
  return v6;
}
