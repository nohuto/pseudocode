/*
 * XREFs of ?GetDefaultConnectorProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 * Callers:
 *     ?CopyCapabilitiesFromEndpoint@EffectPack@@AEAAJXZ
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?RefreshDefaultConnectorFormats@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?ResetDeviceFormat@EffectPack@@QEAAJXZ
 *     ?SetDeviceFormatSwAudioEngine@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall EffectPack::GetDefaultConnectorProcessingModeConfiguration(
        _RTL_CRITICAL_SECTION *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct _GUID *a3,
        struct _GUID *a4,
        struct _GUID *a5)
{
  struct _GUID *v6; // r15
  unsigned __int64 v7; // r14
  LARGE_INTEGER v8; // rsi
  GUID v9; // xmm7
  __int64 v10; // rdx
  __int64 SupportedConnectorModesInternal; // rcx
  GUID v12; // xmm6
  GUID v13; // xmm1
  __int64 v14; // rbx
  BOOL v15; // edi
  __int64 v16; // rcx
  unsigned __int64 v17; // xmm0_8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r10
  int v21; // ecx
  __int64 v22; // r10
  __int64 v23; // r9
  __int64 v24; // r11
  int m; // edx
  _QWORD *v26; // r8
  unsigned __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rdx
  int v30; // ecx
  bool v31; // zf
  int i; // eax
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  int k; // eax
  _QWORD *v36; // rdx
  __int64 v37; // rcx
  int j; // eax
  _QWORD *v39; // rdx
  unsigned __int64 v40; // rcx
  __int64 v41; // rsi
  __int64 v42; // rdx
  __int64 v43; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-51h] BYREF
  struct _GUID *v45; // [rsp+38h] [rbp-39h]
  GUID v46; // [rsp+40h] [rbp-31h]
  GUID v47; // [rsp+50h] [rbp-21h]

  v6 = a3;
  v45 = a3;
  v7 = a2;
  v8.QuadPart = (LONGLONG)this;
  v9 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  SupportedConnectorModesInternal = EffectPack::GetSupportedConnectorModesInternal(
                                      this,
                                      (_RTL_CRITICAL_SECTION *)(a2 & (unsigned int)-(((a2 - 2) & 0xFFFFFFFD) != 0)),
                                      0LL,
                                      0LL);
  if ( *(_DWORD *)(SupportedConnectorModesInternal + 8) )
  {
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         SupportedConnectorModesInternal,
                         &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1 )
    {
      goto LABEL_91;
    }
    v12 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  }
  else
  {
    v12 = GUID_00000000_0000_0000_0000_000000000000;
  }
LABEL_4:
  v13 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  while ( a4 )
  {
    if ( v7 >= *(_QWORD *)(v8.QuadPart + 1456) )
    {
      _o_terminate(SupportedConnectorModesInternal, v10);
      __debugbreak();
      JUMPOUT(0x18000FFDCLL);
    }
    v14 = *(_QWORD *)(v8.QuadPart + 1464) + 96 * v7;
    v15 = 1;
    v16 = *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 1584) + 80LL);
    if ( v16 )
    {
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
      if ( !v15 && (_DWORD)v7 != 3 )
      {
        v46 = v12;
        for ( i = 0; i < *(_DWORD *)(v14 + 8); ++i )
        {
          v33 = (_QWORD *)(*(_QWORD *)v14 + 16LL * i);
          v34 = *v33 - *(_QWORD *)&v46.Data1;
          if ( *v33 == *(_QWORD *)&v46.Data1 )
          {
            v34 = v33[1] - *(_QWORD *)v46.Data4;
          }
          if ( !v34 )
          {
            goto LABEL_59;
          }
        }
        i = -1;
LABEL_59:
        v30 = 0;
        v31 = i == -1;
        v13 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
        goto LABEL_40;
      }
      v13 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    }
    v47 = v12;
    v17 = _mm_srli_si128((__m128i)v12, 8).m128i_u64[0];
    v7 = v17;
    v6 = *(struct _GUID **)&v12.Data1;
    if ( *(_BYTE *)(v14 + 52) )
    {
      v8.QuadPart = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      while ( v18 < *(int *)(v14 + 40) )
      {
        if ( v19 < 0 )
        {
          ATL::_AtlRaiseException(0xC000008C);
          __debugbreak();
        }
        v20 = *(_QWORD *)(v19 + *(_QWORD *)(v14 + 32));
        if ( *(_BYTE *)(v20 + 20) )
        {
          for ( j = 0; j < *(_DWORD *)(v20 + 8); ++j )
          {
            v39 = (_QWORD *)(*(_QWORD *)v20 + 16LL * j);
            v40 = *v39 - *(_QWORD *)&v12.Data1;
            if ( *v39 == *(_QWORD *)&v12.Data1 )
            {
              v40 = v39[1] - v17;
            }
            if ( !v40 )
            {
              if ( j == -1 )
              {
                break;
              }
              EnterCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
              *(_QWORD *)&v46.Data1 = v14 + 56;
              if ( (v8.LowPart & 0x80000000) != 0 || (int)v8.LowPart >= *(_DWORD *)(v14 + 40) )
              {
                goto LABEL_90;
              }
              v41 = 2LL * (int)v8.LowPart;
              v42 = *(_QWORD *)(v14 + 32);
              v43 = *(_QWORD *)(v42 + 8 * v41 + 8);
              if ( v43 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v43 + 8));
              }
              *(_QWORD *)&pvar.vt = *(_QWORD *)(v42 + 8 * v41);
              v8 = *(LARGE_INTEGER *)(v42 + 8 * v41 + 8);
              pvar.hVal = v8;
              if ( (int)SystemEffectChainDescriptor::Resolve(
                          *(SystemEffectChainDescriptor **)&pvar.vt,
                          (struct SystemEffectDescriptor *)v14) < 0 )
              {
                if ( v8.QuadPart )
                {
                  std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8.QuadPart);
                }
                if ( v14 != -56 )
                {
                  LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
                }
                v13 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
                goto LABEL_30;
              }
              if ( v8.QuadPart )
              {
                std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8.QuadPart);
              }
              if ( v14 != -56 )
              {
                LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
              }
              v13 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
              goto LABEL_20;
            }
          }
        }
        v8.QuadPart = v8.LowPart + 1;
        ++v18;
        v19 += 16LL;
      }
    }
LABEL_20:
    v21 = 0;
    v22 = 0LL;
    v23 = 0LL;
    while ( 2 )
    {
      if ( v22 >= *(int *)(v14 + 40) )
      {
LABEL_30:
        v28 = *(_QWORD *)(v14 + 16);
        if ( v28 )
        {
          for ( k = 0; k < *(_DWORD *)(v28 + 8); ++k )
          {
            v36 = (_QWORD *)(*(_QWORD *)v28 + 16LL * k);
            v37 = *v36 - *(_QWORD *)&v47.Data1;
            if ( *v36 == *(_QWORD *)&v47.Data1 )
            {
              v37 = v36[1] - *(_QWORD *)v47.Data4;
            }
            if ( !v37 )
            {
              if ( k == -1 )
              {
                break;
              }
              v29 = *(_QWORD *)(v14 + 16);
              goto LABEL_39;
            }
          }
        }
        v29 = 0LL;
        goto LABEL_39;
      }
      if ( v23 >= 0 )
      {
        v24 = *(_QWORD *)(v23 + *(_QWORD *)(v14 + 32));
        for ( m = 0; ; ++m )
        {
          if ( m >= *(_DWORD *)(v24 + 8) )
          {
            goto LABEL_33;
          }
          v26 = (_QWORD *)(*(_QWORD *)v24 + 16LL * m);
          v27 = *v26 - *(_QWORD *)&v12.Data1;
          if ( *v26 == *(_QWORD *)&v12.Data1 )
          {
            v27 = v26[1] - v17;
          }
          if ( !v27 )
          {
            break;
          }
        }
        if ( m == -1 )
        {
LABEL_33:
          ++v21;
          ++v22;
          v23 += 16LL;
          continue;
        }
        if ( v21 == -1 )
        {
          goto LABEL_30;
        }
        if ( v21 < 0 || v21 >= *(_DWORD *)(v14 + 40) )
        {
          ATL::_AtlRaiseException(0xC000008C);
          __debugbreak();
        }
        v29 = *(_QWORD *)(*(_QWORD *)(v14 + 32) + 16LL * v21);
LABEL_39:
        v30 = 0;
        v31 = v29 == 0;
        v6 = v45;
LABEL_40:
        LOBYTE(v30) = !v31;
        if ( v30 )
        {
          v9 = v12;
        }
        else
        {
          v9 = v13;
        }
        goto LABEL_42;
      }
      break;
    }
    ATL::_AtlRaiseException(0xC000008C);
LABEL_90:
    ATL::_AtlRaiseException(0xC000008C);
LABEL_91:
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         SupportedConnectorModesInternal,
                         &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
    {
      v12 = *(GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                       SupportedConnectorModesInternal,
                       0);
      goto LABEL_4;
    }
    v13 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    v12 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  }
LABEL_42:
  if ( v6 )
  {
    *v6 = v12;
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  if ( a5 )
  {
    *a5 = v12;
  }
}
