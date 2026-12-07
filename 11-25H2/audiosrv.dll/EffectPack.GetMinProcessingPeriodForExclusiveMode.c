/*
 * XREFs of ?GetMinProcessingPeriodForExclusiveMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEA_J@Z
 * Callers:
 *     ?GetProcessingPeriod@EffectPack@@QEAAJHPEA_J0@Z
 *     AudioServerGetDevicePeriod
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?CompareWaveFormat@@YAHPEBUtWAVEFORMATEX@@0@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EffectPack::GetMinProcessingPeriodForExclusiveMode(
        EffectPack *this,
        struct tWAVEFORMATEX *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *v4; // r12
  CEndpointCharacteristics *v6; // rcx
  char *v7; // rdx
  int i; // eax
  _QWORD *v9; // r8
  __int64 v10; // rcx
  __int64 SupportedConnectorModesInternal; // rcx
  __int64 v12; // rcx
  GUID v13; // xmm0
  int ConnectorFormatForProcessingMode; // esi
  const struct tWAVEFORMATEX *v15; // r15
  __int64 v16; // r8
  __int64 v17; // r14
  int j; // eax
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  GUID *v21; // rax
  _QWORD *v22; // rdi
  _QWORD *v23; // r14
  _QWORD *v24; // rcx
  __int64 v25; // rax
  const struct tWAVEFORMATEX ***v26; // rbx
  const struct tWAVEFORMATEX ***v27; // rsi
  __int64 v28; // rax
  void *v29; // rcx
  int k; // eax
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  GUID v34; // xmm0
  void *v35; // rcx
  __int64 v36; // rcx
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  __int64 *p_pv; // [rsp+28h] [rbp-48h]
  struct tWAVEFORMATEX *v39; // [rsp+30h] [rbp-40h] BYREF
  char v40; // [rsp+38h] [rbp-38h]
  GUID v41; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID v42; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = a3;
  pv = 0LL;
  v41 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  v6 = (CEndpointCharacteristics *)*((_QWORD *)this + 198);
  if ( *((_BYTE *)v6 + 8235) || CEndpointCharacteristics::AreEnhancementsEnabled(v6) )
  {
    if ( !*((_QWORD *)this + 180) )
    {
      goto LABEL_67;
    }
    SystemEffectDescriptor::ResolveAllOverridingChains(*((SystemEffectDescriptor **)this + 181));
    if ( !*((_QWORD *)this + 182) )
    {
      goto LABEL_67;
    }
    SystemEffectDescriptor::ResolveAllOverridingChains(*((SystemEffectDescriptor **)this + 183));
    if ( !*((_QWORD *)this + 184) )
    {
      goto LABEL_67;
    }
    SystemEffectDescriptor::ResolveAllOverridingChains(*((SystemEffectDescriptor **)this + 185));
    if ( !*((_QWORD *)this + 214) )
    {
      goto LABEL_67;
    }
    v7 = (char *)*((_QWORD *)this + 215);
  }
  else
  {
    v7 = (char *)this + 2000;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)v7 + 2) )
    {
      goto LABEL_15;
    }
    v9 = (_QWORD *)(*(_QWORD *)v7 + 16LL * i);
    v10 = *v9 - *(_QWORD *)&v41.Data1;
    if ( *v9 == *(_QWORD *)&v41.Data1 )
    {
      v10 = v9[1] - *(_QWORD *)v41.Data4;
    }
    if ( !v10 )
    {
      break;
    }
  }
  if ( i != -1 )
  {
    goto LABEL_18;
  }
LABEL_15:
  SupportedConnectorModesInternal = EffectPack::GetSupportedConnectorModesInternal(this, 0, 0, 0);
  if ( !*(_DWORD *)(SupportedConnectorModesInternal + 8) )
  {
    v13 = GUID_00000000_0000_0000_0000_000000000000;
    goto LABEL_19;
  }
  if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                       SupportedConnectorModesInternal,
                       &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) != -1 )
  {
    v13 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    goto LABEL_19;
  }
  if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                       v12,
                       &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) != -1 )
  {
LABEL_18:
    v13 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    goto LABEL_19;
  }
  v13 = *(GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v36, 0);
LABEL_19:
  v41 = v13;
  *v4 = 0LL;
  p_pv = (__int64 *)&pv;
  v39 = 0LL;
  v40 = 1;
  v42 = v41;
  ConnectorFormatForProcessingMode = EffectPack::GetConnectorFormatForProcessingMode(
                                       (CEndpointCharacteristics **)this,
                                       0,
                                       &v42,
                                       &v39);
  if ( v40 )
  {
    a3 = p_pv;
    v6 = (CEndpointCharacteristics *)*p_pv;
    a2 = v39;
    *p_pv = (__int64)v39;
    if ( v6 )
    {
      CoTaskMemFree(v6);
    }
  }
  if ( ConnectorFormatForProcessingMode < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8564LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)ConnectorFormatForProcessingMode);
    v35 = pv;
    pv = 0LL;
    if ( v35 )
    {
      CoTaskMemFree(v35);
    }
    return (unsigned int)ConnectorFormatForProcessingMode;
  }
  v15 = (const struct tWAVEFORMATEX *)pv;
  *v4 = 30000LL;
  if ( !*((_QWORD *)this + 236) )
  {
LABEL_67:
    _o_terminate(v6, a2, a3, a4);
    __debugbreak();
    JUMPOUT(0x18002E229LL);
  }
  v16 = *((_QWORD *)this + 237);
  v42 = v41;
  v17 = *((_QWORD *)this + 198);
  for ( j = 0; ; ++j )
  {
    if ( j >= *(_DWORD *)(v16 + 16) )
    {
      goto LABEL_30;
    }
    v19 = (_QWORD *)(*(_QWORD *)v16 + 16LL * j);
    v20 = *v19 - *(_QWORD *)&v42.Data1;
    if ( *v19 == *(_QWORD *)&v42.Data1 )
    {
      v20 = v19[1] - *(_QWORD *)v42.Data4;
    }
    if ( !v20 )
    {
      break;
    }
  }
  if ( j == -1 )
  {
LABEL_30:
    v42 = v41;
    v21 = &v42;
    goto LABEL_31;
  }
  v42 = v41;
  for ( k = 0; ; ++k )
  {
    if ( k >= *(_DWORD *)(v16 + 16) )
    {
      goto LABEL_59;
    }
    v32 = (_QWORD *)(*(_QWORD *)v16 + 16LL * k);
    v33 = *v32 - *(_QWORD *)&v42.Data1;
    if ( *v32 == *(_QWORD *)&v42.Data1 )
    {
      v33 = v32[1] - *(_QWORD *)v42.Data4;
    }
    if ( !v33 )
    {
      break;
    }
  }
  if ( k == -1 )
  {
LABEL_59:
    v34 = GUID_00000000_0000_0000_0000_000000000000;
    goto LABEL_57;
  }
  if ( k < 0 )
  {
    ATL::_AtlRaiseException(0xC000008C);
    __debugbreak();
  }
  v34 = *(GUID *)(*(_QWORD *)(v16 + 8) + 16LL * k);
LABEL_57:
  v41 = v34;
  v21 = &v41;
LABEL_31:
  v42 = *v21;
  v22 = *(_QWORD **)(v17 + 272);
  v23 = *(_QWORD **)(v17 + 280);
  while ( v22 != v23 )
  {
    v24 = (_QWORD *)*v22;
    v25 = *(_QWORD *)*v22 - *(_QWORD *)&v42.Data1;
    if ( !v25 )
    {
      v25 = v24[1] - *(_QWORD *)v42.Data4;
    }
    if ( !v25 )
    {
      v26 = (const struct tWAVEFORMATEX ***)v24[2];
      v27 = (const struct tWAVEFORMATEX ***)v24[3];
      while ( v26 != v27 )
      {
        if ( (unsigned int)CompareWaveFormat(v15, **v26) )
        {
          v28 = (unsigned int)(int)((double)*((int *)*v26 + 4) * 10000000.0 / (double)(int)v15->nSamplesPerSec + 0.5);
          if ( v28 >= *v4 )
          {
            v28 = *v4;
          }
          *v4 = v28;
          goto LABEL_42;
        }
        ++v26;
      }
    }
    ++v22;
  }
LABEL_42:
  v29 = pv;
  pv = 0LL;
  if ( v29 )
  {
    CoTaskMemFree(v29);
  }
  return 0LL;
}
