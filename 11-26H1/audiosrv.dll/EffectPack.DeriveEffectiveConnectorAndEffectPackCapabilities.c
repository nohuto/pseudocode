/*
 * XREFs of ?DeriveEffectiveConnectorAndEffectPackCapabilities@EffectPack@@QEAAJXZ
 * Callers:
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?AddEnhancementsDisabledProcessingMode@SystemEffectDescriptor@@QEAAJU_GUID@@@Z
 *     ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 *     ?AposRegisteredAsLfxGfx@EffectPackConfiguration@@QEBA_NXZ
 *     ?AposRegisteredAsSfxMfxEfx@EffectPackConfiguration@@QEBA_NXZ
 *     ?CopyCapabilitiesFromEndpoint@EffectPack@@AEAAJXZ
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?FixupProcessingModeSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?MarkDescriptorsAsInitialized@EffectPack@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall EffectPack::DeriveEffectiveConnectorAndEffectPackCapabilities(
        EffectPack *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  unsigned __int64 i; // rbx
  _DWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  EffectPackConfiguration *v14; // rcx
  BOOL v15; // ebx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 j; // rbx
  int v19; // eax
  unsigned int v20; // esi
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  struct _GUID *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  SystemEffectDescriptor *v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  int k; // esi
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rax
  _QWORD *v38; // rax
  __int64 v39; // rcx
  SystemEffectDescriptor *v40; // rbx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rax
  struct _GUID v44; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 2128) )
  {
    return 0LL;
  }
  v6 = EffectPack::CopyCapabilitiesFromEndpoint(this, a2, a3, a4);
  if ( v6 >= 0 )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 219); *v11 = 0 )
    {
      v11 = (_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 219, i++, v7, v8);
    }
    v15 = *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 202, 0LL, v7, v8)
       && (EffectPackConfiguration::AposRegisteredAsSfxMfxEfx(*((EffectPackConfiguration **)this + 196))
        || !EffectPackConfiguration::AposRegisteredAsLfxGfx(v14));
    *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 202, 0LL, v12, v13) = v15;
    for ( j = 0LL; j < 5; ++j )
    {
      if ( ((j - 2) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
      {
        v19 = EffectPack::FixupProcessingModeSupport(this, (unsigned int)j, v16, v17);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2435LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v19);
          return v20;
        }
      }
    }
    v6 = EffectPack::AddOsProcessingModeSupport(this);
    if ( v6 >= 0 )
    {
      v23 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, 0LL, v21, v22);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v23,
                           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
      {
        v27 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, 0LL, v25, v26);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                             v27,
                             &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1 )
        {
          v30 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, 0LL, v28, v29);
          v24 = (struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v30, 0);
        }
      }
      v44 = *v24;
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((__int64)this + 2000, &v44) )
      {
        v31 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                          (_RTL_CRITICAL_SECTION *)((char *)this + 1456),
                                          0LL);
        v44 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
        v6 = SystemEffectDescriptor::AddEnhancementsDisabledProcessingMode(v31, &v44);
        if ( v6 >= 0 )
        {
          if ( *(_BYTE *)(*((_QWORD *)this + 198) + 8235LL) )
          {
            for ( k = 0;
                  k < *(_DWORD *)(gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                    (unsigned __int64 *)this + 214,
                                    0LL,
                                    v32,
                                    v33)
                                + 8);
                  ++k )
            {
              v37 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                      (unsigned __int64 *)this + 214,
                      0LL,
                      v35,
                      v36);
              v38 = (_QWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v37, k);
              v39 = *v38 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
              if ( *v38 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
              {
                v39 = v38[1] - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
              }
              if ( v39 )
              {
                v40 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                                  (_RTL_CRITICAL_SECTION *)((char *)this + 1456),
                                                  0LL);
                v43 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                        (unsigned __int64 *)this + 214,
                        0LL,
                        v41,
                        v42);
                v44 = *(struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v43, k);
                v6 = SystemEffectDescriptor::AddEnhancementsDisabledProcessingMode(v40, &v44);
                if ( v6 < 0 )
                {
                  v9 = 2465LL;
                  goto LABEL_37;
                }
              }
            }
          }
          EffectPack::MarkDescriptorsAsInitialized(this);
          *((_BYTE *)this + 2128) = 1;
          return 0LL;
        }
        v9 = 2453LL;
      }
      else
      {
        v6 = -2147024882;
        v9 = 2450LL;
      }
    }
    else
    {
      v9 = 2438LL;
    }
  }
  else
  {
    v9 = 2417LL;
  }
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
