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
  unsigned int v13; // r8d
  struct _GUID v14; // xmm6
  __int64 v15; // r15
  __int64 v16; // rcx
  int v17; // r12d
  __int64 v18; // r14
  __int64 v19; // rsi
  __int64 i; // r11
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v23; // r10
  __int64 k; // r9
  __int64 v25; // r11
  int m; // eax
  _QWORD *v27; // r8
  __int64 v28; // r8
  int n; // ecx
  __int64 v30; // rax
  bool v31; // zf
  int ii; // eax
  __int64 v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rcx
  std::_Ref_count_base *v37; // rsi
  struct _GUID v38; // [rsp+78h] [rbp-51h] BYREF
  struct _GUID v39; // [rsp+88h] [rbp-41h]
  PROPVARIANT pvar; // [rsp+98h] [rbp-31h] BYREF
  __int64 v41; // [rsp+118h] [rbp+4Fh]
  struct _GUID *v42; // [rsp+120h] [rbp+57h]
  unsigned int v43; // [rsp+128h] [rbp+5Fh]
  int v44; // [rsp+130h] [rbp+67h]

  v44 = j;
  v43 = a3;
  v42 = a2;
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
  v41 = v12;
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
  v13 = v43;
  if ( v43 )
  {
    goto LABEL_45;
  }
  v14 = *v8;
  if ( v7 >= *((_QWORD *)v9 + 180) )
  {
    goto LABEL_77;
  }
  v15 = v12 + *((_QWORD *)v9 + 181);
  LODWORD(v12) = 1;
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
    v12 = pvar.lVal == 0;
  }
  PropVariantClear(&pvar);
  if ( (_DWORD)v12 || (_DWORD)v7 == 3 )
  {
LABEL_19:
    v39 = v14;
    v38 = v14;
    if ( *(_BYTE *)(v15 + 52) )
    {
      v17 = 0;
      v18 = *(int *)(v15 + 40);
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
        v21 = *(_QWORD *)(i + *(_QWORD *)(v15 + 32));
        if ( *(_BYTE *)(v21 + 20) )
        {
          if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v21, &v38) != -1 )
          {
            break;
          }
        }
        ++v17;
        ++v19;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(v15 + 56));
      v35 = (_QWORD *)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                        v15 + 32,
                        v17);
      v36 = v35[1];
      if ( v36 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v36 + 8));
      }
      *(_QWORD *)&pvar.vt = *v35;
      v37 = (std::_Ref_count_base *)v35[1];
      pvar.hVal.QuadPart = (LONGLONG)v37;
      if ( (int)SystemEffectChainDescriptor::Resolve(
                  *(SystemEffectChainDescriptor **)&pvar.vt,
                  (struct SystemEffectDescriptor *)v15) < 0 )
      {
        if ( v37 )
        {
          std::_Ref_count_base::_Decref(v37);
        }
        if ( v15 != -56 )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(v15 + 56));
        }
        goto LABEL_35;
      }
      if ( v37 )
      {
        std::_Ref_count_base::_Decref(v37);
      }
      if ( v15 != -56 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(v15 + 56));
      }
    }
LABEL_25:
    v22 = 0;
    v23 = 0LL;
    for ( k = 0LL; ; k += 16LL )
    {
      if ( v23 >= *(int *)(v15 + 40) )
      {
        goto LABEL_35;
      }
      if ( k < 0 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v25 = *(_QWORD *)(k + *(_QWORD *)(v15 + 32));
      for ( m = 0; ; ++m )
      {
        if ( m >= *(_DWORD *)(v25 + 8) )
        {
          goto LABEL_56;
        }
        v27 = (_QWORD *)(*(_QWORD *)v25 + 16LL * m);
        a2 = (struct _GUID *)(*v27 - *(_QWORD *)&v38.Data1);
        if ( *v27 == *(_QWORD *)&v38.Data1 )
        {
          a2 = (struct _GUID *)(v27[1] - *(_QWORD *)v38.Data4);
        }
        if ( !a2 )
        {
          break;
        }
      }
      if ( m != -1 )
      {
        break;
      }
LABEL_56:
      ++v22;
      ++v23;
    }
    if ( v22 != -1 )
    {
      if ( v22 < 0 || v22 >= *(_DWORD *)(v15 + 40) )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v31 = *(_QWORD *)(*(_QWORD *)(v15 + 32) + 16LL * v22) == 0LL;
      goto LABEL_43;
    }
LABEL_35:
    v28 = *(_QWORD *)(v15 + 16);
    if ( !v28 )
    {
      return v10;
    }
    for ( n = 0; ; ++n )
    {
      if ( n >= *(_DWORD *)(v28 + 8) )
      {
        return v10;
      }
      a2 = (struct _GUID *)(*(_QWORD *)v28 + 16LL * n);
      v30 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v39.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v39.Data1 )
      {
        v30 = *(_QWORD *)a2->Data4 - *(_QWORD *)v39.Data4;
      }
      if ( !v30 )
      {
        break;
      }
    }
    v31 = n == -1;
    goto LABEL_43;
  }
  v38 = v14;
  for ( ii = 0; ii < *(_DWORD *)(v15 + 8); ++ii )
  {
    a2 = (struct _GUID *)(*(_QWORD *)v15 + 16LL * ii);
    v34 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v38.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v38.Data1 )
    {
      v34 = *(_QWORD *)a2->Data4 - *(_QWORD *)v38.Data4;
    }
    if ( !v34 )
    {
      goto LABEL_61;
    }
  }
  ii = -1;
LABEL_61:
  v31 = ii == -1;
LABEL_43:
  if ( !v31 )
  {
    v12 = v41;
    v11 = (__int64 *)a6;
    v13 = 0;
LABEL_45:
    this = (EffectPack *)v44;
    if ( (unsigned __int64)v44 < *((_QWORD *)v9 + 180) )
    {
      *(struct _GUID *)&pvar.vt = *v42;
      return (unsigned int)EffectPack::GetInitializedSystemEffectInterface(
                             (__int64)v9,
                             v12 + *((_QWORD *)v9 + 181),
                             1,
                             0,
                             (__m128i *)&pvar,
                             v13,
                             0,
                             v44,
                             (__int64 **)a5,
                             v11,
                             (__int64 *)a7);
    }
LABEL_77:
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x180010F45LL);
  }
  return v10;
}
