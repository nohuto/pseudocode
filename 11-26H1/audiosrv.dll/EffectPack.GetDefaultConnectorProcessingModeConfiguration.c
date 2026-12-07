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
  __int64 v12; // r8
  __int64 v13; // r9
  GUID v14; // xmm6
  GUID v15; // xmm1
  __int64 v16; // rbx
  BOOL v17; // edi
  __int64 v18; // rcx
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r10
  int v23; // ecx
  __int64 v24; // r10
  __int64 v25; // r9
  __int64 v26; // r11
  int m; // edx
  _QWORD *v28; // r8
  unsigned __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdx
  int v32; // ecx
  bool v33; // zf
  int i; // eax
  _QWORD *v35; // rdx
  __int64 v36; // rcx
  int k; // eax
  _QWORD *v38; // rdx
  __int64 v39; // rcx
  int j; // eax
  _QWORD *v41; // rdx
  unsigned __int64 v42; // rcx
  __int64 v43; // rsi
  __int64 v44; // rdx
  __int64 v45; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-51h] BYREF
  struct _GUID *v47; // [rsp+38h] [rbp-39h]
  GUID v48; // [rsp+40h] [rbp-31h]
  GUID v49; // [rsp+50h] [rbp-21h]

  v6 = a3;
  v47 = a3;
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
    v14 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  }
  else
  {
    v14 = GUID_00000000_0000_0000_0000_000000000000;
  }
LABEL_4:
  v15 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  while ( a4 )
  {
    if ( v7 >= *(_QWORD *)(v8.QuadPart + 1456) )
    {
      _o_terminate(SupportedConnectorModesInternal, v10, v12, v13);
      __debugbreak();
      JUMPOUT(0x18000FFDCLL);
    }
    v16 = *(_QWORD *)(v8.QuadPart + 1464) + 96 * v7;
    v17 = 1;
    v18 = *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 1584) + 80LL);
    if ( v18 )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v18 + 40LL))(
             v18,
             &PKEY_AudioEndpoint_Disable_SysFx,
             &pvar) >= 0
        && pvar.vt == 19 )
      {
        v17 = pvar.lVal == 0;
      }
      PropVariantClear(&pvar);
      if ( !v17 && (_DWORD)v7 != 3 )
      {
        v48 = v14;
        for ( i = 0; i < *(_DWORD *)(v16 + 8); ++i )
        {
          v35 = (_QWORD *)(*(_QWORD *)v16 + 16LL * i);
          v36 = *v35 - *(_QWORD *)&v48.Data1;
          if ( *v35 == *(_QWORD *)&v48.Data1 )
          {
            v36 = v35[1] - *(_QWORD *)v48.Data4;
          }
          if ( !v36 )
          {
            goto LABEL_59;
          }
        }
        i = -1;
LABEL_59:
        v32 = 0;
        v33 = i == -1;
        v15 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
        goto LABEL_40;
      }
      v15 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    }
    v49 = v14;
    v19 = _mm_srli_si128((__m128i)v14, 8).m128i_u64[0];
    v7 = v19;
    v6 = *(struct _GUID **)&v14.Data1;
    if ( *(_BYTE *)(v16 + 52) )
    {
      v8.QuadPart = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      while ( v20 < *(int *)(v16 + 40) )
      {
        if ( v21 < 0 )
        {
          ATL::_AtlRaiseException(0xC000008C);
          __debugbreak();
        }
        v22 = *(_QWORD *)(v21 + *(_QWORD *)(v16 + 32));
        if ( *(_BYTE *)(v22 + 20) )
        {
          for ( j = 0; j < *(_DWORD *)(v22 + 8); ++j )
          {
            v41 = (_QWORD *)(*(_QWORD *)v22 + 16LL * j);
            v42 = *v41 - *(_QWORD *)&v14.Data1;
            if ( *v41 == *(_QWORD *)&v14.Data1 )
            {
              v42 = v41[1] - v19;
            }
            if ( !v42 )
            {
              if ( j == -1 )
              {
                break;
              }
              EnterCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
              *(_QWORD *)&v48.Data1 = v16 + 56;
              if ( (v8.LowPart & 0x80000000) != 0 || (int)v8.LowPart >= *(_DWORD *)(v16 + 40) )
              {
                goto LABEL_90;
              }
              v43 = 2LL * (int)v8.LowPart;
              v44 = *(_QWORD *)(v16 + 32);
              v45 = *(_QWORD *)(v44 + 8 * v43 + 8);
              if ( v45 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v45 + 8));
              }
              *(_QWORD *)&pvar.vt = *(_QWORD *)(v44 + 8 * v43);
              v8 = *(LARGE_INTEGER *)(v44 + 8 * v43 + 8);
              pvar.hVal = v8;
              if ( (int)SystemEffectChainDescriptor::Resolve(
                          *(SystemEffectChainDescriptor **)&pvar.vt,
                          (struct SystemEffectDescriptor *)v16) < 0 )
              {
                if ( v8.QuadPart )
                {
                  std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8.QuadPart);
                }
                if ( v16 != -56 )
                {
                  LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
                }
                v15 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
                goto LABEL_30;
              }
              if ( v8.QuadPart )
              {
                std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8.QuadPart);
              }
              if ( v16 != -56 )
              {
                LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
              }
              v15 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
              goto LABEL_20;
            }
          }
        }
        v8.QuadPart = v8.LowPart + 1;
        ++v20;
        v21 += 16LL;
      }
    }
