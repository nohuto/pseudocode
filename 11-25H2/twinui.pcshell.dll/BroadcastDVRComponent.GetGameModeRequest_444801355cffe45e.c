/*
 * XREFs of ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEBGPEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z
 * Callees:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QEAA?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@3@_N@Z
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QEAA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@3@_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BroadcastDVRComponent::GetGameModeRequest(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  BOOL v8; // edi
  int ValueW; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // r12d
  LSTATUS v15; // eax
  __int64 v16; // r9
  bool v17; // sf
  unsigned int v18; // r14d
  char v19; // r15
  int v20; // eax
  int v21; // edx
  unsigned int v22; // edx
  int v23; // ecx
  const struct _GUID *v24; // rdx
  BroadcastDVRComponent *v25; // rcx
  unsigned __int8 Variant; // di
  bool IsUsingPowerProfile; // al
  __int64 v28; // rax
  DWORD ActiveProcessorCount; // edi
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int8 v32; // al
  _WORD *v33; // rcx
  unsigned int i; // r9d
  int v35; // r8d
  unsigned int v36; // eax
  unsigned int v37; // ecx
  char v38; // dl
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rax
  unsigned int v42; // ecx
  unsigned int v43; // eax
  __int64 result; // rax
  int pvData; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v46; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v47; // [rsp+48h] [rbp-18h] BYREF
  int v48; // [rsp+4Ch] [rbp-14h]
  int v49; // [rsp+50h] [rbp-10h]
  __int64 v50; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  DWORD pcbData; // [rsp+B0h] [rbp+50h] BYREF
  int v54; // [rsp+B8h] [rbp+58h] BYREF

  pcbData = 4;
  v4 = *(_BYTE *)(a3 + 5) == 0;
  pvData = 0;
  v8 = v4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\GameBar",
             L"GpuGameMemoryBudgetPercentage",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  pcbData = 4;
  v10 = 50;
  if ( ValueW >= 0 )
  {
    v10 = pvData;
  }
  v48 = v10;
  v11 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\GameBar",
          L"GpuDwmMemoryBudgetPercentage",
          0x10u,
          0LL,
          &pvData,
          &pcbData);
  if ( v11 > 0 )
  {
    v11 = (unsigned __int16)v11 | 0x80070000;
  }
  pcbData = 4;
  v12 = 30;
  if ( v11 >= 0 )
  {
    v12 = pvData;
  }
  v49 = v12;
  v13 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\GameBar",
          L"GpuYieldPercentage",
          0x10u,
          0LL,
          &pvData,
          &pcbData);
  if ( v13 > 0 )
  {
    v13 = (unsigned __int16)v13 | 0x80070000;
  }
  pcbData = 4;
  v14 = 2;
  if ( v13 >= 0 )
  {
    v14 = pvData;
  }
  v15 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\GameBar",
          L"DisallowSystemAllowedCpuSets",
          0x10u,
          0LL,
          &pvData,
          &pcbData);
  v17 = v15 < 0;
  if ( v15 > 0 )
  {
    v17 = 1;
  }
  if ( !v17 )
  {
    v8 = pvData != 0;
  }
  v18 = *(_DWORD *)(a3 + 24);
  v19 = 1;
  v20 = a2;
  v21 = *(_DWORD *)(a4 + 28);
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_BYTE *)(a4 + 36) = 2;
  if ( a2 == 5 )
  {
    v22 = v21 & 0xFFFFFFE0 | 0x10;
  }
  else
  {
    v20 = a2;
    v22 = (16 * v8) | v21 & 0xFFFFFFE7 | (8 * !v8) & 0xFFFFFFEF | 7;
  }
  *(_DWORD *)(a4 + 28) = v22;
  if ( *(_QWORD *)(a3 + 16) == -1LL )
  {
    *(_DWORD *)(a4 + 4) = 0;
    if ( !*(_BYTE *)(a3 + 6) )
    {
      v23 = 0;
      if ( v20 == 4 )
      {
        v23 = 8;
      }
      *(_DWORD *)(a4 + 32) = *(_DWORD *)(a4 + 32) & 0xFFFFFFF7 | v23;
    }
    goto LABEL_83;
  }
  if ( *(_BYTE *)(a3 + 6) )
  {
    goto LABEL_35;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetImpl'::`2'::impl,
    1u,
    4294967287LL,
    v16);
  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetImpl'::`2'::impl);
  if ( !Variant && a2 == 4 )
  {
    Variant = 2;
  }
  IsUsingPowerProfile = BroadcastDVRComponent::IsUsingPowerProfile(v25, v24);
  switch ( Variant )
  {
    case 0u:
LABEL_34:
      *(_DWORD *)(a4 + 32) = *(_DWORD *)(a4 + 32) & 0xFFFFFFF7 | (8 * !IsUsingPowerProfile);
      goto LABEL_35;
    case 1u:
      *(_DWORD *)(a4 + 32) |= 8u;
      goto LABEL_35;
    case 2u:
      *(_DWORD *)(a4 + 4) = 0;
      *(_DWORD *)(a4 + 32) |= 8u;
LABEL_48:
      v36 = *(_DWORD *)(a4 + 24);
      *(_DWORD *)(a4 + 16) = v14;
      goto LABEL_49;
  }
  if ( Variant != 3 )
  {
    if ( Variant != 4 )
    {
      goto LABEL_35;
    }
    goto LABEL_34;
  }
  if ( IsUsingPowerProfile )
  {
LABEL_35:
    if ( a2 == 4 )
    {
      goto LABEL_83;
    }
    v28 = *(_QWORD *)(a3 + 16);
    if ( v28 || *(_DWORD *)(a3 + 28) || *(_BYTE *)(a3 + 5) )
    {
      *(_QWORD *)(a4 + 8) = v28;
      v43 = *(_DWORD *)(a3 + 28);
      if ( v43 )
      {
        if ( v43 > *(_DWORD *)(a4 + 4) )
        {
          *(_DWORD *)(a4 + 28) |= 0x40u;
        }
        *(_DWORD *)(a4 + 4) = *(_DWORD *)(a3 + 28);
      }
      goto LABEL_83;
    }
    ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetImpl'::`2'::impl,
      1u,
      v30,
      v31);
    v32 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameModeProfile>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetImpl'::`2'::impl);
    v33 = &unk_180811E70;
    for ( i = 0; i < 0x23; ++i )
    {
      if ( *((_BYTE *)v33 + 4) == v32 )
      {
        v35 = *(_DWORD *)v33 >> 28;
        if ( v35 != 12 && ((*(_DWORD *)v33 >> 21) & 0x3F) == ActiveProcessorCount )
        {
          *(_QWORD *)(a4 + 8) = (unsigned __int16)*(_DWORD *)v33;
          if ( (v33[1] & 0x1F) != 0 )
          {
            if ( (v33[1] & 0x1Fu) > *(_DWORD *)(a4 + 4) )
            {
              *(_DWORD *)(a4 + 28) |= 0x40u;
            }
            *(_DWORD *)(a4 + 4) = v33[1] & 0x1F;
          }
          if ( ((v35 - 2) & 0xFFFFFFFB) != 0 )
          {
            goto LABEL_83;
          }
LABEL_76:
          *(_DWORD *)(a4 + 28) = *(_DWORD *)(a4 + 28) & 0xFFFFFFE7 | 8;
          goto LABEL_83;
        }
      }
      v33 += 4;
    }
    v39 = *(_QWORD *)(a1 + 256);
    v46 = 0;
    LOBYTE(v54) = 1;
    v50 = 0LL;
    v47 = 0;
    LOBYTE(pcbData) = 0;
    v40 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *, unsigned int *, int *, DWORD *))(*(_QWORD *)v39 + 88LL))(
            v39,
            &v46,
            &v50,
            &v47,
            &v54,
            &pcbData);
    if ( v40 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2657LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v40);
LABEL_61:
      if ( ActiveProcessorCount == 2 )
      {
        goto LABEL_62;
      }
      *(_DWORD *)(a4 + 28) = *(_DWORD *)(a4 + 28) & 0xFFFFFFE7 | 8;
      if ( ActiveProcessorCount == 4 )
      {
        *(_DWORD *)(a4 + 4) = 2;
      }
      goto LABEL_83;
    }
    if ( !(_BYTE)pcbData )
    {
      goto LABEL_61;
    }
    v41 = v50;
    if ( !v18 )
    {
      v18 = v46;
    }
    if ( v50 )
    {
      if ( v50 == -1 )
      {
        goto LABEL_70;
      }
      *(_QWORD *)(a4 + 8) = v50;
    }
    if ( v41 != -1 )
    {
      v42 = v47;
      if ( v47 )
      {
        if ( v47 > *(_DWORD *)(a4 + 4) )
        {
          *(_DWORD *)(a4 + 28) |= 0x40u;
        }
        *(_DWORD *)(a4 + 4) = v42;
      }
LABEL_75:
      if ( !(_BYTE)v54 )
      {
        goto LABEL_83;
      }
      goto LABEL_76;
    }
LABEL_70:
    *(_DWORD *)(a4 + 4) = 0;
    goto LABEL_75;
  }
  *(_DWORD *)(a4 + 32) |= 8u;
LABEL_62:
  *(_DWORD *)(a4 + 4) = 0;
LABEL_83:
  if ( !v18 )
  {
    goto LABEL_48;
  }
  *(_DWORD *)(a4 + 16) = HIBYTE(v18);
  if ( HIBYTE(v18) > 0xAu )
  {
    *(_DWORD *)(a4 + 16) = 100 - HIBYTE(v18);
  }
  *(_DWORD *)(a4 + 20) = BYTE2(v18);
  v36 = BYTE1(v18);
  *(_DWORD *)(a4 + 24) = BYTE1(v18);
LABEL_49:
  v37 = *(_DWORD *)(a4 + 20);
  if ( !v37 && !v36 )
  {
    v38 = 1;
LABEL_89:
    v19 = 0;
    goto LABEL_90;
  }
  v38 = 0;
  if ( v37 < 0x64 && v36 < 0x64 )
  {
    goto LABEL_89;
  }
LABEL_90:
  if ( v38 || v19 || v37 + v36 >= 0x64 )
  {
    *(_DWORD *)(a4 + 20) = v48;
    *(_DWORD *)(a4 + 24) = v49;
  }
  result = (unsigned int)(*(_DWORD *)(a4 + 16) - 2);
  if ( (unsigned int)result > 8 )
  {
    *(_DWORD *)(a4 + 16) = v14;
  }
  if ( a2 != 3 )
  {
    *(_DWORD *)(a4 + 4) = 0;
    *(_DWORD *)(a4 + 16) = 10;
    *(_DWORD *)(a4 + 20) = 50;
    *(_DWORD *)(a4 + 24) = 30;
  }
  return result;
}
