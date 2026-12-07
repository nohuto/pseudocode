/*
 * XREFs of SdbpCheckAttribute
 * Callers:
 *     SdbpCheckAllAttributes
 * Callees:
 *     AslLogCallPrintf
 *     AslStringPatternMatchExW
 *     SdbpCheckFromStringVersion
 *     SdbpCheckFromVersion
 *     SdbpCheckUptoStringVersion
 *     SdbpCheckUptoVersion
 *     SdbpCheckVersion
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall SdbpCheckAttribute(
        _DWORD *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        __int64 a5)
{
  int v5; // ebx
  unsigned int v9; // edi
  __int64 v10; // r8
  int v11; // eax
  int v12; // r9d
  bool v13; // zf
  unsigned __int8 v15; // [rsp+40h] [rbp+8h]
  unsigned __int8 v16; // [rsp+40h] [rbp+8h]

  v5 = 0;
  *a1 = 0;
  v9 = 1;
  if ( a2 > 0x5012u )
  {
    if ( a2 != 20499 )
    {
      if ( a2 == 24644 || a2 == 24645 )
      {
        if ( (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) == 0 )
        {
          v16 = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor,
            Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1,
            3,
            1LL);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v16,
            3,
            (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor);
        }
        if ( a4 < 2 )
        {
          v10 = 275LL;
          goto LABEL_14;
        }
        v11 = SdbpCheckUptoStringVersion(a3, *(unsigned __int16 **)(a5 + 16));
        goto LABEL_52;
      }
      if ( (unsigned int)a2 - 24646 < 2 )
      {
        if ( (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) == 0 )
        {
          v15 = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor,
            Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1,
            3,
            1LL);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v15,
            3,
            (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor);
        }
        if ( a4 < 2 )
        {
          v10 = 292LL;
          goto LABEL_14;
        }
        v11 = SdbpCheckFromStringVersion(a3, *(unsigned __int16 **)(a5 + 16));
        goto LABEL_52;
      }
      goto LABEL_26;
    }
LABEL_49:
    if ( a4 < 8 )
    {
      v10 = 246LL;
      goto LABEL_14;
    }
    v11 = SdbpCheckFromVersion(*(_QWORD *)a3, *(_QWORD *)(a5 + 16));
    goto LABEL_52;
  }
  switch ( a2 )
  {
    case 0x5012u:
      goto LABEL_49;
    case 0x401Eu:
      if ( a4 < 4 )
      {
        v10 = 320LL;
        goto LABEL_14;
      }
      LOBYTE(v5) = *(_DWORD *)a3 >= *(_DWORD *)(a5 + 16);
      goto LABEL_53;
    case 0x4033u:
      if ( a4 < 4 )
      {
        v10 = 307LL;
        goto LABEL_14;
      }
      LOBYTE(v5) = *(_DWORD *)a3 <= *(_DWORD *)(a5 + 16);
      goto LABEL_53;
    case 0x5002u:
    case 0x5003u:
      if ( a4 < 8 )
      {
        v10 = 232LL;
        goto LABEL_14;
      }
      v11 = SdbpCheckVersion(*(_QWORD *)a3, *(_QWORD *)(a5 + 16));
      goto LABEL_52;
  }
  if ( a2 != 20486 && a2 != 20493 )
  {
LABEL_26:
    v12 = a2 & 0xF000;
    switch ( v12 )
    {
      case 16384:
        if ( a4 < 4 )
        {
          v10 = 336LL;
          goto LABEL_14;
        }
        v13 = *(_DWORD *)a3 == *(_DWORD *)(a5 + 16);
        break;
      case 20480:
        if ( a4 < 8 )
        {
          v10 = 366LL;
          goto LABEL_14;
        }
        v13 = *(_QWORD *)a3 == *(_QWORD *)(a5 + 16);
        break;
      case 24576:
        if ( a4 < 2 )
        {
          v10 = 352LL;
          goto LABEL_14;
        }
        v11 = AslStringPatternMatchExW(a3, *(WCHAR **)(a5 + 16));
        goto LABEL_52;
      default:
LABEL_53:
        *a1 = v5;
        return v9;
    }
    LOBYTE(v5) = v13;
    goto LABEL_53;
  }
  if ( a4 >= 8 )
  {
    v11 = SdbpCheckUptoVersion(*(_QWORD *)a3, *(_QWORD *)(a5 + 16));
LABEL_52:
    v5 = v11;
    goto LABEL_53;
  }
  v10 = 260LL;
LABEL_14:
  AslLogCallPrintf(1LL, (__int64)"SdbpCheckAttribute", v10, (__int64)"Attribute size doesn't match");
  return 0;
}
