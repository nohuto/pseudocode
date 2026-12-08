/*
 * XREFs of ?GetStreamEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     ?DeriveOverridingMixFormatInternal@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAUIAudioMediaType@@@Z
 *     ?DeriveStreamFormatFromMixFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 *     ?GetSystemEffect@EffectPack@@QEAAJW4APO_TYPE@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 *     ?InitializeStreamAndModeDescriptors@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4SYSTEM_AUDIO_STREAM_TYPE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@44KPEBUtWAVEFORMATEX@@5_J6PEBGPEBU5@88PEBUSPATIAL_STREAM_PROPERTIES@@6_N_N_N66W4_BridgeStreamProperties@@6KPEAPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@AEAV?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@@Z
 * Callees:
 *     ??A?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAAEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4APO_TYPE@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EffectPack::GetStreamEffect(
        unsigned __int64 this,
        struct _GUID *a2,
        _QWORD *a3,
        __int64 j,
        struct ICompositeSystemEffect **a5,
        struct IAudioProcessingObject **a6,
        struct IAudioSystemEffects2 **a7)
{
  unsigned __int64 v7; // r12
  int v8; // r15d
  struct _GUID *v9; // r14
  unsigned __int64 v10; // r13
  unsigned int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // rdi
  int v14; // esi
  __int64 i; // r14
  __int64 v16; // r10
  __int64 v17; // r11
  int k; // eax
  int m; // eax
  bool v20; // zf
  __int64 v21; // rdx
  __int64 *v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  std::_Ref_count_base *v26; // rsi
  struct _GUID v27; // [rsp+68h] [rbp-21h] BYREF
  struct _GUID v28; // [rsp+78h] [rbp-11h]
  struct _GUID v29; // [rsp+88h] [rbp-1h] BYREF
  struct _GUID *v30; // [rsp+E0h] [rbp+57h]
  unsigned int v31; // [rsp+E8h] [rbp+5Fh]

  v31 = (unsigned int)a3;
  v30 = a2;
  v7 = (int)j;
  v8 = (int)a3;
  v9 = a2;
  v10 = this;
  v11 = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( (unsigned __int64)(int)j >= *(_QWORD *)(this + 1440) )
  {
    goto LABEL_73;
  }
  v12 = 96LL * (int)j;
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v12 + *(_QWORD *)(this + 1448)));
  if ( v7 >= *(_QWORD *)(v10 + 1456) )
  {
    goto LABEL_73;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v12 + *(_QWORD *)(v10 + 1464)));
  if ( v7 >= *(_QWORD *)(v10 + 1472) )
  {
    goto LABEL_73;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v12 + *(_QWORD *)(v10 + 1480)));
  if ( v7 >= *(_QWORD *)(v10 + 1616) )
  {
    goto LABEL_73;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(v10 + 1624) + 4 * v7) )
  {
    return v11;
  }
  if ( v8 )
  {
    goto LABEL_44;
  }
  if ( v7 >= *(_QWORD *)(v10 + 1440) )
  {
    goto LABEL_73;
  }
  v13 = v12 + *(_QWORD *)(v10 + 1448);
  if ( CEndpointCharacteristics::AreEnhancementsEnabled(*(CEndpointCharacteristics **)(v10 + 1584)) || (_DWORD)v7 == 3 )
  {
    v28 = *v9;
    v27 = v28;
    if ( *(_BYTE *)(v13 + 52) )
    {
      v14 = 0;
      for ( i = 0LL; ; i += 16LL )
      {
        if ( v14 >= *(_DWORD *)(v13 + 40) )
        {
          goto LABEL_22;
        }
        if ( v14 < 0 || v14 >= *(_DWORD *)(v13 + 40) )
        {
          ATL::_AtlRaiseException(0xC000008C);
          __debugbreak();
        }
        if ( *(_BYTE *)(*(_QWORD *)(i + *(_QWORD *)(v13 + 32)) + 20LL) )
        {
          v23 = (__int64 *)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                             v13 + 32,
                             v14);
          if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(*v23, &v27) != -1 )
          {
            break;
          }
        }
        ++v14;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
      v24 = (_QWORD *)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                        v13 + 32,
                        v14);
      v25 = v24[1];
      if ( v25 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
      }
      *(_QWORD *)&v29.Data1 = *v24;
      v26 = (std::_Ref_count_base *)v24[1];
      *(_QWORD *)v29.Data4 = v26;
      if ( (int)SystemEffectChainDescriptor::Resolve(
                  *(SystemEffectChainDescriptor **)&v29.Data1,
                  (struct SystemEffectDescriptor *)v13) < 0 )
      {
        if ( v26 )
        {
          std::_Ref_count_base::_Decref(v26);
        }
        if ( v13 != -56 )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
        }
        goto LABEL_34;
      }
      if ( v26 )
      {
        std::_Ref_count_base::_Decref(v26);
      }
      if ( v13 != -56 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
      }
    }
LABEL_22:
    this = 0LL;
    v16 = 0LL;
    for ( j = 0LL; ; j += 16LL )
    {
      if ( v16 >= *(int *)(v13 + 40) )
      {
        goto LABEL_34;
      }
      if ( j < 0 || (int)this >= *(_DWORD *)(v13 + 40) )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v17 = *(_QWORD *)(j + *(_QWORD *)(v13 + 32));
      for ( k = 0; ; ++k )
      {
        if ( k >= *(_DWORD *)(v17 + 8) )
        {
          goto LABEL_54;
        }
        a3 = (_QWORD *)(*(_QWORD *)v17 + 16LL * k);
        a2 = (struct _GUID *)(*a3 - *(_QWORD *)&v27.Data1);
        if ( *a3 == *(_QWORD *)&v27.Data1 )
        {
          a2 = (struct _GUID *)(a3[1] - *(_QWORD *)v27.Data4);
        }
        if ( !a2 )
        {
          break;
        }
      }
      if ( k != -1 )
      {
        break;
      }
LABEL_54:
      this = (unsigned int)(this + 1);
      ++v16;
    }
    if ( (_DWORD)this != -1 )
    {
      if ( (this & 0x80000000) != 0LL || (int)this >= *(_DWORD *)(v13 + 40) )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v20 = *(_QWORD *)(*(_QWORD *)(v13 + 32) + 16LL * (int)this) == 0LL;
      goto LABEL_43;
    }
LABEL_34:
    a3 = *(_QWORD **)(v13 + 16);
    if ( a3 )
    {
      for ( m = 0; m < *((_DWORD *)a3 + 2); ++m )
      {
        a2 = (struct _GUID *)(*a3 + 16LL * m);
        this = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v28.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v28.Data1 )
        {
          this = *(_QWORD *)a2->Data4 - *(_QWORD *)v28.Data4;
        }
        if ( !this )
        {
          goto LABEL_42;
        }
      }
    }
    return v11;
  }
  v27 = *v9;
  for ( m = 0; m < *(_DWORD *)(v13 + 8); ++m )
  {
    a2 = (struct _GUID *)(*(_QWORD *)v13 + 16LL * m);
    this = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v27.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v27.Data1 )
    {
      this = *(_QWORD *)a2->Data4 - *(_QWORD *)v27.Data4;
    }
    if ( !this )
    {
      goto LABEL_42;
    }
  }
  m = -1;
LABEL_42:
  v20 = m == -1;
LABEL_43:
  if ( !v20 )
  {
LABEL_44:
    if ( v7 < *(_QWORD *)(v10 + 1440) )
    {
      v21 = *(_QWORD *)(v10 + 1448) + 96 * v7;
      v29 = *v30;
      return (unsigned int)EffectPack::GetInitializedSystemEffectInterface(
                             v10,
                             v21,
                             1,
                             0,
                             (__int128 *)&v29,
                             v31,
                             0,
                             v7,
                             a5,
                             a6,
                             a7);
    }
LABEL_73:
    _o_terminate(this, a2, a3, j);
    __debugbreak();
    JUMPOUT(0x18003121FLL);
  }
  return v11;
}
