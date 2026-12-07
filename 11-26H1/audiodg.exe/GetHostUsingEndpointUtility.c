/*
 * XREFs of ?GetHostUsingEndpointUtility@@YAJPEAUIMMDevice@@PEBUtWAVEFORMATEX@@HPEAPEAGPEAI@Z
 * Callers:
 *     ?GetPathToKsFilter@@YAXPEAUIMMDevice@@PEBUtWAVEFORMATEX@@PEAPEAGPEAI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UKSDATAFORMAT_WAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CreateKSFormatFromWFXFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAUKSDATAFORMAT_WAVEFORMATEX@@@Z
 *     ?KsFilterPathFromPnpDeviceId@@YAJPEBGPEAPEAG@Z
 *     ?reset@?$com_ptr_t@UIDeviceTopology@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall GetHostUsingEndpointUtility(
        struct IMMDevice *a1,
        const struct tWAVEFORMATEX *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        unsigned int *a5)
{
  int v8; // ebx
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, __int64 **); // rbx
  int v18; // eax
  __int64 v19; // rax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  int *v24; // [rsp+20h] [rbp-41h]
  __int64 v25; // [rsp+40h] [rbp-21h] BYREF
  __int64 *v26; // [rsp+48h] [rbp-19h] BYREF
  int v27[2]; // [rsp+50h] [rbp-11h] BYREF
  __int64 *v28; // [rsp+58h] [rbp-9h] BYREF
  unsigned __int16 *v29; // [rsp+60h] [rbp-1h] BYREF
  unsigned int *v30; // [rsp+68h] [rbp+7h] BYREF
  unsigned __int16 **v31; // [rsp+70h] [rbp+Fh] BYREF
  struct KSDATAFORMAT_WAVEFORMATEX *v32; // [rsp+78h] [rbp+17h] BYREF
  char v33; // [rsp+80h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  v30 = 0LL;
  v31 = (unsigned __int16 **)&v30;
  v32 = 0LL;
  v33 = 1;
  v8 = CreateKSFormatFromWFXFormat(a2, &v32);
  wil::details::out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v31);
  if ( v8 >= 0 )
  {
    lpVtbl = a1->lpVtbl;
    *(_QWORD *)v27 = 0LL;
    v24 = v27;
    v10 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64))lpVtbl->Activate)(
            a1,
            &GUID_2b0711de_dab7_4610_a16f_d3383749b220,
            23LL);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        125LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
        (const char *)(unsigned int)v10);
LABEL_5:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v27);
      goto LABEL_24;
    }
    v26 = 0LL;
    v11 = **(_QWORD **)v27;
    v26 = 0LL;
    LODWORD(v24) = 1;
    v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, _QWORD, _QWORD, int *, __int64 **))(v11 + 88))(
            *(_QWORD *)v27,
            v30,
            *v30,
            a3,
            v24,
            &v26);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        129LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
        (const char *)(unsigned int)v12);
LABEL_8:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
      goto LABEL_5;
    }
    v25 = 0LL;
    v13 = *v26;
    v25 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v13 + 32))(v26, 0LL, &v25);
    v8 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 32LL))(v25, a5);
      v8 = v14;
      if ( v14 >= 0 )
      {
        *((_WORD *)a5 + 1) = 0;
        v28 = 0LL;
        v16 = v25;
        v17 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v25 + 96LL);
        wil::com_ptr_t<IDeviceTopology,wil::err_returncode_policy>::reset((__int64 *)&v28);
        v18 = v17(v16, &v28);
        v8 = v18;
        if ( v18 >= 0 )
        {
          v29 = 0LL;
          v19 = *v28;
          v31 = &v29;
          v32 = 0LL;
          v33 = 1;
          v8 = (*(__int64 (__fastcall **)(__int64 *, struct KSDATAFORMAT_WAVEFORMATEX **))(v19 + 64))(v28, &v32);
          wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v31);
          if ( v8 >= 0 )
          {
            v22 = KsFilterPathFromPnpDeviceId(v29, a4);
            v8 = v22;
            if ( v22 >= 0 )
            {
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v29);
              wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v28);
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v25);
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v27);
              v8 = 0;
              goto LABEL_24;
            }
            v20 = (unsigned int)v22;
            v21 = 150LL;
          }
          else
          {
            v20 = (unsigned int)v8;
            v21 = 147LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v21,
            (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
            (const char *)v20);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v29);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            143LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
            (const char *)(unsigned int)v18);
        }
        wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v28);
        goto LABEL_12;
      }
      v15 = 136LL;
    }
    else
    {
      v15 = 133LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v14);
LABEL_12:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v25);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    122LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
    (const char *)(unsigned int)v8);
LABEL_24:
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v30,
    0LL);
  return (unsigned int)v8;
}
