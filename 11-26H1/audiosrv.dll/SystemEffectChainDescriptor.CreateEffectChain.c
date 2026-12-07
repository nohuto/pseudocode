/*
 * XREFs of ?CreateEffectChain@SystemEffectChainDescriptor@@KAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@I1AEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@Z
 * Callers:
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?FixupProcessingModeSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@@Z
 * Callees:
 *     ??$make_shared@VSystemEffectChainDescriptor@@$$V@std@@YA?AV?$shared_ptr@VSystemEffectChainDescriptor@@@0@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AddMultiple@CAudioSignalProcessingModeArray@@QEAAJIPEBU_GUID@@@Z
 *     ?ReplaceEffectChain@SystemEffectChainDescriptor@@IEAAJIPEBU_GUID@@I0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemEffectChainDescriptor::CreateEffectChain(
        __int64 a1,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        struct _GUID *a5,
        CAudioSignalProcessingModeArray **a6)
{
  CAudioSignalProcessingModeArray **v10; // rax
  CAudioSignalProcessingModeArray *v11; // rsi
  volatile signed __int32 *v12; // rbx
  int v13; // edi
  std::_Ref_count_base *v14; // rcx
  __int64 v16; // rdx
  __int64 v17; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v18; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = (CAudioSignalProcessingModeArray **)std::make_shared<SystemEffectChainDescriptor,>(&v17);
  v11 = *v10;
  v12 = (volatile signed __int32 *)v10[1];
  *v10 = 0LL;
  v10[1] = 0LL;
  if ( v18 )
  {
    std::_Ref_count_base::_Decref(v18);
  }
  v13 = CAudioSignalProcessingModeArray::AddMultiple(v11, *(_DWORD *)(a1 + 8), *(const struct _GUID **)a1);
  if ( v13 < 0 )
  {
    v16 = 48LL;
  }
  else
  {
    v13 = SystemEffectChainDescriptor::ReplaceEffectChain((void **)v11, a2, a3, a4, a5);
    if ( v13 >= 0 )
    {
      if ( v12 )
      {
        _InterlockedIncrement(v12 + 2);
      }
      *a6 = v11;
      v14 = a6[1];
      a6[1] = (CAudioSignalProcessingModeArray *)v12;
      if ( v14 )
      {
        std::_Ref_count_base::_Decref(v14);
      }
      if ( v12 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v12);
      }
      return 0LL;
    }
    v16 = 49LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
    (const char *)(unsigned int)v13);
  if ( v12 )
  {
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v12);
  }
  return (unsigned int)v13;
}