LABEL_20:
    v23 = 0;
    v24 = 0LL;
    v25 = 0LL;
    while ( 2 )
    {
      if ( v24 >= *(int *)(v16 + 40) )
      {
LABEL_30:
        v30 = *(_QWORD *)(v16 + 16);
        if ( v30 )
        {
          for ( k = 0; k < *(_DWORD *)(v30 + 8); ++k )
          {
            v38 = (_QWORD *)(*(_QWORD *)v30 + 16LL * k);
            v39 = *v38 - *(_QWORD *)&v49.Data1;
            if ( *v38 == *(_QWORD *)&v49.Data1 )
            {
              v39 = v38[1] - *(_QWORD *)v49.Data4;
            }
            if ( !v39 )
            {
              if ( k == -1 )
              {
                break;
              }
              v31 = *(_QWORD *)(v16 + 16);
              goto LABEL_39;
            }
          }
        }
        v31 = 0LL;
        goto LABEL_39;
      }
      if ( v25 >= 0 )
      {
        v26 = *(_QWORD *)(v25 + *(_QWORD *)(v16 + 32));
        for ( m = 0; ; ++m )
        {
          if ( m >= *(_DWORD *)(v26 + 8) )
          {
            goto LABEL_33;
          }
          v28 = (_QWORD *)(*(_QWORD *)v26 + 16LL * m);
          v29 = *v28 - *(_QWORD *)&v14.Data1;
          if ( *v28 == *(_QWORD *)&v14.Data1 )
          {
            v29 = v28[1] - v19;
          }
          if ( !v29 )
          {
            break;
          }
        }
        if ( m == -1 )
        {
LABEL_33:
          ++v23;
          ++v24;
          v25 += 16LL;
          continue;
        }
        if ( v23 == -1 )
        {
          goto LABEL_30;
        }
        if ( v23 < 0 || v23 >= *(_DWORD *)(v16 + 40) )
        {
          ATL::_AtlRaiseException(0xC000008C);
          __debugbreak();
        }
        v31 = *(_QWORD *)(*(_QWORD *)(v16 + 32) + 16LL * v23);
LABEL_39:
        v32 = 0;
        v33 = v31 == 0;
        v6 = v47;
LABEL_40:
        LOBYTE(v32) = !v33;
        if ( v32 )
        {
          v9 = v14;
        }
        else
        {
          v9 = v15;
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
      v14 = *(GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                       SupportedConnectorModesInternal,
                       0);
      goto LABEL_4;
    }
    v15 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    v14 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  }
LABEL_42:
  if ( v6 )
  {
    *v6 = v14;
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  if ( a5 )
  {
    *a5 = v14;
  }
}
