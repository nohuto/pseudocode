/*
 * XREFs of ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x1800B99E0
 * Callers:
 *     ?IconGridItemArrayToString@@YAJPEAUIconGridItem@@_KAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800B96D0 (-IconGridItemArrayToString@@YAJPEAUIconGridItem@@_KAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$$BY02G@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEAY02$$CBG@Z @ 0x1800B9EB4 (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEBG@Z @ 0x180410E0C (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX_ea_180410E0C.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x180415650 (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 *     ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z @ 0x1804DBDBC (-ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x1805CBD08 (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036280 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180059CE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        void **a1,
        char **a2,
        __int64 a3)
{
  char **v3; // rbp
  char **v4; // r14
  __int64 v6; // r9
  char **i; // r8
  __int64 v8; // rax
  __int64 v9; // rdi
  _WORD *v10; // rax
  _BYTE *v11; // rbx
  _WORD *v12; // r11
  __int64 v13; // rsi
  char *v14; // r9
  unsigned __int64 v15; // rax
  _WORD *v16; // rcx
  int v17; // edi
  _WORD *v19; // rcx
  __int64 v20; // rcx
  _WORD *v21; // rdx
  unsigned __int64 v22; // r10
  __int64 v23; // r8
  signed __int64 v24; // r9
  __int16 v25; // cx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID v27; // [rsp+28h] [rbp-40h] BYREF
  char v28; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = &a2[a3];
  v4 = a2;
  v6 = 0LL;
  for ( i = a2; i != v3; ++i )
  {
    if ( *i )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)&(*i)[2 * v8] );
    }
    else
    {
      v8 = 0LL;
    }
    v6 += v8;
  }
  v27 = 0LL;
  if ( v6 == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDBF,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)0xFFFFFFFFFFFFFFFFLL);
  v9 = v6;
  v10 = CoTaskMemAlloc(2 * v6 + 2);
  if ( v10 )
  {
    *v10 = 0;
    v10[v9] = 0;
  }
  pv = v10;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    &v27,
    &pv);
  if ( pv )
    CoTaskMemFree(pv);
  v11 = v27;
  if ( !v27 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x743,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v12 = v27;
  v13 = v9 * 2 + 2;
  while ( v4 != v3 )
  {
    v14 = *v4;
    if ( !*v4 )
      goto LABEL_33;
    v15 = (&v11[v13] - (_BYTE *)v12) >> 1;
    if ( v12 )
    {
      if ( v15 > 0x7FFFFFFF )
      {
LABEL_41:
        v17 = -2147024809;
        *v12 = 0;
LABEL_42:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x74B,
          (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          (const char *)(unsigned int)v17);
        CoTaskMemFree(v11);
        return (unsigned int)v17;
      }
      v16 = v12;
      v17 = 0;
      if ( v15 )
      {
        v21 = v12;
        v22 = 2147483646 - v15;
        v23 = 0LL;
        v24 = v14 - (char *)v12;
        do
        {
          if ( !(v22 + v15) )
            break;
          v25 = *(_WORD *)((char *)v21 + v24);
          if ( !v25 )
            break;
          *v21 = v25;
          ++v23;
          ++v21;
          --v15;
        }
        while ( v15 );
        v19 = v21 - 1;
        v17 = -2147024774;
        if ( v15 )
        {
          v19 = v21;
          v17 = 0;
        }
        *v19 = 0;
        v20 = v23 - 1;
        if ( v15 )
          v20 = v23;
        v16 = &v12[v20];
        goto LABEL_31;
      }
    }
    else
    {
      if ( v15 )
        goto LABEL_41;
      v16 = 0LL;
      v17 = 0;
    }
    if ( *(_WORD *)v14 )
    {
      if ( !v12 )
      {
        v17 = -2147024809;
        goto LABEL_32;
      }
      v17 = -2147024774;
    }
LABEL_31:
    v12 = v16;
LABEL_32:
    if ( v17 < 0 )
      goto LABEL_42;
LABEL_33:
    ++v4;
  }
  if ( a1 == (void **)&v28 )
  {
    if ( v11 )
      CoTaskMemFree(v11);
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a1,
      v11);
  }
  return 0LL;
}
