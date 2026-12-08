/*
 * XREFs of ?IsStreamFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3PEAPEAU4@@Z
 * Callers:
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveOffloadConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@U_GUID@@22KPEAPEAU2@@Z
 *     AudioServerGetMixFormat
 *     AudioServerIsFormatSupported
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??A?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAAEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@H@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 *     ?TryGetOverridingMixFormat@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall IsStreamFormatSupportedForMixFormat(
        struct EndpointCharacteristicsDescriptor *a1,
        struct _GUID *a2,
        int a3,
        const struct tWAVEFORMATEX *a4,
        struct tWAVEFORMATEX *Src,
        struct tWAVEFORMATEX **a6)
{
  __int64 v8; // rbx
  unsigned __int16 *v9; // rsi
  struct tWAVEFORMATEX *v10; // r15
  __int64 cbSize; // r14
  char *v12; // rax
  char *v13; // rdi
  __int64 v14; // r14
  unsigned __int16 *v15; // rax
  BOOL v16; // r8d
  __int64 v17; // rax
  __int64 k; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int16 v21; // ax
  _QWORD *v22; // rbx
  __int64 v23; // r15
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r13
  HRESULT AudioMediaType; // r12d
  struct _GUID *v28; // r15
  struct _GUID v29; // xmm6
  __int64 v30; // r14
  int v31; // r8d
  __int64 v32; // r11
  __int64 j; // r9
  __int64 v34; // r10
  IAudioMediaType **v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int16 v38; // ax
  __int64 v39; // rax
  HRESULT InitializedSystemEffectInterface; // eax
  CEndpointCharacteristics **v41; // r14
  bool v42; // zf
  __int64 v43; // rax
  int v44; // eax
  struct tWAVEFORMATEX **v45; // r15
  bool v47; // r14
  void *v48; // rcx
  const struct tWAVEFORMATEX *v49; // r12
  __int64 v50; // r14
  struct tWAVEFORMATEX *v51; // rax
  struct tWAVEFORMATEX *v52; // rcx
  int v53; // r15d
  __int64 i; // rcx
  __int64 v55; // r8
  unsigned __int64 v56; // rax
  __int64 v57; // rdx
  __int64 *v58; // rax
  _QWORD *v59; // rax
  __int64 v60; // rcx
  std::_Ref_count_base *v61; // r15
  IAudioMediaType *v62; // [rsp+68h] [rbp-79h] BYREF
  __int64 v63; // [rsp+70h] [rbp-71h] BYREF
  __int64 v64[2]; // [rsp+78h] [rbp-69h] BYREF
  IAudioMediaType *ppIAudioMediaType[2]; // [rsp+88h] [rbp-59h] BYREF
  struct tWAVEFORMATEX *v66[2]; // [rsp+98h] [rbp-49h] BYREF
  char v67; // [rsp+A8h] [rbp-39h]
  struct _GUID v68; // [rsp+B8h] [rbp-29h] BYREF
  char *v69; // [rsp+C8h] [rbp-19h]
  __int128 v70; // [rsp+D0h] [rbp-11h]

  LODWORD(v62) = 0;
  v8 = 0LL;
  v64[0] = 0LL;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v9 = 0LL;
  v10 = Src;
  cbSize = Src->cbSize;
  v12 = (char *)CoTaskMemAlloc(cbSize + 18);
  v13 = v12;
  if ( !v12 )
  {
    v13 = 0LL;
    AudioMediaType = -2147024882;
    goto LABEL_82;
  }
  memcpy_0(v12, v10, cbSize + 18);
  v69 = v13;
  v14 = a4->cbSize;
  v15 = (unsigned __int16 *)CoTaskMemAlloc(v14 + 18);
  v9 = v15;
  if ( !v15 )
  {
    v9 = 0LL;
    AudioMediaType = -2147024882;
    goto LABEL_82;
  }
  memcpy_0(v15, a4, v14 + 18);
  *(_QWORD *)&v70 = v9;
  if ( (*((_WORD *)v13 + 7) & 0xFFF8u) > 0x100 )
  {
    AudioMediaType = -2004287480;
    goto LABEL_82;
  }
  if ( *(_WORD *)v13 != 0xFFFE )
  {
    v16 = 1;
    if ( *(_WORD *)v13 != 1 )
    {
LABEL_8:
      LODWORD(v62) = v16;
      v17 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1;
      k = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4;
      goto LABEL_9;
    }
    *(_WORD *)v13 = 3;
LABEL_52:
    *((_WORD *)v13 + 7) = 32;
    v38 = 4 * *((_WORD *)v13 + 1);
    *((_WORD *)v13 + 6) = v38;
    *((_DWORD *)v13 + 2) = *((_DWORD *)v13 + 1) * v38;
    goto LABEL_8;
  }
  v16 = (v13[18] & 7) == 0;
  LODWORD(v62) = v16;
  v17 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1;
  k = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4;
  v37 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 - *((_QWORD *)v13 + 3);
  if ( *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 == *((_QWORD *)v13 + 3) )
  {
    v37 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 - *((_QWORD *)v13 + 4);
  }
  if ( !v37 )
  {
    LODWORD(v62) = v16;
    if ( (v13[18] & 7) == 0 )
    {
      *(GUID *)(v13 + 24) = GUID_00000003_0000_0010_8000_00aa00389b71;
      *((_WORD *)v13 + 9) = 32;
      goto LABEL_52;
    }
  }
LABEL_9:
  v19 = *v9;
  if ( (_WORD)v19 == 1 )
  {
    *v9 = 3;
    LODWORD(v62) = v16;
    goto LABEL_17;
  }
  if ( (_WORD)v19 == 0xFFFE )
  {
    v20 = v17 - *((_QWORD *)v9 + 3);
    if ( !v20 )
    {
      v20 = k - *((_QWORD *)v9 + 4);
    }
    if ( !v20 )
    {
      LODWORD(v62) = v16;
      if ( (v9[9] & 7) == 0 )
      {
        *(GUID *)(v9 + 12) = GUID_00000003_0000_0010_8000_00aa00389b71;
        v9[9] = 32;
        LOBYTE(v62) = v16;
LABEL_17:
        v9[7] = 32;
        v21 = 4 * v9[1];
        v9[6] = v21;
        v19 = *((_DWORD *)v9 + 1) * (unsigned int)v21;
        *((_DWORD *)v9 + 2) = v19;
      }
    }
  }
  v22 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( (unsigned __int64)a3 >= v22[180] )
  {
    goto LABEL_157;
  }
  v23 = 96LL * a3;
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v23 + v22[181]));
  if ( (unsigned __int64)a3 >= v22[182] )
  {
    goto LABEL_157;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v23 + v22[183]));
  if ( (unsigned __int64)a3 >= v22[184] )
  {
    goto LABEL_157;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v23 + v22[185]));
  if ( (unsigned __int64)a3 >= v22[202] )
  {
    goto LABEL_157;
  }
  v26 = *((_QWORD *)a1 + 1);
  if ( !*(_DWORD *)(v22[203] + 4LL * a3) )
  {
    AudioMediaType = 0;
    v8 = 0LL;
    v64[0] = 0LL;
    if ( a3 != 3
      && !(unsigned int)EffectPack::EndpointConnectorSupportsProcessingModes(
                          (EffectPack *)v26,
                          (unsigned int)a3,
                          v24,
                          v25) )
    {
      *(GUID *)v66 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v57 = gsl::span<SystemEffectDescriptor,-1>::operator[]((_RTL_CRITICAL_SECTION *)(v26 + 1440), a3);
      InitializedSystemEffectInterface = EffectPack::GetInitializedSystemEffectInterface(
                                           v26,
                                           v57,
                                           1,
                                           0,
                                           (__m128i *)v66,
                                           0,
                                           1,
                                           a3,
                                           0LL,
                                           v64,
                                           0LL);
      goto LABEL_65;
    }
    goto LABEL_66;
  }
  AudioMediaType = 0;
  v8 = 0LL;
  v64[0] = 0LL;
  if ( (unsigned __int64)a3 >= *(_QWORD *)(v26 + 1440) )
  {
    goto LABEL_157;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v23 + *(_QWORD *)(v26 + 1448)));
  if ( (unsigned __int64)a3 >= *(_QWORD *)(v26 + 1456) )
  {
    goto LABEL_157;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v23 + *(_QWORD *)(v26 + 1464)));
  if ( (unsigned __int64)a3 >= *(_QWORD *)(v26 + 1472) )
  {
    goto LABEL_157;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v23 + *(_QWORD *)(v26 + 1480)));
  if ( (unsigned __int64)a3 >= *(_QWORD *)(v26 + 1616) )
  {
    goto LABEL_157;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(v26 + 1624) + 4LL * a3) )
  {
    goto LABEL_66;
  }
  v28 = a2;
  v29 = *a2;
  if ( (unsigned __int64)a3 >= *(_QWORD *)(v26 + 1440) )
  {
    goto LABEL_157;
  }
  v30 = *(_QWORD *)(v26 + 1448) + 96LL * a3;
  if ( CEndpointCharacteristics::AreEnhancementsEnabled(*(CEndpointCharacteristics **)(v26 + 1584)) || a3 == 3 )
  {
    *(struct _GUID *)ppIAudioMediaType = v29;
    if ( *(_BYTE *)(v30 + 52) )
    {
      *(struct _GUID *)v66 = v29;
      v53 = 0;
      for ( i = 0LL; ; i = v63 + 16 )
      {
        v63 = i;
        if ( v53 >= *(_DWORD *)(v30 + 40) )
        {
          goto LABEL_32;
        }
        if ( v53 < 0 )
        {
          ATL::_AtlRaiseException(0xC000008C);
          __debugbreak();
        }
        if ( *(_BYTE *)(*(_QWORD *)(i + *(_QWORD *)(v30 + 32)) + 20LL) )
        {
          v58 = (__int64 *)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                             v30 + 32,
                             v53);
          if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(*v58, ppIAudioMediaType) != -1 )
          {
            break;
          }
        }
        ++v53;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(v30 + 56));
      v63 = v30 + 56;
      v59 = (_QWORD *)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                        v30 + 32,
                        v53);
      v60 = v59[1];
      if ( v60 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v60 + 8));
      }
      *(_QWORD *)&v68.Data1 = *v59;
      v61 = (std::_Ref_count_base *)v59[1];
      *(_QWORD *)v68.Data4 = v61;
      if ( (int)SystemEffectChainDescriptor::Resolve(
                  *(SystemEffectChainDescriptor **)&v68.Data1,
                  (struct SystemEffectDescriptor *)v30) < 0 )
      {
        if ( v61 )
        {
          std::_Ref_count_base::_Decref(v61);
        }
        if ( v30 != -56 )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(v30 + 56));
        }
        goto LABEL_110;
      }
      if ( v61 )
      {
        std::_Ref_count_base::_Decref(v61);
      }
      if ( v30 != -56 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(v30 + 56));
      }
    }
    else
    {
      *(struct _GUID *)v66 = v29;
    }
LABEL_32:
    v31 = 0;
    v32 = 0LL;
    for ( j = 0LL; ; j += 16LL )
    {
      if ( v32 >= *(int *)(v30 + 40) )
      {
        goto LABEL_110;
      }
      if ( j < 0 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v34 = *(_QWORD *)(j + *(_QWORD *)(v30 + 32));
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        if ( (int)k >= *(_DWORD *)(v34 + 8) )
        {
          goto LABEL_124;
        }
        v35 = (IAudioMediaType **)(*(_QWORD *)v34 + 16LL * (int)k);
        v36 = (char *)*v35 - (char *)ppIAudioMediaType[0];
        if ( *v35 == ppIAudioMediaType[0] )
        {
          v36 = (char *)v35[1] - (char *)ppIAudioMediaType[1];
        }
        if ( !v36 )
        {
          break;
        }
      }
      if ( (_DWORD)k != -1 )
      {
        break;
      }
LABEL_124:
      ++v31;
      ++v32;
    }
    if ( v31 != -1 )
    {
      if ( v31 < 0 || v31 >= *(_DWORD *)(v30 + 40) )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v19 = 2LL * v31;
      if ( !*(_QWORD *)(*(_QWORD *)(v30 + 32) + 16LL * v31) )
      {
        goto LABEL_66;
      }
      goto LABEL_62;
    }
LABEL_110:
    v55 = *(_QWORD *)(v30 + 16);
    if ( !v55 )
    {
      goto LABEL_66;
    }
    for ( k = 0LL; ; k = (unsigned int)(k + 1) )
    {
      if ( (int)k >= *(_DWORD *)(v55 + 8) )
      {
        goto LABEL_66;
      }
      v19 = *(_QWORD *)v55 + 16LL * (int)k;
      v56 = *(_QWORD *)v19 - (unsigned __int64)v66[0];
      if ( *(struct tWAVEFORMATEX **)v19 == v66[0] )
      {
        v56 = *(_QWORD *)(v19 + 8) - (unsigned __int64)v66[1];
      }
      if ( !v56 )
      {
        break;
      }
    }
    if ( (_DWORD)k == -1 )
    {
      goto LABEL_66;
    }
LABEL_62:
    v28 = a2;
    goto LABEL_63;
  }
  *(struct _GUID *)v66 = v29;
  for ( k = 0LL; (int)k < *(_DWORD *)(v30 + 8); k = (unsigned int)(k + 1) )
  {
    v19 = *(_QWORD *)v30 + 16LL * (int)k;
    v39 = *(_QWORD *)v19 - *(_QWORD *)&v29.Data1;
    if ( *(_QWORD *)v19 == *(_QWORD *)&v29.Data1 )
    {
      v39 = *(_QWORD *)(v19 + 8) - *(_QWORD *)v29.Data4;
    }
    if ( !v39 )
    {
      goto LABEL_59;
    }
  }
  k = 0xFFFFFFFFLL;
LABEL_59:
  if ( (_DWORD)k != -1 )
  {
LABEL_63:
    if ( (unsigned __int64)a3 < *(_QWORD *)(v26 + 1440) )
    {
      v68 = *v28;
      InitializedSystemEffectInterface = EffectPack::GetInitializedSystemEffectInterface(
                                           v26,
                                           *(_QWORD *)(v26 + 1448) + 96LL * a3,
                                           1,
                                           0,
                                           (__m128i *)&v68,
                                           0,
                                           0,
                                           a3,
                                           0LL,
                                           v64,
                                           0LL);
LABEL_65:
      v8 = v64[0];
      AudioMediaType = InitializedSystemEffectInterface;
      goto LABEL_66;
    }
LABEL_157:
    _o_terminate(v19, k);
    __debugbreak();
    JUMPOUT(0x180011B6FLL);
  }
LABEL_66:
  if ( AudioMediaType < 0 )
  {
    goto LABEL_82;
  }
  if ( !v8 )
  {
    if ( (unsigned int)ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)v13) )
    {
      AudioMediaType = -2004287480;
      goto LABEL_82;
    }
    if ( *((_DWORD *)v13 + 1) == *((_DWORD *)v9 + 1)
      && (_BYTE)v62
      && *((_WORD *)v13 + 1) == v9[1]
      && !(unsigned int)ValidateWaveFormatEx(Src) )
    {
      AudioMediaType = 0;
      goto LABEL_82;
    }
    AudioMediaType = 1;
    v41 = (CEndpointCharacteristics **)a1;
    goto LABEL_81;
  }
  ppIAudioMediaType[0] = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  AudioMediaType = CreateAudioMediaType((const WAVEFORMATEX *)v9, v9[8] + 18, ppIAudioMediaType);
  if ( AudioMediaType < 0 )
  {
    if ( ppIAudioMediaType[0] )
    {
      ((void (__fastcall *)(IAudioMediaType *))ppIAudioMediaType[0]->lpVtbl->Release)(ppIAudioMediaType[0]);
    }
  }
  else
  {
    AudioMediaType = CreateAudioMediaType((const WAVEFORMATEX *)v13, *((unsigned __int16 *)v13 + 8) + 18, &v62);
    if ( AudioMediaType < 0 )
    {
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v63);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v62);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)ppIAudioMediaType);
      goto LABEL_82;
    }
    v41 = (CEndpointCharacteristics **)a1;
    v42 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 56LL))(*(_QWORD *)a1) == 0;
    v43 = *(_QWORD *)v8;
    if ( v42 )
    {
      v44 = (*(__int64 (__fastcall **)(__int64, IAudioMediaType *, IAudioMediaType *, __int64 *))(v43 + 56))(
              v8,
              ppIAudioMediaType[0],
              v62,
              &v63);
    }
    else
    {
      v44 = (*(__int64 (__fastcall **)(__int64, IAudioMediaType *, IAudioMediaType *, __int64 *))(v43 + 64))(
              v8,
              ppIAudioMediaType[0],
              v62,
              &v63);
    }
    AudioMediaType = v44;
    if ( v44 >= 0 )
    {
      if ( v44 == 1 || (unsigned int)ValidateWaveFormatEx(Src) )
      {
        AudioMediaType = 1;
      }
      if ( v63 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
      }
      if ( v62 )
      {
        ((void (__fastcall *)(IAudioMediaType *))v62->lpVtbl->Release)(v62);
      }
      if ( ppIAudioMediaType[0] )
      {
        ((void (__fastcall *)(IAudioMediaType *))ppIAudioMediaType[0]->lpVtbl->Release)(ppIAudioMediaType[0]);
      }
LABEL_81:
      v45 = a6;
      if ( a6 && AudioMediaType )
      {
        Src = 0LL;
        v66[0] = (struct tWAVEFORMATEX *)&Src;
        v66[1] = 0LL;
        v67 = 1;
        LODWORD(v62) = 1;
        v68 = *a2;
        v47 = (int)CEndpointCharacteristics::TryGetOverridingMixFormat(
                     *v41,
                     (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a3,
                     &v68,
                     &v66[1]) >= 0
           && Src;
        if ( v67 )
        {
          v48 = *(void **)v66[0];
          *(_QWORD *)v66[0] = v66[1];
          if ( v48 )
          {
            CoTaskMemFree(v48);
          }
        }
        v49 = a4;
        if ( v47 )
        {
          v49 = Src;
        }
        v50 = v49->cbSize;
        v51 = (struct tWAVEFORMATEX *)operator new[](v50 + 18, (const struct std::nothrow_t *)&std::nothrow);
        *v45 = v51;
        if ( v51 )
        {
          memcpy_0(v51, v49, v50 + 18);
          AudioMediaType = 1;
          v52 = Src;
          Src = 0LL;
          if ( v52 )
          {
            CoTaskMemFree(v52);
          }
        }
        else
        {
          AudioMediaType = -2147024882;
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&Src,
            0LL);
        }
      }
      goto LABEL_82;
    }
    if ( v63 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
    }
    if ( v62 )
    {
      ((void (__fastcall *)(IAudioMediaType *))v62->lpVtbl->Release)(v62);
    }
    if ( ppIAudioMediaType[0] )
    {
      ((void (__fastcall *)(IAudioMediaType *))ppIAudioMediaType[0]->lpVtbl->Release)(ppIAudioMediaType[0]);
    }
  }
LABEL_82:
  CoTaskMemFree(v9);
  CoTaskMemFree(v13);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)AudioMediaType;
}
