/*
 * XREFs of ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 * Callers:
 *     ?AddInternalVoiceProcessingMode@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@W4EnhancementsDisabledSupport@@@Z
 *     ?AddProcessingModeSupport_for_VSS@EffectPack@@AEAAJXZ
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 *     _lambda_37017b65805f6e5163fa8d3479b04443_::operator()
 * Callees:
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemEffectDescriptor::CreateOverridingChain(
        SystemEffectDescriptor *a1,
        _OWORD *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7)
{
  unsigned int v10; // edi
  __int64 v11; // rbx
  __int64 *v12; // rcx
  __int64 v13; // rdx
  void (__fastcall *v14)(__int64 *, __int64); // rax
  __int64 (__fastcall ***v16)(_QWORD, __int64 *); // rcx
  int OverridingChain; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  void *Block[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v21[7]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v22; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+47h]

  Block[0] = 0LL;
  Block[1] = 0LL;
  if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((__int64)Block, a2) )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      311LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)0x8007000ELL);
    if ( Block[0] )
    {
      free(Block[0]);
    }
    v11 = a7;
    v12 = *(__int64 **)(a7 + 56);
    if ( !v12 )
    {
      return v10;
    }
    v13 = *v12;
    v14 = *(void (__fastcall **)(__int64 *, __int64))(*v12 + 32);
LABEL_6:
    LOBYTE(v13) = v12 != (__int64 *)v11;
    v14(v12, v13);
    *(_QWORD *)(v11 + 56) = 0LL;
    return v10;
  }
  v22 = 0LL;
  v11 = a7;
  v16 = *(__int64 (__fastcall ****)(_QWORD, __int64 *))(a7 + 56);
  if ( v16 )
  {
    v22 = (**v16)(v16, v21);
  }
  OverridingChain = SystemEffectDescriptor::CreateOverridingChain(
                      a1,
                      (struct CAudioSignalProcessingModeArray *)Block,
                      a3,
                      a4,
                      a5,
                      a6,
                      v21);
  v10 = OverridingChain;
  if ( OverridingChain < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      312LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)(unsigned int)OverridingChain);
    if ( Block[0] )
    {
      free(Block[0]);
    }
    v12 = *(__int64 **)(a7 + 56);
    if ( !v12 )
    {
      return v10;
    }
    v14 = *(void (__fastcall **)(__int64 *, __int64))(*v12 + 32);
    goto LABEL_6;
  }
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(Block);
  v19 = *(_QWORD *)(a7 + 56);
  if ( v19 )
  {
    LOBYTE(v18) = v19 != a7;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, v18);
    *(_QWORD *)(a7 + 56) = 0LL;
  }
  return 0LL;
}
