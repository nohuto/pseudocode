/*
 * XREFs of _lambda_21bb52552dca50bd40a51d823a555e21_::operator()
 * Callers:
 *     ?AddProcessingModeSupport_for_VSS@EffectPack@@AEAAJXZ
 * Callees:
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetDefaultEffectChainClsids@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@PEAIPEAPEAU_GUID@@@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?IsAPOModeSupported@EffectPack@@QEAAHW4FXEnablementConsideration@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_21bb52552dca50bd40a51d823a555e21_::operator()(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  unsigned __int64 v6; // r12
  _QWORD *v7; // r13
  unsigned __int64 v8; // r14
  int v9; // r15d
  __int64 SupportedConnectorModesInternal; // rsi
  int DefaultEffectChainClsids; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // rbx
  GUID v17; // xmm6
  int v18; // r14d
  __int64 v19; // rax
  int v20; // esi
  __int64 v21; // r8
  __int64 v22; // r9
  SystemEffectDescriptor *v23; // rax
  __int64 v24; // rcx
  int v25; // ebx
  __int64 v26; // rax
  _BOOL8 v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  SystemEffectDescriptor *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  _QWORD v36[2]; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v37[2]; // [rsp+58h] [rbp-71h] BYREF
  SystemEffectDescriptor *v38; // [rsp+60h] [rbp-69h]
  __int64 v39; // [rsp+68h] [rbp-61h]
  _BYTE v40[56]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-21h]
  __int64 v42; // [rsp+B0h] [rbp-19h]
  GUID v43; // [rsp+B8h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+57h]

  v6 = a2;
  v42 = a3;
  v7 = *(_QWORD **)a1;
  v8 = a2;
  v38 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                    (unsigned __int64 *)(*(_QWORD *)a1 + 1440LL),
                                    a2,
                                    a3,
                                    a4);
  v9 = 0;
  v36[0] = 0LL;
  v36[1] = 0LL;
  SupportedConnectorModesInternal = EffectPack::GetSupportedConnectorModesInternal(v7, v6, 1, 0);
  v39 = SupportedConnectorModesInternal;
  DefaultEffectChainClsids = SystemEffectDescriptor::GetDefaultEffectChainClsids(
                               v38,
                               (struct CAudioSignalProcessingModeArray *)v36,
                               v37,
                               0LL);
  if ( DefaultEffectChainClsids < 0 )
  {
    v12 = 2956LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)DefaultEffectChainClsids);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v36);
    v14 = *(_QWORD *)(a3 + 56);
    if ( v14 )
    {
      LOBYTE(v13) = v14 != a3;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, v13);
      *(_QWORD *)(a3 + 56) = 0LL;
    }
    return (unsigned int)DefaultEffectChainClsids;
  }
  if ( a5 <= 0 )
  {
LABEL_17:
    if ( (_DWORD)v6 != 1
      && !v9
      && (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         SupportedConnectorModesInternal,
                         &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) != -1 )
    {
      v25 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
              v24,
              &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
      v26 = std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)v40, a3);
      v27 = v25 != -1;
      v43 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      DefaultEffectChainClsids = SystemEffectDescriptor::CreateOverridingChain(
                                   v38,
                                   &v43,
                                   1u,
                                   (__int64)&unk_180189930,
                                   1u,
                                   v25 != -1,
                                   v26);
      if ( DefaultEffectChainClsids < 0 )
      {
        v12 = 2987LL;
        goto LABEL_3;
      }
      v43 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      if ( !(unsigned int)EffectPack::IsAPOModeSupported(v7, 1LL, (__int128 *)&v43, (unsigned int)v6) )
      {
        v33 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v7 + 182, v8, v31, v32);
        v41 = 0LL;
        v43 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        DefaultEffectChainClsids = SystemEffectDescriptor::CreateOverridingChain(
                                     v33,
                                     &v43,
                                     0,
                                     0LL,
                                     2u,
                                     v27,
                                     (__int64)v40);
        if ( DefaultEffectChainClsids < 0 )
        {
          v12 = 2993LL;
          goto LABEL_3;
        }
      }
    }
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v36);
    v35 = *(_QWORD *)(a3 + 56);
    if ( v35 )
    {
      LOBYTE(v34) = v35 != a3;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 32LL))(v35, v34);
      *(_QWORD *)(a3 + 56) = 0LL;
    }
    return 0LL;
  }
  *(_QWORD *)v37 = a5;
  v16 = 0LL;
  while ( 1 )
  {
    v17 = *off_1801D2320[v16];
    v43 = v17;
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         SupportedConnectorModesInternal,
                         &v43) == -1 )
    {
      v18 = 0;
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find((__int64)v36, &v43) == -1 )
      {
        goto LABEL_15;
      }
    }
    else
    {
      v18 = 1;
    }
    v19 = std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)v40, a3);
    v43 = v17;
    v20 = SystemEffectDescriptor::CreateOverridingChain(v38, &v43, 1u, (__int64)&unk_180189930, 1u, v18, v19);
    if ( v20 < 0 )
    {
      break;
    }
    v43 = v17;
    if ( !(unsigned int)EffectPack::IsAPOModeSupported(v7, 1LL, (__int128 *)&v43, (unsigned int)v6) )
    {
      v23 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v7 + 182, v6, v21, v22);
      v41 = 0LL;
      v43 = v17;
      v20 = SystemEffectDescriptor::CreateOverridingChain(v23, &v43, 0, 0LL, 2u, v18, (__int64)v40);
      if ( v20 < 0 )
      {
        v28 = 2973LL;
        goto LABEL_24;
      }
    }
    ++v9;
    SupportedConnectorModesInternal = v39;
LABEL_15:
    if ( ++v16 >= *(__int64 *)v37 )
    {
      v8 = v6;
      goto LABEL_17;
    }
  }
  v28 = 2967LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v28,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v20);
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v36);
  v30 = *(_QWORD *)(a3 + 56);
  if ( v30 )
  {
    LOBYTE(v29) = v30 != a3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 32LL))(v30, v29);
    *(_QWORD *)(a3 + 56) = 0LL;
  }
  return (unsigned int)v20;
}
