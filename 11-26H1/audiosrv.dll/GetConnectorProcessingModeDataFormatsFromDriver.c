/*
 * XREFs of ?GetConnectorProcessingModeDataFormatsFromDriver@@YAJPEAUIMMDeviceEnumerator@@PEAUIPropertyStore@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAV?$unique_any_array_ptr@PEAUtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U23@_K@wil@@@Z
 * Callers:
 *     ?GetConnectorProcessingModeCharacteristicsFromDriver@CEndpointCharacteristics@@AEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_any_array_ptr@PEAUtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U23@_K@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall GetConnectorProcessingModeDataFormatsFromDriver(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        int a4,
        char **a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall *v13)(__int64, LARGE_INTEGER, __int64 **); // rbx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rax
  unsigned int v26; // ebx
  unsigned __int64 v27; // rcx
  IMalloc *v28; // rcx
  int v29; // ebx
  char *v30; // rsi
  unsigned int *v31; // rax
  char *v32; // r15
  char *v33; // rbx
  unsigned int i; // r14d
  __int64 v35; // r8
  struct tWAVEFORMATEX **v36; // rdx
  int v37; // eax
  unsigned int v38; // r12d
  char *v39; // rcx
  char *v40; // rax
  __int64 *v41; // [rsp+30h] [rbp-108h] BYREF
  int v42[2]; // [rsp+38h] [rbp-100h] BYREF
  __int64 *v43; // [rsp+40h] [rbp-F8h] BYREF
  __int64 *v44; // [rsp+48h] [rbp-F0h] BYREF
  unsigned int *v45; // [rsp+50h] [rbp-E8h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-E0h] BYREF
  void *v47[2]; // [rsp+70h] [rbp-C8h] BYREF
  PROPVARIANT v48; // [rsp+80h] [rbp-B8h] BYREF
  unsigned __int64 v49; // [rsp+98h] [rbp-A0h] BYREF
  char *v50; // [rsp+A0h] [rbp-98h] BYREF
  char *v51; // [rsp+A8h] [rbp-90h]
  unsigned int **v52; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-80h] BYREF
  char v54; // [rsp+C0h] [rbp-78h]
  _DWORD v55[6]; // [rsp+C8h] [rbp-70h] BYREF
  struct _tagpropertykey v56; // [rsp+E0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v55[0] = 590439624;
  v55[1] = 1283267372;
  v55[2] = 1907779772;
  v55[3] = 1730509416;
  v55[4] = 1;
  if ( a4 == 3 )
  {
    v56 = PKEY_Endpoint_KeywordDetector_ConnectorId;
  }
  else
  {
    *(_QWORD *)&v56.fmtid.Data1 = 0x41B43EBB9A82A7DBLL;
    *(_QWORD *)v56.fmtid.Data4 = 0xFC181731B718BA83uLL;
    v56.pid = 1;
  }
  memset(&pvar, 0, sizeof(pvar));
  v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, v55, &pvar);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( pvar.vt == 31 )
    {
      memset(&v48, 0, sizeof(v48));
      v11 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(
              a2,
              &v56,
              &v48);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v41 = 0LL;
        v13 = *(__int64 (__fastcall **)(__int64, LARGE_INTEGER, __int64 **))(*(_QWORD *)a1 + 40LL);
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v41);
        v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v13)(a1, (LARGE_INTEGER)pvar.hVal.QuadPart, &v41);
        v15 = v14;
        if ( v14 >= 0 )
        {
          *(_QWORD *)v42 = 0LL;
          v16 = *v41;
          *(_QWORD *)v42 = 0LL;
          v17 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64))(v16 + 24))(
                  v41,
                  &GUID_2a07407e_6497_4a18_9787_32f79bd0d98f,
                  1LL);
          v18 = v17;
          if ( v17 >= 0 )
          {
            v43 = 0LL;
            v19 = **(_QWORD **)v42;
            v43 = 0LL;
            v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 **))(v19 + 56))(*(_QWORD *)v42, v48.ulVal, &v43);
            v21 = v20;
            if ( v20 >= 0 )
            {
              v44 = 0LL;
              v22 = *v43;
              v44 = 0LL;
              v23 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 **, int *))(v22 + 104))(
                      v43,
                      23LL,
                      &GUID_915aed0f_c782_41d6_b0dc_1ed22d1ee5cb,
                      &v44,
                      v42);
              v24 = v23;
              if ( v23 >= 0 )
              {
                v45 = 0LL;
                v25 = *v44;
                v52 = &v45;
                v53 = 0LL;
                v54 = 1;
                *(_OWORD *)v47 = *a3;
                v26 = (*(__int64 (__fastcall **)(__int64 *, void **, __int64 *))(v25 + 32))(v44, v47, &v53);
                wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v52);
                if ( (v26 & 0x80000000) == 0 )
                {
                  v27 = v45[1];
                  if ( (_DWORD)v27 )
                  {
                    v47[0] = 0LL;
                    v49 = 0LL;
                    v29 = ULongLongMult(v27, 8uLL, &v49);
                    if ( v29 < 0 || (v29 = CTCoAllocPolicy::Alloc(v28, 1, v49, v47), v29 < 0) )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        992LL,
                        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
                        (const char *)(unsigned int)v29);
                      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                        (void **)&v45,
                        0LL);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v42);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
                      PropVariantClear(&v48);
                      PropVariantClear(&pvar);
                      return (unsigned int)v29;
                    }
                    else
                    {
                      v30 = (char *)v47[0];
                      v31 = v45;
                      v47[1] = (void *)v45[1];
                      v32 = (char *)(v45 + 2);
                      v33 = 0LL;
                      for ( i = 0; i < v31[1]; ++i )
                      {
                        v35 = *(unsigned int *)&v32[4 * i];
                        if ( *(_DWORD *)&v32[v35] >= 0x52u )
                        {
                          v36 = (struct tWAVEFORMATEX **)&v30[8 * (_QWORD)v33++];
                          v37 = CloneWaveFormat((const struct tWAVEFORMATEX *)&v32[v35 + 64], v36);
                          v38 = v37;
                          if ( v37 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              1006LL,
                              (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
                              (const char *)(unsigned int)v37);
                            wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::reset((__int64)v47);
                            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                              (void **)&v45,
                              0LL);
                            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
                            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v42);
                            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
                            PropVariantClear(&v48);
                            PropVariantClear(&pvar);
                            return v38;
                          }
                          v31 = v45;
                        }
                      }
                      v47[0] = 0LL;
                      v47[1] = 0LL;
                      v50 = v30;
                      v51 = v33;
                      if ( a5 != &v50 )
                      {
                        wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::reset((__int64)a5);
                        v39 = *a5;
                        v40 = a5[1];
                        *a5 = v30;
                        a5[1] = v33;
                        v50 = v39;
                        v51 = v40;
                      }
                      wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::reset((__int64)&v50);
                      wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::reset((__int64)v47);
                      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                        (void **)&v45,
                        0LL);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v42);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
                      PropVariantClear(&v48);
                      PropVariantClear(&pvar);
                      return 0LL;
                    }
                  }
                  else
                  {
                    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                      (void **)&v45,
                      0LL);
                    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
                    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v42);
                    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
                    PropVariantClear(&v48);
                    PropVariantClear(&pvar);
                    return 2147943568LL;
                  }
                }
                else if ( v26 == -2147023728 || v26 == -2147024846 )
                {
                  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                    (void **)&v45,
                    0LL);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v42);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
                  PropVariantClear(&v48);
                  PropVariantClear(&pvar);
                  return v26;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    987LL,
                    (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
                    (const char *)v26);
                  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                    (void **)&v45,
                    0LL);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v42);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
                  PropVariantClear(&v48);
                  PropVariantClear(&pvar);
                  return v26;
                }
              }
              else if ( v23 == -2147467262 )
              {
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v42);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
                PropVariantClear(&v48);
                PropVariantClear(&pvar);
                return 2147500034LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  984LL,
                  (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
                  (const char *)(unsigned int)v23);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v42);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
                PropVariantClear(&v48);
                PropVariantClear(&pvar);
                return v24;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                981LL,
                (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
                (const char *)(unsigned int)v20);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v42);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
              PropVariantClear(&v48);
              PropVariantClear(&pvar);
              return v21;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              978LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
              (const char *)(unsigned int)v17);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v42);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
            PropVariantClear(&v48);
            PropVariantClear(&pvar);
            return v18;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            975LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
            (const char *)(unsigned int)v14);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
          PropVariantClear(&v48);
          PropVariantClear(&pvar);
          return v15;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          972LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
          (const char *)(unsigned int)v11);
        PropVariantClear(&v48);
        PropVariantClear(&pvar);
        return v12;
      }
    }
    else
    {
      PropVariantClear(&pvar);
      return 2290679812LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      968LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)(unsigned int)v8);
    PropVariantClear(&pvar);
    return v9;
  }
}
