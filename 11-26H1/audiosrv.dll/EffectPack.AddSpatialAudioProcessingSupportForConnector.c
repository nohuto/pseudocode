/*
 * XREFs of ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupport@EffectPack@@AEAAJXZ
 * Callees:
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeMap@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeMap@@_K@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Add@?$CSimpleMap@U_GUID@@U1@V?$CSimpleMapEqualHelper@U_GUID@@U1@@ATL@@@ATL@@QEAAHAEBU_GUID@@0@Z
 *     ?AddMultiple@CAudioSignalProcessingModeArray@@QEAAJIPEBU_GUID@@@Z
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?FormFactor@CEndpointCharacteristics@@QEAA?AW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0003@@XZ
 *     ?GetChainDescriptorForMode@SystemEffectDescriptor@@AEAAPEAVSystemEffectChainDescriptor@@U_GUID@@W4SED_RESOLVEOPT@@@Z
 *     ?GetDefaultEffectChainClsids@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@PEAIPEAPEAU_GUID@@@Z
 *     ?GetSystemEffectClsidsForMode@SystemEffectDescriptor@@QEAAJU_GUID@@W4SED_DISCOVERYSTATE@@PEAIPEAPEAU2@W4SED_RESOLVEOPT@@@Z
 *     ?IsAPOModeSupported@EffectPack@@QEAAHW4FXEnablementConsideration@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?Remove@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@@Z
 *     __security_check_cookie
 *     _lambda_0f4865090db26684d9cd8e0e8f9c3180_::_lambda_0f4865090db26684d9cd8e0e8f9c3180_
 *     std::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)_::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)___lambda_0f4865090db26684d9cd8e0e8f9c3180__&_0_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EffectPack::AddSpatialAudioProcessingSupportForConnector(EffectPack *this, unsigned int a2)
{
  unsigned __int64 v2; // r13
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  unsigned __int64 *v6; // r15
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  int v12; // r13d
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  int v16; // ebx
  __int64 v17; // r8
  __int64 v18; // r9
  void **v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // ebx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  SystemEffectDescriptor *v32; // rbx
  int SystemEffectClsidsForMode; // esi
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  SystemEffectDescriptor *v37; // r12
  __int64 ChainDescriptorForMode; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rbx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rax
  int v45; // eax
  __int64 v46; // rax
  int v47; // eax
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rax
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r9
  const struct _GUID *v62; // rbx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rax
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rax
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rax
  SystemEffectDescriptor *v72; // rax
  int OverridingChain; // eax
  __int64 v74; // rdx
  SystemEffectDescriptor *v75; // rax
  int DefaultEffectChainClsids; // eax
  SystemEffectDescriptor *v77; // rax
  void *v78; // rbx
  int v79; // eax
  int v80; // esi
  unsigned int v81[4]; // [rsp+40h] [rbp-C0h] BYREF
  GUID v82; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  SystemEffectDescriptor *v84; // [rsp+68h] [rbp-98h]
  GUID v85; // [rsp+70h] [rbp-90h] BYREF
  __int64 v86[7]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v87; // [rsp+B8h] [rbp-48h]
  __m128i v88[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v89; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v2 = (int)a2;
  v81[0] = a2;
  v85 = GUID_5bbc2c71_dec2_4ba3_961a_36f37d1cc8a5;
  lambda_0f4865090db26684d9cd8e0e8f9c3180_::_lambda_0f4865090db26684d9cd8e0e8f9c3180_(
    (__int64)v88,
    (__int64)this,
    &v85,
    v81);
  v4 = v2;
  v6 = (unsigned __int64 *)(v5 + 1712);
  if ( *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(v5 + 1616), v2, v7, v8) )
  {
    if ( *(_DWORD *)(gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v2, v9, v10) + 8) == 1 )
    {
      v36 = 1456LL;
      if ( (_DWORD)v2 != 1 )
      {
        v36 = 1472LL;
      }
      v37 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                        (_RTL_CRITICAL_SECTION *)((char *)this + v36),
                                        v2);
      v82 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      ChainDescriptorForMode = SystemEffectDescriptor::GetChainDescriptorForMode((__int64)v37, (__m128i *)&v82, 1);
      if ( ChainDescriptorForMode
        && *(_DWORD *)(ChainDescriptorForMode + 48)
        && (unsigned int)CEndpointCharacteristics::FormFactor(*((CEndpointCharacteristics **)this + 198)) == 9 )
      {
        v41 = std::function_long___cdecl_SystemEffectDescriptor___SystemEffectChainDescriptor____::function_long___cdecl_SystemEffectDescriptor___SystemEffectChainDescriptor______lambda_0f4865090db26684d9cd8e0e8f9c3180____0_(
                (__int64)v86,
                v88);
        v44 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v2, v42, v43);
        v82 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        v45 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                v44,
                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
        v26 = SystemEffectDescriptor::CreateOverridingChain(v37, &v82, 1u, (__int64)&v85, 1, v45 != -1, v41);
        if ( v26 < 0 )
        {
          v25 = 2655LL;
          goto LABEL_5;
        }
      }
      else
      {
        v89 = 0LL;
        v46 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v2, v39, v40);
        v82 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        v47 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                v46,
                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
        v26 = SystemEffectDescriptor::CreateOverridingChain(v37, &v82, 1u, (__int64)&v85, 1, v47 != -1, (__int64)v88);
        if ( v26 < 0 )
        {
          v25 = 2660LL;
          goto LABEL_5;
        }
      }
      return 0LL;
    }
    v84 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                      (_RTL_CRITICAL_SECTION *)((char *)this + 1456),
                                      v2);
    if ( (_DWORD)v2 != 1 )
    {
      v50 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v2, v48, v49);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v50,
                           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
      {
        v51 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v2, v48, v49);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                             v51,
                             &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) != -1 )
        {
          v52 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v2, v48, v49);
          if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                                v52,
                                &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
          {
            v25 = 2675LL;
            goto LABEL_4;
          }
          v55 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v2, v53, v54);
          if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
                                v55,
                                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
          {
            v26 = -2147418113;
            v25 = 2678LL;
            goto LABEL_5;
          }
          v58 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)this + 236, v2, v56, v57);
          if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                                v58,
                                v59,
                                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
          {
            v25 = 2679LL;
            goto LABEL_4;
          }
          *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 219, v2, v60, v61) = 1;
        }
      }
    }
    v82 = (GUID)0LL;
    v62 = *(const struct _GUID **)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v2, v48, v49);
    v65 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v2, v63, v64);
    CAudioSignalProcessingModeArray::AddMultiple((CAudioSignalProcessingModeArray *)&v82, *(_DWORD *)(v65 + 8), v62);
    if ( !(_DWORD)v2 )
    {
      v68 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v2, v66, v67);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v68,
                           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) != -1 )
      {
        v71 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v2, v69, v70);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                             v71,
                             &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1 )
        {
          v88[0] = (__m128i)GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          if ( !(unsigned int)EffectPack::IsAPOModeSupported(this, 1LL, v88, 0LL) )
          {
            v72 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                              (_RTL_CRITICAL_SECTION *)((char *)this + 1456),
                                              v2);
            v87 = 0LL;
            v88[0] = (__m128i)GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
            OverridingChain = SystemEffectDescriptor::CreateOverridingChain(v72, v88, 0, 0LL, 2, 0, (__int64)v86);
            v26 = OverridingChain;
            if ( OverridingChain < 0 )
            {
              v74 = 2718LL;
LABEL_59:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v74,
                (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                (const char *)(unsigned int)OverridingChain);
              goto LABEL_60;
            }
          }
        }
      }
      if ( (unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector((__int64)this, 0, 1LL) )
      {
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
          (__int64)&v82,
          &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf);
        v87 = 0LL;
        v88[0] = (__m128i)GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        SystemEffectDescriptor::CreateOverridingChain(
          (EffectPack *)((char *)this + 2016),
          v88,
          1u,
          (__int64)&v85,
          1,
          1,
          (__int64)v86);
        v88[0] = 0uLL;
        v81[0] = 0;
        pv = 0LL;
        v75 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                          (_RTL_CRITICAL_SECTION *)((char *)this + 1472),
                                          0LL);
        DefaultEffectChainClsids = SystemEffectDescriptor::GetDefaultEffectChainClsids(
                                     v75,
                                     (void **)v88,
                                     v81,
                                     (struct _GUID **)&pv);
        v26 = DefaultEffectChainClsids;
        if ( DefaultEffectChainClsids < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2737LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)DefaultEffectChainClsids);
          CoTaskMemFree(pv);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)v88);
LABEL_60:
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)&v82);
          return (unsigned int)v26;
        }
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)v88);
        v77 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                          (_RTL_CRITICAL_SECTION *)((char *)this + 1472),
                                          0LL);
        v78 = pv;
        v79 = SystemEffectDescriptor::SetDefaultEffectChain(
                v77,
                (struct CAudioSignalProcessingModeArray *)v88,
                v81[0],
                (struct _GUID *)pv);
        v80 = v79;
        if ( v79 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2740LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v79);
          CoTaskMemFree(v78);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)v88);
          v26 = v80;
          goto LABEL_60;
        }
        CoTaskMemFree(v78);
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)v88);
      }
    }
    if ( *(int *)v82.Data4 <= 0
      || (v87 = 0LL,
          OverridingChain = SystemEffectDescriptor::CreateOverridingChain(
                              v84,
                              (struct CAudioSignalProcessingModeArray *)&v82,
                              1u,
                              (__int64)&v85,
                              1,
                              1,
                              v86),
          v26 = OverridingChain,
          OverridingChain >= 0) )
    {
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)&v82);
      return 0LL;
    }
    v74 = 2746LL;
    goto LABEL_59;
  }
  v11 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v2, v9, v10);
  v12 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
          v11,
          &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf);
  v15 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4, v13, v14);
  v16 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
          v15,
          &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
  v19 = (void **)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4, v17, v18);
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v19);
  v22 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4, v20, v21);
  if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                        v22,
                        &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
  {
    v25 = 2586LL;
LABEL_4:
    v26 = -2147024882;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v26);
    return (unsigned int)v26;
  }
  *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 219, v4, v23, v24) = 1;
  if ( v12 == -1 )
  {
    v31 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)this + 236, v4, v28, v29);
    if ( v16 == -1 )
    {
      if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                            v31,
                            v30,
                            &GUID_00000000_0000_0000_0000_000000000000) )
      {
        v25 = 2600LL;
        goto LABEL_4;
      }
    }
    else if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                               v31,
                               v30,
                               &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
    {
      v25 = 2596LL;
      goto LABEL_4;
    }
  }
  v32 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                    (_RTL_CRITICAL_SECTION *)((char *)this + 1456),
                                    v4);
  v81[0] = 0;
  v82 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  SystemEffectClsidsForMode = SystemEffectDescriptor::GetSystemEffectClsidsForMode(
                                (__int64)v32,
                                (__m128i *)&v82,
                                0,
                                v81,
                                0LL,
                                1);
  if ( SystemEffectClsidsForMode < 0 )
  {
    v34 = 2610LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)SystemEffectClsidsForMode);
    return (unsigned int)SystemEffectClsidsForMode;
  }
  if ( v81[0] && (unsigned int)CEndpointCharacteristics::FormFactor(*((CEndpointCharacteristics **)this + 198)) == 9 )
  {
    v35 = std::function_long___cdecl_SystemEffectDescriptor___SystemEffectChainDescriptor____::function_long___cdecl_SystemEffectDescriptor___SystemEffectChainDescriptor______lambda_0f4865090db26684d9cd8e0e8f9c3180____0_(
            (__int64)v86,
            v88);
    v82 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    SystemEffectClsidsForMode = SystemEffectDescriptor::CreateOverridingChain(v32, &v82, 1u, (__int64)&v85, 1, 1, v35);
    if ( SystemEffectClsidsForMode < 0 )
    {
      v34 = 2620LL;
      goto LABEL_15;
    }
  }
  else
  {
    v89 = 0LL;
    v82 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    SystemEffectClsidsForMode = SystemEffectDescriptor::CreateOverridingChain(
                                  v32,
                                  &v82,
                                  1u,
                                  (__int64)&v85,
                                  1,
                                  1,
                                  (__int64)v88);
    if ( SystemEffectClsidsForMode < 0 )
    {
      v34 = 2624LL;
      goto LABEL_15;
    }
  }
  v89 = 0LL;
  v82 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  v26 = SystemEffectDescriptor::CreateOverridingChain(v32, &v82, 1u, (__int64)&v85, 2, 0, (__int64)v88);
  if ( v26 < 0 )
  {
    v25 = 2628LL;
    goto LABEL_5;
  }
  return 0LL;
}
