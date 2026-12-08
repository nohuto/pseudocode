/*
 * XREFs of ?GetMinProcessingPeriodForExclusiveMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEA_J@Z
 * Callers:
 *     ?GetProcessingPeriod@EffectPack@@QEAAJHPEA_J0@Z
 *     AudioServerGetDevicePeriod
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?CompareWaveFormat@@YAHPEBUtWAVEFORMATEX@@0@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EffectPack::GetMinProcessingPeriodForExclusiveMode(
        _RTL_CRITICAL_SECTION *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        __int64 *a3)
{
  __int64 SupportedConnectorModesInternal; // r8
  int i; // ecx
  _QWORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  GUID v11; // xmm0
  struct tWAVEFORMATEX *v12; // rdx
  void *v13; // rcx
  int ConnectorFormatForProcessingMode; // edi
  const struct tWAVEFORMATEX *v15; // r15
  _DWORD *OwningThread; // r8
  GUID v17; // xmm0
  _QWORD *LockSemaphore; // r9
  int j; // ecx
  _QWORD *v20; // rdx
  __int64 v21; // rax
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
  void *v34; // rcx
  __int64 v35; // rcx
  struct _GUID v36; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  GUID v38; // [rsp+40h] [rbp-30h]
  LPVOID *p_pv; // [rsp+50h] [rbp-20h]
  struct tWAVEFORMATEX *v40; // [rsp+58h] [rbp-18h] BYREF
  char v41; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  pv = 0LL;
  v38 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  SupportedConnectorModesInternal = EffectPack::GetSupportedConnectorModesInternal(this, 0LL, 0LL, 0LL);
  for ( i = 0; ; ++i )
  {
    if ( i >= *(_DWORD *)(SupportedConnectorModesInternal + 8) )
    {
      goto LABEL_8;
    }
    v7 = (_QWORD *)(*(_QWORD *)SupportedConnectorModesInternal + 16LL * i);
    v8 = *v7 - *(_QWORD *)&v38.Data1;
    if ( *v7 == *(_QWORD *)&v38.Data1 )
    {
      v8 = v7[1] - *(_QWORD *)v38.Data4;
    }
    if ( !v8 )
    {
      break;
    }
  }
  if ( i != -1 )
  {
    goto LABEL_11;
  }
LABEL_8:
  v9 = EffectPack::GetSupportedConnectorModesInternal(this, 0LL, 0LL, 0LL);
  if ( *(_DWORD *)(v9 + 8) )
  {
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         v9,
                         &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) != -1 )
    {
      v11 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      goto LABEL_12;
    }
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         v10,
                         &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
    {
      v11 = *(GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v35, 0);
      goto LABEL_12;
    }
LABEL_11:
    v11 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    goto LABEL_12;
  }
  v11 = GUID_00000000_0000_0000_0000_000000000000;
LABEL_12:
  v38 = v11;
  *a3 = 0LL;
  p_pv = &pv;
  v40 = 0LL;
  v41 = 1;
  v36 = v38;
  ConnectorFormatForProcessingMode = EffectPack::GetConnectorFormatForProcessingMode(
                                       (CEndpointCharacteristics **)this,
                                       0,
                                       &v36,
                                       &v40);
  if ( v41 )
  {
    v13 = *p_pv;
    v12 = v40;
    *p_pv = v40;
    if ( v13 )
    {
      CoTaskMemFree(v13);
    }
  }
  if ( ConnectorFormatForProcessingMode < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8522LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)ConnectorFormatForProcessingMode);
    v34 = pv;
    pv = 0LL;
    if ( v34 )
    {
      CoTaskMemFree(v34);
    }
    return (unsigned int)ConnectorFormatForProcessingMode;
  }
  else
  {
    v15 = (const struct tWAVEFORMATEX *)pv;
    *a3 = 30000LL;
    if ( !*(_QWORD *)&this[47].LockCount )
    {
      _o_terminate(v13, v12);
      __debugbreak();
      JUMPOUT(0x18000EFC5LL);
    }
    OwningThread = this[47].OwningThread;
    v17 = v38;
    v36 = v38;
    LockSemaphore = this[39].LockSemaphore;
    for ( j = 0; j < OwningThread[4]; ++j )
    {
      v20 = (_QWORD *)(*(_QWORD *)OwningThread + 16LL * j);
      v21 = *v20 - *(_QWORD *)&v36.Data1;
      if ( *v20 == *(_QWORD *)&v36.Data1 )
      {
        v21 = v20[1] - *(_QWORD *)v36.Data4;
      }
      if ( !v21 )
      {
        if ( j != -1 )
        {
          v36 = v38;
          for ( k = 0; ; ++k )
          {
            if ( k >= OwningThread[4] )
            {
              goto LABEL_50;
            }
            v32 = (_QWORD *)(*(_QWORD *)OwningThread + 16LL * k);
            v33 = *v32 - *(_QWORD *)&v36.Data1;
            if ( *v32 == *(_QWORD *)&v36.Data1 )
            {
              v33 = v32[1] - *(_QWORD *)v36.Data4;
            }
            if ( !v33 )
            {
              break;
            }
          }
          if ( k == -1 )
          {
LABEL_50:
            v17 = GUID_00000000_0000_0000_0000_000000000000;
            break;
          }
          if ( k < 0 )
          {
            ATL::_AtlRaiseException(0xC000008C);
            __debugbreak();
          }
          v17 = *(GUID *)(*((_QWORD *)OwningThread + 1) + 16LL * k);
        }
        break;
      }
    }
    v36 = v17;
    v22 = (_QWORD *)LockSemaphore[34];
    v23 = (_QWORD *)LockSemaphore[35];
    while ( v22 != v23 )
    {
      v24 = (_QWORD *)*v22;
      v25 = *(_QWORD *)*v22 - *(_QWORD *)&v36.Data1;
      if ( !v25 )
      {
        v25 = v24[1] - *(_QWORD *)v36.Data4;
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
            if ( v28 >= *a3 )
            {
              v28 = *a3;
            }
            *a3 = v28;
            goto LABEL_34;
          }
          ++v26;
        }
      }
      ++v22;
    }
LABEL_34:
    v29 = pv;
    pv = 0LL;
    if ( v29 )
    {
      CoTaskMemFree(v29);
    }
    return 0LL;
  }
}
