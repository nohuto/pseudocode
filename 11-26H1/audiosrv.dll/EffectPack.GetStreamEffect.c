/*
 * XREFs of ?GetStreamEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     ?DeriveOverridingMixFormatInternal@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAUIAudioMediaType@@@Z
 *     ?DeriveStreamFormatFromMixFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 *     ?GetSystemEffect@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 *     ?InitializeStreamAndModeDescriptors@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4SYSTEM_AUDIO_STREAM_TYPE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@44KPEBUtWAVEFORMATEX@@5_J66PEBGPEBU5@88PEBUSPATIAL_STREAM_PROPERTIES@@6_N_N66W4_BridgeStreamProperties@@6KPEAPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@AEAV?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@@Z
 * Callees:
 *     ??A?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAAEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EffectPack::GetStreamEffect(
        EffectPack *this,
        struct _GUID *a2,
        __int64 a3,
        __int64 j,
        struct ICompositeSystemEffect **a5,
        struct IAudioProcessingObject **a6,
        struct IAudioSystemEffects2 **a7)
{
  unsigned __int64 v7; // r13
  struct _GUID *v8; // r12
  EffectPack *v9; // rdi
  unsigned int v10; // ebx
  __int64 *v11; // r15
  __int64 v12; // rsi
  struct _GUID v13; // xmm6
  __int64 v14; // r15
  unsigned int v15; // esi
  __int64 v16; // rcx
  int v17; // r12d
  __int64 v18; // r14
  __int64 v19; // rsi
  __int64 i; // r11
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v23; // r10
  __int64 v24; // r11
  int k; // eax
  _QWORD *v26; // r8
  __int64 v27; // r8
  int m; // ecx
  __int64 v29; // rax
  bool v30; // zf
  int n; // eax
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  std::_Ref_count_base *v36; // rsi
  struct _GUID v37; // [rsp+78h] [rbp-51h] BYREF
  struct _GUID v38; // [rsp+88h] [rbp-41h]
  PROPVARIANT pvar; // [rsp+98h] [rbp-31h] BYREF
  __int64 v40; // [rsp+118h] [rbp+4Fh]
  struct _GUID *v41; // [rsp+120h] [rbp+57h]
  unsigned int v42; // [rsp+128h] [rbp+5Fh]
  int v43; // [rsp+130h] [rbp+67h]

  v43 = j;
  v42 = a3;
  v41 = a2;
  v7 = (int)j;
  v8 = a2;
  v9 = this;
  v10 = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v11 = (__int64 *)a6;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( (unsigned __int64)(int)j >= *((_QWORD *)this + 180) )
  {
    goto LABEL_77;
  }
  v12 = 96LL * (int)j;
  v40 = v12;
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v12 + *((_QWORD *)this + 181)));
  if ( v7 >= *((_QWORD *)v9 + 182) )
  {
    goto LABEL_77;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v12 + *((_QWORD *)v9 + 183)));
  if ( v7 >= *((_QWORD *)v9 + 184) )
  {
    goto LABEL_77;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v12 + *((_QWORD *)v9 + 185)));
  if ( v7 >= *((_QWORD *)v9 + 202) )
  {
    goto LABEL_77;
  }
  if ( !*(_DWORD *)(*((_QWORD *)v9 + 203) + 4 * v7) )
  {
    return v10;
  }
  a3 = v42;
  if ( v42 )
  {
    goto LABEL_45;
  }
  v13 = *v8;
  if ( v7 >= *((_QWORD *)v9 + 180) )
  {
    goto LABEL_77;
  }
  v14 = v12 + *((_QWORD *)v9 + 181);
  v15 = v42 + 1;
  v16 = *(_QWORD *)(*((_QWORD *)v9 + 198) + 80LL);
  if ( !v16 )
  {
    goto LABEL_19;
  }
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(
         v16,
         &PKEY_AudioEndpoint_Disable_SysFx,
         &pvar) >= 0
    && pvar.vt == 19 )
  {
    v15 = pvar.lVal == 0;
  }
  PropVariantClear(&pvar);
  if ( v15 || (_DWORD)v7 == 3 )
  {
LABEL_19:
    v38 = v13;
    v37 = v13;
    if ( *(_BYTE *)(v14 + 52) )
    {
      v17 = 0;
      v18 = *(int *)(v14 + 40);
      v19 = 0LL;
      for ( i = 0LL; ; i += 16LL )
      {
        if ( v19 >= v18 )
        {
          goto LABEL_25;
        }
        if ( i < 0 )
        {
          ATL::_AtlRaiseException(0xC000008C);
          __debugbreak();
        }
        v21 = *(_QWORD *)(i + *(_QWORD *)(v14 + 32));
        if ( *(_BYTE *)(v21 + 20) )
        {
          if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v21, &v37) != -1 )
          {
            break;
          }
        }
        ++v17;
        ++v19;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
      v34 = (_QWORD *)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                        v14 + 32,
                        v17);
      v35 = v34[1];
      if ( v35 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v35 + 8));
      }
      *(_QWORD *)&pvar.vt = *v34;
      v36 = (std::_Ref_count_base *)v34[1];
      pvar.hVal.QuadPart = (LONGLONG)v36;
      if ( (int)SystemEffectChainDescriptor::Resolve(
                  *(SystemEffectChainDescriptor **)&pvar.vt,
                  (struct SystemEffectDescriptor *)v14) < 0 )
      {
        if ( v36 )
        {
          std::_Ref_count_base::_Decref(v36);
        }
        if ( v14 != -56 )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
        }
        goto LABEL_35;
      }
      if ( v36 )
      {
        std::_Ref_count_base::_Decref(v36);
      }
      if ( v14 != -56 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
      }
    }
LABEL_25:
    v22 = 0;
    v23 = 0LL;
    for ( j = 0LL; ; j += 16LL )
    {
      if ( v23 >= *(int *)(v14 + 40) )
      {
        goto LABEL_35;
      }
      if ( j < 0 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v24 = *(_QWORD *)(j + *(_QWORD *)(v14 + 32));
      for ( k = 0; ; ++k )
      {
        if ( k >= *(_DWORD *)(v24 + 8) )
        {
          goto LABEL_56;
        }
        v26 = (_QWORD *)(*(_QWORD *)v24 + 16LL * k);
        a2 = (struct _GUID *)(*v26 - *(_QWORD *)&v37.Data1);
        if ( *v26 == *(_QWORD *)&v37.Data1 )
        {
          a2 = (struct _GUID *)(v26[1] - *(_QWORD *)v37.Data4);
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
LABEL_56:
      ++v22;
      ++v23;
    }
    if ( v22 != -1 )
    {
      if ( v22 < 0 || v22 >= *(_DWORD *)(v14 + 40) )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v30 = *(_QWORD *)(*(_QWORD *)(v14 + 32) + 16LL * v22) == 0LL;
      goto LABEL_43;
    }
LABEL_35:
    v27 = *(_QWORD *)(v14 + 16);
    if ( !v27 )
    {
      return v10;
    }
    for ( m = 0; ; ++m )
    {
      if ( m >= *(_DWORD *)(v27 + 8) )
      {
        return v10;
      }
      a2 = (struct _GUID *)(*(_QWORD *)v27 + 16LL * m);
      v29 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v38.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v38.Data1 )
      {
        v29 = *(_QWORD *)a2->Data4 - *(_QWORD *)v38.Data4;
      }
      if ( !v29 )
      {
        break;
      }
    }
    v30 = m == -1;
    goto LABEL_43;
  }
  v37 = v13;
  for ( n = 0; n < *(_DWORD *)(v14 + 8); ++n )
  {
    a2 = (struct _GUID *)(*(_QWORD *)v14 + 16LL * n);
    v33 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v37.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v37.Data1 )
    {
      v33 = *(_QWORD *)a2->Data4 - *(_QWORD *)v37.Data4;
    }
    if ( !v33 )
    {
      goto LABEL_61;
    }
  }
  n = -1;
LABEL_61:
  v30 = n == -1;
LABEL_43:
  if ( !v30 )
  {
    v12 = v40;
    v11 = (__int64 *)a6;
    a3 = 0LL;
LABEL_45:
    this = (EffectPack *)v43;
    if ( (unsigned __int64)v43 < *((_QWORD *)v9 + 180) )
    {
      *(struct _GUID *)&pvar.vt = *v41;
      return (unsigned int)EffectPack::GetInitializedSystemEffectInterface(
                             (__int64)v9,
                             v12 + *((_QWORD *)v9 + 181),
                             1,
                             0,
                             (__m128i *)&pvar,
                             a3,
                             0,
                             v43,
                             (__int64 **)a5,
                             v11,
                             (__int64 *)a7);
    }
LABEL_77:
    _o_terminate(this, a2, a3, j);
    __debugbreak();
    JUMPOUT(0x180010F45LL);
  }
  return v10;
}
