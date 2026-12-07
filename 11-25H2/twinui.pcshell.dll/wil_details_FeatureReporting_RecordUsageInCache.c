/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FixZBandChangeRaceCondition@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        int a4)
{
  int v4; // edi
  int v5; // r11d
  int v8; // edx
  signed __int32 v9; // eax
  char v10; // r9
  signed __int32 v11; // r8d
  signed __int32 v12; // ett
  signed __int32 v14; // eax
  BOOL v15; // r14d
  unsigned int v16; // ecx
  char v17; // r10
  unsigned int v18; // r9d
  unsigned int v19; // r8d
  signed __int32 v20; // ett
  int v21; // r8d
  unsigned __int32 v22; // eax
  int v23; // ecx
  unsigned __int32 v24; // ett
  int v25; // r9d

  v4 = 0;
  v5 = a3;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( (_DWORD)a3 )
  {
    case 0:
      goto LABEL_16;
    case 1:
LABEL_36:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return a1;
    case 2:
    case 3:
      goto LABEL_8;
    case 4:
LABEL_16:
      v14 = *a2;
      v15 = a3 == 4;
      do
      {
        *(_DWORD *)(a1 + 4) = 0;
        v16 = v14 | 1;
        v17 = v14;
        if ( (((v14 | 1u) >> 14) & 1) != v15 )
        {
          if ( ((v16 >> 5) & 0x1FF) != 0 )
          {
            *(_DWORD *)(a1 + 4) = (v16 >> 5) & 0x1FF;
            *(_DWORD *)(a1 + 8) = v5 == 0 ? 4 : 0;
            v16 = v14 & 0xFFFFC01E | 1;
          }
          v25 = 0;
          if ( v5 == 4 )
          {
            v25 = 0x4000;
          }
          v16 = v16 & 0xFFFFBFFF | v25;
        }
        v18 = (v16 >> 5) & 0x1FF;
        v19 = v18 + 1;
        if ( v18 + 1 > 0x1FF || v19 < v18 )
        {
          LOWORD(v19) = 1;
          *(_DWORD *)(a1 + 8) = v5;
          *(_DWORD *)(a1 + 4) = v18;
        }
        v20 = v14;
        v14 = _InterlockedCompareExchange(
                a2,
                ((unsigned __int16)v16 ^ (unsigned __int16)(32 * v19)) & 0x3FE0 ^ v16,
                v14);
      }
      while ( v20 != v14 );
      *(_DWORD *)(a1 + 16) = 0;
      *(_DWORD *)a1 = (v17 & 1) == 0;
      return a1;
    case 5:
      goto LABEL_36;
  }
  if ( (unsigned int)(a3 - 6) <= 1 )
  {
LABEL_8:
    v8 = 0;
    switch ( (_DWORD)a3 )
    {
      case 2:
        v8 = 2;
        break;
      case 3:
        v8 = 8;
        break;
      case 6:
        v8 = 4;
        break;
      case 7:
        v8 = 16;
        break;
    }
    v9 = *a2;
    do
    {
      v10 = v9;
      *(_DWORD *)(a1 + 16) = (v9 | v8) == v9;
      v11 = v9 | v8 | 1;
      if ( (v9 | v8) == v9 )
      {
        v11 = v9 | v8;
      }
      v12 = v9;
      v9 = _InterlockedCompareExchange(a2, v11, v9);
    }
    while ( v12 != v9 );
    LOBYTE(v4) = (v10 & 1) == 0 && (v11 & 1) != 0;
    *(_DWORD *)a1 = v4;
    return a1;
  }
  v21 = a3 - 320;
  if ( v21 >= 64 )
  {
    goto LABEL_34;
  }
  v22 = *((_DWORD *)a2 + 1);
  do
  {
    if ( (v22 & 0x10) == 0 || (v23 = 1, ((v22 >> 5) & 0x3F) != v21) )
    {
      v23 = 0;
    }
    *(_DWORD *)(a1 + 16) = v23;
    v24 = v22;
    v22 = _InterlockedCompareExchange(
            a2 + 1,
            v22 ^ ((unsigned __int16)v22 ^ (unsigned __int16)(32 * v21)) & 0x7E0 | 0x10,
            v22);
  }
  while ( v24 != v22 );
  if ( !*(_DWORD *)(a1 + 16) )
  {
LABEL_34:
    *(_DWORD *)(a1 + 8) = v5;
    *(_DWORD *)(a1 + 4) = 1;
    *(_DWORD *)(a1 + 12) = a4;
  }
  return a1;
}
