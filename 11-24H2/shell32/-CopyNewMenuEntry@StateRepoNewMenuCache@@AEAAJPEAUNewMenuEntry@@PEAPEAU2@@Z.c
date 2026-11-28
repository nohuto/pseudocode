/*
 * XREFs of ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x18007D7EC
 * Callers:
 *     ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ @ 0x18007DD64 (--R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036280 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18007AB8C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ??$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA?AV?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@XZ @ 0x18007D1C4 (--$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA-AV-$unique_ptr@UNewMenuEntry@@U-$default_delet.c)
 *     memcpy_s_1 @ 0x1801EDF78 (memcpy_s_1.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall StateRepoNewMenuCache::CopyNewMenuEntry(
        StateRepoNewMenuCache *this,
        struct NewMenuEntry *a2,
        void ***a3)
{
  const char *v4; // r9
  void **v5; // rbx
  __int64 v6; // rdx
  char *v8; // rdi
  __int64 v9; // r14
  char *v10; // rax
  __int64 v11; // rcx
  rsize_t v12; // r12
  char *v13; // rax
  char *v14; // r15
  const char *v15; // r9
  const unsigned __int16 *v16; // rdx
  _BYTE *v17; // rdi
  __int64 v18; // rcx
  char *v19; // rax
  rsize_t v20; // r13
  char *v21; // rax
  char *v22; // r15
  const char *v23; // r9
  _BYTE *v24; // rdi
  __int64 v25; // rcx
  char *v26; // rax
  rsize_t v27; // r12
  char *v28; // rax
  char *v29; // r15
  const char *v30; // r9
  const unsigned __int16 *v31; // rdx
  _BYTE *v32; // rdi
  __int64 v33; // rcx
  char *v34; // rax
  rsize_t v35; // r12
  char *v36; // rax
  char *v37; // r15
  const char *v38; // r9
  _BYTE *v39; // rdi
  char *v40; // rax
  rsize_t v41; // r14
  char *v42; // rax
  char *v43; // rsi
  const char *v44; // r9
  const char *v45; // r9
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  *a3 = 0LL;
  wil::make_unique_nothrow<NewMenuEntry,>(&pv);
  v5 = (void **)pv;
  if ( !pv )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v8 = *(char **)a2;
  if ( !*(_QWORD *)a2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDBF,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v4);
  v9 = 0x7FFFFFFFLL;
  v10 = *(char **)a2;
  v11 = 0x7FFFFFFFLL;
  do
  {
    if ( !*(_WORD *)v10 )
      break;
    v10 += 2;
    --v11;
  }
  while ( v11 );
  v12 = 2 * ((v10 - v8) >> 1);
  v13 = (char *)CoTaskMemAlloc(v12 + 2);
  v14 = v13;
  if ( v13 )
  {
    memcpy_s_1(v13, v12 + 2, v8, v12);
    *(_WORD *)&v14[v12] = 0;
  }
  pv = v14;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v5,
    &pv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( !*v5 )
  {
    v6 = 156LL;
    goto LABEL_4;
  }
  v16 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
  if ( v16 )
  {
    wil::make_cotaskmem_string_nothrow((wil *)&pv, v16, 0xFFFFFFFFFFFFFFFFuLL, v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v5 + 1,
      &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( !v5[1] )
    {
      v6 = 162LL;
      goto LABEL_4;
    }
  }
  v17 = (_BYTE *)*((_QWORD *)a2 + 8);
  if ( !v17 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDBF,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v15);
  v18 = 0x7FFFFFFFLL;
  v19 = (char *)*((_QWORD *)a2 + 8);
  do
  {
    if ( !*(_WORD *)v19 )
      break;
    v19 += 2;
    --v18;
  }
  while ( v18 );
  v20 = 2 * ((v19 - v17) >> 1);
  v21 = (char *)CoTaskMemAlloc(v20 + 2);
  v22 = v21;
  if ( v21 )
  {
    memcpy_s_1(v21, v20 + 2, v17, v20);
    *(_WORD *)&v22[v20] = 0;
  }
  pv = v22;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v5 + 8,
    &pv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v5[8] )
  {
    v6 = 166LL;
    goto LABEL_4;
  }
  v24 = (_BYTE *)*((_QWORD *)a2 + 9);
  if ( !v24 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDBF,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v23);
  v25 = 0x7FFFFFFFLL;
  v26 = (char *)*((_QWORD *)a2 + 9);
  do
  {
    if ( !*(_WORD *)v26 )
      break;
    v26 += 2;
    --v25;
  }
  while ( v25 );
  v27 = 2 * ((v26 - v24) >> 1);
  v28 = (char *)CoTaskMemAlloc(v27 + 2);
  v29 = v28;
  if ( v28 )
  {
    memcpy_s_1(v28, v27 + 2, v24, v27);
    *(_WORD *)&v29[v27] = 0;
  }
  pv = v29;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v5 + 9,
    &pv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v5[9] )
  {
    v6 = 169LL;
    goto LABEL_4;
  }
  v31 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  if ( !v31 )
  {
    v32 = (_BYTE *)*((_QWORD *)a2 + 2);
    if ( !v32 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xDBF,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v30);
    v33 = 0x7FFFFFFFLL;
    v34 = (char *)*((_QWORD *)a2 + 2);
    do
    {
      if ( !*(_WORD *)v34 )
        break;
      v34 += 2;
      --v33;
    }
    while ( v33 );
    v35 = 2 * ((v34 - v32) >> 1);
    v36 = (char *)CoTaskMemAlloc(v35 + 2);
    v37 = v36;
    if ( v36 )
    {
      memcpy_s_1(v36, v35 + 2, v32, v35);
      *(_WORD *)&v37[v35] = 0;
    }
    pv = v37;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v5 + 2,
      &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v5[2] )
    {
      v39 = (_BYTE *)*((_QWORD *)a2 + 3);
      if ( !v39 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xDBF,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v38);
      v40 = (char *)*((_QWORD *)a2 + 3);
      do
      {
        if ( !*(_WORD *)v40 )
          break;
        v40 += 2;
        --v9;
      }
      while ( v9 );
      v41 = 2 * ((v40 - v39) >> 1);
      v42 = (char *)CoTaskMemAlloc(v41 + 2);
      v43 = v42;
      if ( v42 )
      {
        memcpy_s_1(v42, v41 + 2, v39, v41);
        *(_WORD *)&v43[v41] = 0;
      }
      pv = v43;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        v5 + 3,
        &pv);
      if ( pv )
        CoTaskMemFree(pv);
      if ( v5[3] )
        goto LABEL_53;
      v6 = 193LL;
    }
    else
    {
      v6 = 190LL;
    }
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    NewMenuEntry::`scalar deleting destructor'(v5);
    return 2147942414LL;
  }
  wil::make_cotaskmem_string_nothrow((wil *)&pv, v31, 0xFFFFFFFFFFFFFFFFuLL, v30);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v5 + 4,
    &pv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v5[4] )
  {
    v6 = 176LL;
    goto LABEL_4;
  }
  wil::make_cotaskmem_string_nothrow((wil *)&pv, *((const unsigned __int16 **)a2 + 5), 0xFFFFFFFFFFFFFFFFuLL, v44);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v5 + 5,
    &pv);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
  if ( !v5[5] )
  {
    v6 = 179LL;
    goto LABEL_4;
  }
  wil::make_cotaskmem_string_nothrow((wil *)&pv, *((const unsigned __int16 **)a2 + 6), 0xFFFFFFFFFFFFFFFFuLL, v45);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v5 + 6,
    &pv);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
  if ( !v5[6] )
  {
    v6 = 182LL;
    goto LABEL_4;
  }
  *((_DWORD *)v5 + 14) = *((_DWORD *)a2 + 14);
  *((_DWORD *)v5 + 15) = *((_DWORD *)a2 + 15);
LABEL_53:
  *a3 = v5;
  return 0LL;
}
