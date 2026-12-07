/*
 * XREFs of ?CreateDriverEffectPackConfiguration@EffectPackConfiguration@@SAJPEAUIPropertyStore@@0AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 * Callers:
 *     ?CreateDriverEffectPackInstance@EffectPack@@SAJPEAUIPropertyStore@@0PEAVCEndpointCharacteristics@@PEBU_tlgProvider_t@@AEAV?$shared_ptr@VEffectPack@@@std@@@Z
 * Callees:
 *     ??0EffectPackConfiguration@@QEAA@U_GUID@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?AddMultiple@CAudioSignalProcessingModeArray@@QEAAJIPEBU_GUID@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?ReadConfiguration@EffectPackConfiguration@@QEAAJPEAUIPropertyStore@@00W4ValidEffectPackConfigurationSettings@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall EffectPackConfiguration::CreateDriverEffectPackConfiguration(
        struct IPropertyStore *a1,
        struct IPropertyStore *a2,
        _QWORD *a3)
{
  struct IPropertyStore *v4; // rsi
  char *v5; // rax
  std::_Ref_count_base *v6; // rbx
  __int64 v7; // r15
  void *v9; // r14
  unsigned __int8 v10; // r12
  unsigned __int32 v11; // eax
  __int64 v12; // rsi
  HRESULT v13; // eax
  unsigned __int32 v14; // r14d
  struct IPropertyStore *v15; // r13
  int Configuration; // eax
  unsigned int v17; // esi
  char *v18; // rsi
  char *v19; // r12
  __int64 v20; // rax
  __int64 v21; // r14
  int v22; // r13d
  __int64 v23; // rcx
  int v24; // r15d
  __int64 v25; // r11
  unsigned __int32 ulVal; // eax
  __int64 v27; // rsi
  HRESULT v28; // eax
  unsigned __int32 v29; // r14d
  __int64 v30; // r8
  __int64 v31; // r9
  CAudioSignalProcessingModeArray *v32; // rax
  int v33; // eax
  unsigned int v34; // r14d
  PROPVARIANT pvar; // [rsp+30h] [rbp-C8h] BYREF
  void *v36[2]; // [rsp+48h] [rbp-B0h] BYREF
  struct IPropertyStore *v37; // [rsp+58h] [rbp-A0h]
  struct _GUID v38; // [rsp+60h] [rbp-98h] BYREF
  _QWORD *v39; // [rsp+70h] [rbp-88h]
  CLSID pclsid; // [rsp+78h] [rbp-80h] BYREF
  CLSID Buf1; // [rsp+88h] [rbp-70h] BYREF
  _DWORD v42[3]; // [rsp+98h] [rbp-60h] BYREF
  char v43; // [rsp+A4h] [rbp-54h] BYREF
  _DWORD v44[3]; // [rsp+A8h] [rbp-50h] BYREF
  char v45; // [rsp+B4h] [rbp-44h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v39 = a3;
  v37 = a2;
  v4 = a1;
  *(_QWORD *)&Buf1.Data1 = a1;
  v5 = (char *)operator new(0x818uLL);
  v6 = (std::_Ref_count_base *)v5;
  *(_QWORD *)&pclsid.Data1 = v5;
  if ( v5 )
  {
    *(_OWORD *)v5 = 0LL;
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 3) = 1;
    *(_QWORD *)v5 = &std::_Ref_count_obj2<EffectPackConfiguration>::`vftable';
    v38 = (struct _GUID)DRIVER_APO_EFFECTPACK_ID;
    EffectPackConfiguration::EffectPackConfiguration((EffectPackConfiguration *)(v5 + 16), &v38);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = (__int64)v6 + 16;
  *(_QWORD *)&v38.Data1 = (char *)v6 + 16;
  *(_QWORD *)v38.Data4 = v6;
  if ( v6 == (std::_Ref_count_base *)-16LL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      701LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpack.cpp",
      (const char *)0x8007000ELL);
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)0xFFFFFFFFFFFFFFF0LL);
    return 2147942414LL;
  }
  if ( !a2 || g_bIsGlobalDisableThirdPartyEnhancements )
  {
LABEL_60:
    std::shared_ptr<std::function<void (void)>>::operator=(v39, (__int64 *)&v38);
    if ( *(_QWORD *)v38.Data4 )
    {
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v38.Data4);
    }
    return 0LL;
  }
  v9 = 0LL;
  v36[0] = 0LL;
  v36[1] = 0LL;
  v10 = 0;
  memset(&pvar, 0, sizeof(pvar));
  if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v4->lpVtbl->GetValue)(
         v4,
         &PKEY_Constrained_APO_ProcessingMode_List_For_Streaming,
         &pvar) < 0
    || pvar.vt != 4127
    || (v11 = pvar.ulVal) == 0 )
  {
LABEL_25:
    PropVariantClear(&pvar);
    v15 = v37;
    Configuration = EffectPackConfiguration::ReadConfiguration(v7, (__int64)v37, v37, v4, ((v10 ^ 1) << 6) | 0x10789u);
    v17 = Configuration;
    if ( Configuration < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        748LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpack.cpp",
        (const char *)(unsigned int)Configuration);
      if ( v9 )
      {
        free(v9);
      }
      if ( v6 )
      {
        std::_Ref_count_base::_Decref(v6);
      }
      return v17;
    }
    if ( v10 )
    {
      v44[0] = 0;
      v44[1] = 1;
      v44[2] = 3;
      v18 = (char *)v44;
      do
      {
        v42[0] = 0;
        v42[1] = 1;
        v42[2] = 2;
        v19 = (char *)v42;
        v20 = 3LL * *(int *)v18;
        *(_QWORD *)&pclsid.Data1 = v20;
        do
        {
          v21 = 32 * (v20 + *(unsigned int *)v19);
          v22 = *(_DWORD *)(v21 + v7 + 1328);
          v23 = *(_QWORD *)(v21 + v7 + 1336);
          *(_QWORD *)&Buf1.Data1 = v23;
          if ( v22 )
          {
            v24 = v22 - 1;
            if ( v22 - 1 >= 0 )
            {
              do
              {
                if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                                     (__int64)v36,
                                     (_QWORD *)(v23 + 16LL * (unsigned int)v24)) == -1 )
                {
                  memcpy_0((void *)v25, (const void *)(v25 + 16), 16LL * (unsigned int)(v22 - v24 - 1));
                  --v22;
                }
                --v24;
                v23 = *(_QWORD *)&Buf1.Data1;
              }
              while ( v24 >= 0 );
              v20 = *(_QWORD *)&pclsid.Data1;
            }
            v7 = (__int64)v6 + 16;
            *(_DWORD *)((char *)v6 + v21 + 1344) = v22;
          }
          v19 += 4;
        }
        while ( v19 != &v43 );
        v18 += 4;
      }
      while ( v18 != &v45 );
      v15 = v37;
    }
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v15->lpVtbl->GetValue)(
           v15,
           &PKEY_APO_SWFallback_ProcessingModes,
           &pvar) >= 0
      && pvar.vt == 4127 )
    {
      ulVal = pvar.ulVal;
      if ( pvar.lVal )
      {
        v27 = 0LL;
        while ( (unsigned int)v27 < ulVal )
        {
          Buf1 = 0LL;
          v28 = CLSIDFromString(*(LPCOLESTR *)&pvar.bstrblobVal.pData[8 * v27], &Buf1);
          v29 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              786LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpack.cpp",
              (const char *)(unsigned int)v28);
            PropVariantClear(&pvar);
            ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v36);
            if ( v6 )
            {
              std::_Ref_count_base::_Decref(v6);
            }
            return v29;
          }
          if ( memcmp_0(&Buf1, &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf, 0x10uLL) )
          {
            v32 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                                       (unsigned __int64 *)(v7 + 2040),
                                                       0LL,
                                                       v30,
                                                       v31);
            v33 = CAudioSignalProcessingModeArray::AddMultiple(v32, 1u, &Buf1);
            v34 = v33;
            if ( v33 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                790LL,
                (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpack.cpp",
                (const char *)(unsigned int)v33);
              PropVariantClear(&pvar);
              ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v36);
              if ( v6 )
              {
                std::_Ref_count_base::_Decref(v6);
              }
              return v34;
            }
          }
          v27 = (unsigned int)(v27 + 1);
          ulVal = pvar.ulVal;
        }
      }
    }
    PropVariantClear(&pvar);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v36);
    goto LABEL_60;
  }
  v10 = 1;
  v12 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)v12 >= v11 )
    {
      v7 = (__int64)v6 + 16;
      v4 = *(struct IPropertyStore **)&Buf1.Data1;
      goto LABEL_25;
    }
    pclsid = 0LL;
    v13 = CLSIDFromString(*(LPCOLESTR *)&pvar.bstrblobVal.pData[8 * v12], &pclsid);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        720LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpack.cpp",
        (const char *)(unsigned int)v13);
      PropVariantClear(&pvar);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v36);
      if ( v6 )
      {
        std::_Ref_count_base::_Decref(v6);
      }
      return v14;
    }
    if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((__int64)v36, &pclsid) )
    {
      break;
    }
    v12 = (unsigned int)(v12 + 1);
    v9 = v36[0];
    v11 = pvar.ulVal;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    721LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpack.cpp",
    (const char *)0x8007000ELL);
  PropVariantClear(&pvar);
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v36);
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  return 2147942414LL;
}
