/*
 * XREFs of ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 * Callers:
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetStreamEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetSupportedProcessingModes@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 *     ?IsConnectorModeSupported@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@U_GUID@@@Z
 *     ?IsStreamFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3PEAPEAU4@@Z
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
  volatile signed __int32 **v4; // rbp
  int v5; // ebx
  __int64 v6; // r14
  int v7; // edi
  __int64 i; // r15
  __int64 v9; // rax
  volatile signed __int32 **v10; // rcx
  __int64 v11; // rax
  volatile signed __int32 **v12; // rdi
  __int64 v13; // rsi
  volatile signed __int32 *v14; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  std::_Ref_count_base *v21; // rax
  __int64 v22; // [rsp+28h] [rbp-70h] BYREF
  __int64 v23; // [rsp+30h] [rbp-68h]
  __int64 v24; // [rsp+38h] [rbp-60h]
  std::_Ref_count_base *v25; // [rsp+40h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  char *v27; // [rsp+A0h] [rbp+8h] BYREF
  std::_Ref_count_base *v28; // [rsp+A8h] [rbp+10h]
  std::_Ref_count_base *v29; // [rsp+B0h] [rbp+18h]
  SystemEffectDescriptor *v30; // [rsp+B8h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 52) )
  {
    v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v4 = 0LL;
    v22 = 0LL;
    v5 = 0;
    v23 = 0LL;
    v6 = 0LL;
    v7 = 0;
    for ( i = 0LL; ; i += 16LL )
    {
      if ( v7 >= *((_DWORD *)this + 10) )
      {
        v7 = 0;
        v6 = 0LL;
        i = (__int64)v4;
        goto LABEL_17;
      }
      if ( i < 0 )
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
            goto LABEL_34;
          }
        }
        else
        {
          v6 = 1LL;
        }
        if ( (unsigned int)v6 > 0x7FFFFFFuLL
          || (v9 = _o__recalloc((__int64)v4, (unsigned int)v6, 16LL), (v4 = (volatile signed __int32 **)v9) == 0LL) )
        {
LABEL_34:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            501LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)0x8007000ELL);
          ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::RemoveAll((__int64)&v22);
          if ( v3 )
          {
            LeaveCriticalSection(v3);
          }
          return 2147942414LL;
        }
        HIDWORD(v23) = v6;
        v22 = v9;
      }
      v10 = &v4[2 * v5];
      if ( v10 )
      {
        *v10 = 0LL;
        v10[1] = 0LL;
        v11 = *(_QWORD *)(v1 + i + 8);
        if ( v11 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
        }
        *v10 = *(volatile signed __int32 **)(v1 + i);
        v10[1] = *(volatile signed __int32 **)(v1 + i + 8);
      }
      LODWORD(v23) = ++v5;
      ++v7;
    }
    ATL::_AtlRaiseException(0xC000008C);
LABEL_55:
    *(_BYTE *)(v1 + 20) = 1;
LABEL_51:
    if ( v21 )
    {
      std::_Ref_count_base::_Decref(v21);
    }
    while ( 1 )
    {
      ++v7;
      ++v6;
      i += 16LL;
LABEL_17:
      if ( v7 >= v5 )
      {
        break;
      }
      if ( v6 < 0 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v1 = *(_QWORD *)i;
      if ( *(_BYTE *)(*(_QWORD *)i + 20LL) )
      {
        v16 = *(_QWORD *)(v1 + 32);
        if ( v16 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
        }
        v24 = *(_QWORD *)(v1 + 24);
        v17 = v24;
        v29 = *(std::_Ref_count_base **)(v1 + 32);
        v28 = v29;
        v25 = v29;
        *(_DWORD *)(v1 + 16) = 0;
        *(_BYTE *)(v1 + 20) = 0;
        v27 = (char *)v1;
        v30 = this;
        v18 = *(_QWORD *)(v17 + 56);
        if ( !v18 )
        {
          std::_Xbad_function_call();
          __debugbreak();
          JUMPOUT(0x180011F0BLL);
        }
        v19 = (*(__int64 (__fastcall **)(__int64, SystemEffectDescriptor **, char **))(*(_QWORD *)v18 + 16LL))(
                v18,
                &v30,
                &v27);
        LODWORD(v27) = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            100LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)(unsigned int)v19);
          if ( v29 )
          {
            std::_Ref_count_base::_Decref(v28);
          }
          v20 = (unsigned int)v27;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            507LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)(unsigned int)v27);
          ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::RemoveAll((__int64)&v22);
          if ( v3 )
          {
            LeaveCriticalSection(v3);
          }
          return v20;
        }
        if ( *(_DWORD *)(v1 + 16) )
        {
LABEL_49:
          v21 = v28;
        }
        else
        {
          v24 = 0LL;
          v21 = 0LL;
          v28 = 0LL;
          if ( v29 )
          {
            std::_Ref_count_base::_Decref(v29);
            goto LABEL_49;
          }
        }
        if ( (*(_BYTE *)(v1 + 16) & 1) != 0 )
        {
          goto LABEL_55;
        }
        goto LABEL_51;
      }
    }
    if ( v4 )
    {
      if ( v5 > 0 )
      {
        v12 = v4 + 1;
        v13 = (unsigned int)v5;
        do
        {
          v14 = *v12;
          if ( *v12 )
          {
            if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
              if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
          v12 += 2;
          --v13;
        }
        while ( v13 );
      }
      free(v4);
    }
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
  }
  return 0LL;
}
