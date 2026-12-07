/*
 * XREFs of ?GetCompositeModuleInfo@@YAXPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@PEAUIComCatalog@@AEAV?$vector@EV?$allocator@E@std@@@3@PEAUIPropertyStore@@@Z
 * Callers:
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 * Callees:
 *     ??$insert@PEBE$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?GetModuleInfo@@YAXPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU_GUID@@PEAUIComCatalog@@PEAPEAG44PEA_NPEAUIPropertyStore@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     memcpy_s
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall GetCompositeModuleInfo(
        const unsigned __int16 *a1,
        unsigned int a2,
        __int64 *a3,
        struct IComCatalog *a4,
        __int64 a5,
        struct IPropertyStore *a6)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  char *v8; // r15
  char **v9; // r14
  const char *v10; // r9
  _WORD *v11; // r9
  __int64 v12; // rcx
  char *v13; // rax
  rsize_t v14; // r12
  char *v15; // rax
  char *v16; // r15
  __int64 v17; // rax
  const char *v18; // r9
  _WORD *v19; // r9
  __int64 v20; // rcx
  char *v21; // rax
  rsize_t v22; // r12
  char *v23; // rax
  char *v24; // r15
  __int64 v25; // rax
  _WORD *v26; // r9
  __int64 v27; // rcx
  char *v28; // rax
  rsize_t v29; // r12
  char *v30; // rax
  char *v31; // r15
  __int64 v32; // rax
  const char *v33; // r9
  const char *v34; // r9
  __int16 v35; // [rsp+50h] [rbp-A8h] BYREF
  char v36[6]; // [rsp+52h] [rbp-A6h] BYREF
  char *v37; // [rsp+58h] [rbp-A0h] BYREF
  unsigned int v38; // [rsp+60h] [rbp-98h]
  _WORD *v39; // [rsp+68h] [rbp-90h] BYREF
  _WORD *v40; // [rsp+70h] [rbp-88h] BYREF
  _WORD *v41; // [rsp+78h] [rbp-80h] BYREF
  char **v42; // [rsp+80h] [rbp-78h]
  __int64 *v43; // [rsp+88h] [rbp-70h]
  __int64 v44; // [rsp+90h] [rbp-68h] BYREF
  __int64 v45; // [rsp+98h] [rbp-60h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v48[9]; // [rsp+B0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v43 = a3;
  v38 = 0;
  v6 = a5;
  while ( 1 )
  {
    v7 = *v43;
    if ( v38 >= (unsigned __int64)((a3[1] - *v43) >> 4) )
    {
      break;
    }
    try
    {
      v8 = (char *)(16LL * v38);
      v37 = v8;
      v9 = (char **)(v6 + 8);
      v42 = (char **)(v6 + 8);
      std::vector<unsigned char>::insert<unsigned char const *,0>(
        (_QWORD *)v6,
        &v44,
        *(char **)(v6 + 8),
        &v8[v7],
        (__int64)&v8[v7 + 16]);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x122,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v10);
      v6 = a5;
      v9 = v42;
      v8 = v37;
    }
    v41 = 0LL;
    v40 = 0LL;
    v39 = 0LL;
    v35 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v39,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v40,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v41,
      0LL);
    GetModuleInfo(a1, a2, (const struct _GUID *)&v8[*v43], a4, &v41, &v40, &v39, (bool *)&v35, a6);
    v11 = v41;
    if ( !v41 )
    {
      v12 = 0x7FFFFFFFLL;
      v13 = (char *)&unk_1400C7FDC;
      do
      {
        if ( !*(_WORD *)v13 )
        {
          break;
        }
        v13 += 2;
        --v12;
      }
      while ( v12 );
      v14 = 2 * ((v13 - (char *)&unk_1400C7FDC) >> 1);
      v15 = (char *)CoTaskMemAlloc(v14 + 2);
      v16 = v15;
      if ( v15 )
      {
        memcpy_s(v15, v14 + 2, &unk_1400C7FDC, v14);
        *(_WORD *)&v16[v14] = 0;
      }
      v37 = v16;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)&v41,
        (void **)&v37);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v37);
      v11 = v41;
      if ( !v41 )
      {
        goto LABEL_30;
      }
    }
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v11[v17] );
    try
    {
      std::vector<unsigned char>::insert<unsigned char const *,0>((_QWORD *)v6, &v45, *v9, v11, (__int64)&v11[v17 + 1]);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x13D,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v18);
      v6 = a5;
      v9 = v42;
    }
    v19 = v40;
    if ( !v40 )
    {
      v20 = 0x7FFFFFFFLL;
      v21 = (char *)&unk_1400C7FDC;
      do
      {
        if ( !*(_WORD *)v21 )
        {
          break;
        }
        v21 += 2;
        --v20;
      }
      while ( v20 );
      v22 = 2 * ((v21 - (char *)&unk_1400C7FDC) >> 1);
      v23 = (char *)CoTaskMemAlloc(v22 + 2);
      v24 = v23;
      if ( v23 )
      {
        memcpy_s(v23, v22 + 2, &unk_1400C7FDC, v22);
        *(_WORD *)&v24[v22] = 0;
      }
      v37 = v24;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)&v40,
        (void **)&v37);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v37);
      v19 = v40;
      if ( !v40 )
      {
        goto LABEL_30;
      }
    }
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( v19[v25] );
    std::vector<unsigned char>::insert<unsigned char const *,0>((_QWORD *)v6, &v46, *v9, v19, (__int64)&v19[v25 + 1]);
    v26 = v39;
    if ( !v39 )
    {
      v27 = 0x7FFFFFFFLL;
      v28 = (char *)&unk_1400C7FDC;
      do
      {
        if ( !*(_WORD *)v28 )
        {
          break;
        }
        v28 += 2;
        --v27;
      }
      while ( v27 );
      v29 = 2 * ((v28 - (char *)&unk_1400C7FDC) >> 1);
      v30 = (char *)CoTaskMemAlloc(v29 + 2);
      v31 = v30;
      if ( v30 )
      {
        memcpy_s(v30, v29 + 2, &unk_1400C7FDC, v29);
        *(_WORD *)&v31[v29] = 0;
      }
      v37 = v31;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)&v39,
        (void **)&v37);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v37);
      v26 = v39;
      if ( !v39 )
      {
LABEL_30:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v39);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v40);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v41);
        return;
      }
    }
    v32 = -1LL;
    do
    {
      ++v32;
    }
    while ( v26[v32] );
    try
    {
      std::vector<unsigned char>::insert<unsigned char const *,0>((_QWORD *)v6, &v47, *v9, v26, (__int64)&v26[v32 + 1]);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x165,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v33);
      v6 = a5;
      v9 = v42;
    }
    try
    {
      std::vector<unsigned char>::insert<unsigned char const *,0>((_QWORD *)v6, v48, *v9, &v35, (__int64)v36);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x16E,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v34);
      v6 = a5;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v39);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v40);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v41);
    ++v38;
  }
}
