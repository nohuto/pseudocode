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
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall EffectPack::GetDefaultConnectorProcessingModeConfiguration(
        EffectPack *this,
        int a2,
        struct _GUID *a3,
        struct _GUID *a4,
        struct _GUID *a5)
{
  unsigned __int64 v7; // r14
  __int64 v8; // rdi
  GUID v9; // xmm7
  __int64 v10; // rdx
  __int64 SupportedConnectorModesInternal; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // r11
  GUID v15; // xmm6
  __int64 v16; // rbx
  __int64 v17; // rax
  BOOL v18; // esi
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r10
  int v23; // ecx
  __int64 v24; // r10
  __int64 v25; // r9
  __int64 v26; // r11
  int m; // edx
  _QWORD *v28; // r8
  __int64 v29; // rax
  __int64 v30; // r8
  GUID *v31; // rax
  int i; // eax
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  int k; // ecx
  _QWORD *v36; // rdx
  __int64 v37; // rax
  int j; // ecx
  _QWORD *v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-89h] BYREF
  __int64 v44; // [rsp+48h] [rbp-71h]
  GUID v45; // [rsp+58h] [rbp-61h]
  __int64 v46; // [rsp+68h] [rbp-51h]
  SystemEffectChainDescriptor *v47; // [rsp+70h] [rbp-49h]
  unsigned __int64 v48; // [rsp+78h] [rbp-41h]
  GUID v49; // [rsp+88h] [rbp-31h] BYREF

  v7 = a2;
  v8 = (__int64)this;
  v9 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  SupportedConnectorModesInternal = EffectPack::GetSupportedConnectorModesInternal(
                                      this,
                                      a2 & (unsigned int)-(((a2 - 2) & 0xFFFFFFFD) != 0),
                                      0,
                                      0);
  if ( *(_DWORD *)(SupportedConnectorModesInternal + 8) )
  {
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         SupportedConnectorModesInternal,
                         &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1 )
    {
      goto LABEL_88;
    }
    v15 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  }
  else
  {
    v15 = GUID_00000000_0000_0000_0000_000000000000;
  }
  while ( 1 )
  {
    v49 = v15;
    if ( !a4 )
    {
      break;
    }
    if ( v7 >= *(_QWORD *)(v8 + 1456) )
    {
      _o_terminate(SupportedConnectorModesInternal, v10, v12, v13);
      __debugbreak();
      JUMPOUT(0x1800321EDLL);
    }
    v16 = *(_QWORD *)(v8 + 1464) + 96 * v7;
    v17 = *(_QWORD *)(v8 + 1584);
    v8 = 1LL;
    v18 = 1;
    *(_OWORD *)&pvar.decVal.Lo32 = 0LL;
    v44 = 0LL;
    v19 = *(_QWORD *)(v17 + 80);
    if ( v19 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, ULONG *))(*(_QWORD *)v19 + 40LL))(
             v19,
             &PKEY_AudioEndpoint_Disable_SysFx,
             &pvar.ulVal) >= 0
        && pvar.iVal == 19 )
      {
        v18 = *((_DWORD *)&pvar.decVal + 4) == 0;
      }
      PropVariantClear((PROPVARIANT *)&pvar.decVal.8);
      if ( !v18 && (_DWORD)v7 != 3 )
      {
        for ( i = 0; i < *(_DWORD *)(v16 + 8); ++i )
        {
          v33 = (_QWORD *)(*(_QWORD *)v16 + 16LL * i);
          v34 = *v33 - *(_QWORD *)&v15.Data1;
          if ( *v33 == *(_QWORD *)&v15.Data1 )
          {
            v34 = v33[1] - *(_QWORD *)v15.Data4;
          }
          if ( !v34 )
          {
            goto LABEL_55;
          }
        }
        i = -1;
LABEL_55:
        LOBYTE(v8) = i != -1;
        goto LABEL_32;
      }
    }
    v45 = v15;
    if ( *(_BYTE *)(v16 + 52) )
    {
      v7 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      while ( v20 < *(int *)(v16 + 40) )
      {
        if ( v21 < 0 || (int)v7 >= *(_DWORD *)(v16 + 40) )
        {
          ATL::_AtlRaiseException(0xC000008C);
          __debugbreak();
        }
        v22 = *(_QWORD *)(v21 + *(_QWORD *)(v16 + 32));
        if ( *(_BYTE *)(v22 + 20) )
        {
          for ( j = 0; j < *(_DWORD *)(v22 + 8); ++j )
          {
            v39 = (_QWORD *)(*(_QWORD *)v22 + 16LL * j);
            v40 = *v39 - *(_QWORD *)&v15.Data1;
            if ( *v39 == *(_QWORD *)&v15.Data1 )
            {
              v40 = v39[1] - *(_QWORD *)v15.Data4;
            }
            if ( !v40 )
            {
              if ( j == -1 )
              {
                break;
              }
              EnterCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
              v46 = v16 + 56;
              if ( (v7 & 0x80000000) != 0LL || (int)v7 >= *(_DWORD *)(v16 + 40) )
              {
                goto LABEL_87;
              }
              v41 = *(_QWORD *)(v16 + 32) + 16LL * (int)v7;
              v42 = *(_QWORD *)(v41 + 8);
              if ( v42 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v42 + 8), 1u);
              }
              v47 = *(SystemEffectChainDescriptor **)v41;
              v7 = *(_QWORD *)(v41 + 8);
              v48 = v7;
              if ( (int)SystemEffectChainDescriptor::Resolve(v47, (struct SystemEffectDescriptor *)v16) < 0 )
              {
                if ( v7 )
                {
                  std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
                }
                if ( v16 != -56 )
                {
                  LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
                }
                goto LABEL_30;
              }
              if ( v7 )
              {
                std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
              }
              if ( v16 != -56 )
              {
                LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
              }
              goto LABEL_18;
            }
          }
        }
        v7 = (unsigned int)(v7 + 1);
        ++v20;
        v21 += 16LL;
      }
    }
