/*
 * XREFs of ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18000733C
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180007980 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180006A6C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z @ 0x180006C34 (-CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800F2A2C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x18010CAE0 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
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
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbp
  __int64 v13; // rdx
  unsigned __int16 *v14; // rax
  const unsigned __int16 *SubString; // rax
  const unsigned __int16 *v16; // r15
  __int64 v17; // rcx
  const unsigned __int16 *v18; // rdx
  unsigned int v19; // ebx
  unsigned int v20; // r12d
  const unsigned __int16 *v21; // r14
  __int64 v23; // rdx
  __int64 v24; // rcx
  _WORD *v25; // rax
  __int64 v26; // rdx
  unsigned int v27; // ebx
  unsigned int v28; // esi
  int v29; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HLOCAL hMem; // [rsp+60h] [rbp+8h] BYREF
  HLOCAL v32; // [rsp+70h] [rbp+18h] BYREF

  if ( !a1 )
  {
    v6 = -2147024809;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)v6,
      v29);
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
    goto LABEL_34;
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
  v11 = (unsigned __int16 *)LocalAlloc(0, v10 + 2);
  v12 = v11;
  if ( !v11 )
  {
    v6 = -2147024809;
    goto LABEL_26;
  }
  memcpy_s(v11, v10 + 2, L"(WIN://SYSAPPID Contains \"", v10);
  v13 = 0x7FFFFFFFLL;
  v12[v10 / 2] = 0;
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
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)v6,
      v29);
    if ( !v12 )
      return v6;
    goto LABEL_31;
  }
  SubString = Common::String::CaseInsensitiveGetSubString(a1, v7, v12, v13 != 0 ? 0x7FFFFFFF - v13 : 0);
  v16 = SubString;
  if ( !SubString )
  {
LABEL_24:
    LocalFree(v12);
    return 0LL;
  }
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
  if ( v17 )
  {
    if ( (_DWORD)v17 == 0x7FFFFFFF )
      goto LABEL_24;
    v19 = 0;
    v20 = 0x7FFFFFFF - v17 - 1;
    while ( 1 )
    {
      if ( v19 > v20 )
        goto LABEL_24;
      v21 = &v16[v19];
      if ( Common::String::CaseInsensitiveEquals(v21, 1u, L"\"", 1u) )
        break;
      ++v19;
    }
    if ( !v21 )
      goto LABEL_24;
    if ( v21 == (const unsigned __int16 *)-2LL )
    {
      v6 = -2147024809;
    }
    else
    {
      v24 = 0x7FFFFFFFLL;
      v25 = v21 + 1;
      do
      {
        if ( !*v25 )
          break;
        ++v25;
        --v24;
      }
      while ( v24 );
      v6 = v24 == 0 ? 0x80070057 : 0;
      v26 = (0x7FFFFFFF - v24) & ((unsigned __int128)-(__int128)(unsigned __int64)v24 >> 64);
      if ( v24 )
      {
        if ( (unsigned int)v26 >= 2 )
        {
          v27 = 0;
          v28 = v26 - 2;
          while ( v27 <= v28 )
          {
            if ( Common::String::CaseInsensitiveEquals(&v21[v27 + 1], 2u, L"\")", 2u) )
            {
              if ( &v21[v27 + 1] )
              {
                wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  &hMem,
                  v21 + 1,
                  v27);
                v32 = *a2;
                *a2 = 0LL;
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                  a2,
                  &hMem);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                  &hMem,
                  &v32);
                if ( v32 )
                  LocalFree(v32);
                if ( hMem )
                  LocalFree(hMem);
              }
              goto LABEL_24;
            }
            ++v27;
          }
        }
        goto LABEL_24;
      }
    }
    v23 = 69LL;
    goto LABEL_30;
  }
  v23 = 62LL;
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
    (const char *)v6,
    v29);
LABEL_31:
  LocalFree(v12);
  return v6;
}
