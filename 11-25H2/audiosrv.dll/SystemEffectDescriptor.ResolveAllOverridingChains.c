/*
 * XREFs of ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 * Callers:
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetExclusiveModeProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 *     ?GetMinProcessingPeriodForExclusiveMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEA_J@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetStreamEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?GetSupportedProcessingModes@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 *     ?IsConnectorModeSupported@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@U_GUID@@@Z
 *     ?IsFormatSupportedOnHostConnector@EffectPack@@QEAA_NPEBUWAVEFORMATEXTENSIBLE@@@Z
 *     ?IsStreamFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3PEAPEAU4@@Z
 *     ?ResolveAllOverridingChains@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?RemoveAll@?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemEffectDescriptor::ResolveAllOverridingChains(SystemEffectDescriptor *this)
{
  __int64 v1; // r13
  _RTL_CRITICAL_SECTION *v3; // r12
  char *v4; // r14
  int v5; // ebx
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 i; // r15
  char *v9; // rax
  char *v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  volatile signed __int32 **v13; // rdi
  __int64 v14; // rsi
  volatile signed __int32 *v15; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  std::_Ref_count_base *v21; // rax
  void *Block; // [rsp+28h] [rbp-70h] BYREF
  __int64 v23; // [rsp+30h] [rbp-68h]
  __int64 v24; // [rsp+38h] [rbp-60h]
  std::_Ref_count_base *v25; // [rsp+40h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v27; // [rsp+A0h] [rbp+8h]
  std::_Ref_count_base *v28; // [rsp+A8h] [rbp+10h]
  __int64 v29; // [rsp+B0h] [rbp+18h] BYREF
  SystemEffectDescriptor *v30; // [rsp+B8h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 52) )
  {
    v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v4 = 0LL;
    Block = 0LL;
    v5 = 0;
    v23 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    for ( i = 0LL; ; i += 16LL )
    {
      if ( (int)v7 >= *((_DWORD *)this + 10) )
      {
        LODWORD(i) = 0;
        v6 = v5;
        v7 = 0LL;
        goto LABEL_18;
      }
      if ( i < 0 || (int)v7 >= *((_DWORD *)this + 10) )
      {
        break;
      }
      v1 = *((_QWORD *)this + 4);
      if ( v5 == (_DWORD)v6 )
      {
        if ( (_DWORD)v6 )
        {
          v6 = (unsigned int)(2 * v5);
          if ( (v5 & 0x40000000) != 0 )
          {
            goto LABEL_37;
          }
        }
        else
        {
          v6 = 1LL;
        }
        if ( (unsigned int)v6 > 0x7FFFFFFuLL
          || (v9 = (char *)_o__recalloc((__int64)v4, (unsigned int)v6, 16LL), (v4 = v9) == 0LL) )
        {
LABEL_37:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            501LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)0x8007000ELL);
          ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::RemoveAll((__int64)&Block);
          if ( v3 )
          {
            LeaveCriticalSection(v3);
          }
          return 2147942414LL;
        }
        HIDWORD(v23) = v6;
        Block = v9;
      }
      v10 = &v4[16 * v5];
      if ( v10 )
      {
        *(_QWORD *)v10 = 0LL;
        *((_QWORD *)v10 + 1) = 0LL;
        v11 = *(_QWORD *)(v1 + i + 8);
        if ( v11 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
          v6 = HIDWORD(v23);
          v5 = v23;
          v4 = (char *)Block;
        }
        *(_QWORD *)v10 = *(_QWORD *)(v1 + i);
        *((_QWORD *)v10 + 1) = *(_QWORD *)(v1 + i + 8);
      }
      LODWORD(v23) = ++v5;
      v7 = (unsigned int)(v7 + 1);
    }
    ATL::_AtlRaiseException(0xC000008C);
LABEL_58:
    *(_BYTE *)(v1 + 20) = 1;
LABEL_54:
    if ( v21 )
    {
      std::_Ref_count_base::_Decref(v21);
    }
    while ( 1 )
    {
      LODWORD(i) = i + 1;
      ++v7;
      v4 += 16;
LABEL_18:
      if ( v7 >= v6 )
      {
        break;
      }
      if ( v7 < 0 || (int)i >= v5 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v1 = *(_QWORD *)v4;
      if ( *(_BYTE *)(*(_QWORD *)v4 + 20LL) )
      {
        v17 = *(_QWORD *)(v1 + 32);
        if ( v17 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
          v5 = v23;
        }
        v24 = *(_QWORD *)(v1 + 24);
        v18 = v24;
        v28 = *(std::_Ref_count_base **)(v1 + 32);
        v25 = v28;
        *(_DWORD *)(v1 + 16) = 0;
        *(_BYTE *)(v1 + 20) = 0;
        v29 = v1;
        v30 = this;
        v19 = *(_QWORD *)(v18 + 56);
        if ( !v19 )
        {
          std::_Xbad_function_call();
          __debugbreak();
          JUMPOUT(0x18003274FLL);
        }
        v20 = (*(__int64 (__fastcall **)(__int64, SystemEffectDescriptor **, __int64 *))(*(_QWORD *)v19 + 16LL))(
                v19,
                &v30,
                &v29);
        v27 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            100LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)(unsigned int)v20);
          if ( v28 )
          {
            std::_Ref_count_base::_Decref(v25);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            507LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)v27);
          ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::RemoveAll((__int64)&Block);
          if ( v3 )
          {
            LeaveCriticalSection(v3);
          }
          return v27;
        }
        if ( *(_DWORD *)(v1 + 16) )
        {
LABEL_52:
          v21 = v25;
        }
        else
        {
          v24 = 0LL;
          v21 = 0LL;
          v25 = 0LL;
          if ( v28 )
          {
            std::_Ref_count_base::_Decref(v28);
            goto LABEL_52;
          }
        }
        if ( (*(_BYTE *)(v1 + 16) & 1) != 0 )
        {
          goto LABEL_58;
        }
        goto LABEL_54;
      }
    }
    v12 = Block;
    if ( Block )
    {
      if ( v5 > 0 )
      {
        v13 = (volatile signed __int32 **)((char *)Block + 8);
        v14 = (unsigned int)v5;
        do
        {
          v15 = *v13;
          if ( *v13 )
          {
            if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
              if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
              }
            }
          }
          v13 += 2;
          --v14;
        }
        while ( v14 );
        v12 = Block;
      }
      free(v12);
    }
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
  }
  return 0LL;
}