LABEL_18:
    v23 = 0;
    v24 = 0LL;
    v25 = 0LL;
LABEL_19:
    if ( v24 >= *(int *)(v16 + 40) )
    {
LABEL_30:
      v30 = *(_QWORD *)(v16 + 16);
      if ( v30 )
      {
        for ( k = 0; k < *(_DWORD *)(v30 + 8); ++k )
        {
          v36 = (_QWORD *)(*(_QWORD *)v30 + 16LL * k);
          v37 = *v36 - *(_QWORD *)&v45.Data1;
          if ( *v36 == *(_QWORD *)&v45.Data1 )
          {
            v37 = v36[1] - *(_QWORD *)v45.Data4;
          }
          if ( !v37 )
          {
            if ( k != -1 )
            {
              goto LABEL_32;
            }
            break;
          }
        }
      }
LABEL_31:
      LOBYTE(v8) = 0;
LABEL_32:
      v31 = &v49;
      if ( !(_BYTE)v8 )
      {
        v31 = &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
      }
      v9 = *v31;
      break;
    }
    if ( v25 < 0 || v23 >= *(_DWORD *)(v16 + 40) )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    v26 = *(_QWORD *)(v25 + *(_QWORD *)(v16 + 32));
    for ( m = 0; ; ++m )
    {
      if ( m >= *(_DWORD *)(v26 + 8) )
      {
        goto LABEL_42;
      }
      v28 = (_QWORD *)(*(_QWORD *)v26 + 16LL * m);
      v29 = *v28 - *(_QWORD *)&v15.Data1;
      if ( *v28 == *(_QWORD *)&v15.Data1 )
      {
        v29 = v28[1] - *(_QWORD *)v15.Data4;
      }
      if ( !v29 )
      {
        break;
      }
    }
    if ( m == -1 )
    {
LABEL_42:
      ++v23;
      ++v24;
      v25 += 16LL;
      goto LABEL_19;
    }
    if ( v23 == -1 )
    {
      goto LABEL_30;
    }
    if ( v23 >= 0 && v23 < *(_DWORD *)(v16 + 40) )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v16 + 32) + 16LL * v23) )
      {
        goto LABEL_31;
      }
      goto LABEL_32;
    }
    ATL::_AtlRaiseException(0xC000008C);
LABEL_87:
    ATL::_AtlRaiseException(0xC000008C);
LABEL_88:
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         SupportedConnectorModesInternal,
                         v14) == -1 )
    {
      v15 = *(GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                       SupportedConnectorModesInternal,
                       0);
    }
    else
    {
      v15 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    }
  }
  if ( a3 )
  {
    *a3 = v15;
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  if ( a5 )
  {
    *a5 = v15;
  }
}
