/*
 * XREFs of SdbpCheckApplicationTypeAttributes
 * Callers:
 *     SdbpCheckBackupApplicationAttributes
 *     SdbpCheckPackageAttributes
 * Callees:
 *     AslLogCallPrintf
 *     AslStringPatternMatchW
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbGetTagFromTagID
 *     SdbpCheckFromStringVersion
 *     SdbpCheckFromVersion
 *     SdbpCheckUptoStringVersion
 *     SdbpCheckUptoVersion
 *     SdbpCheckVersion
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     ULongLongMult
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall SdbpCheckApplicationTypeAttributes(int *a1, _RTL_RUN_ONCE *a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  int v9; // ebp
  unsigned __int64 i; // rsi
  unsigned int FirstTag; // r10d
  ULONGLONG v12; // rax
  ULONGLONG v13; // r9
  ULONGLONG v14; // rdi
  ULONGLONG v15; // rcx
  ULONGLONG v16; // rcx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  bool v25; // zf
  WCHAR *StringTagPtr; // rax
  int v27; // eax
  unsigned __int64 QWORDTag; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  int DWORDTag; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned __int16 *v38; // rax
  unsigned __int16 *v39; // rax
  ULONGLONG pullResult; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0;
  v9 = 1;
  pullResult = (unsigned int)Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState;
  if ( (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) == 0 )
  {
    LODWORD(pullResult) = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor,
      Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      pullResult,
      3,
      (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor);
  }
  for ( i = 0LL; i < 0x40; i += 4LL )
  {
    FirstTag = SdbFindFirstTag((__int64)a2, a3, *(_WORD *)((char *)&unk_140E0EE20 + i));
    if ( !FirstTag )
    {
      continue;
    }
    v12 = a4[2];
    v13 = 0LL;
    if ( !v12 )
    {
      goto LABEL_13;
    }
    while ( 1 )
    {
      v14 = 0LL;
      if ( v13 < v12 )
      {
        v15 = a4[1];
        pullResult = 0LL;
        if ( ULongLongMult(v15, v13, &pullResult) < 0 || (v16 = a4[5], v14 = v16 + pullResult, v16 + pullResult < v16) )
        {
          v14 = 0LL;
        }
      }
      if ( *(_WORD *)v14 == *(_WORD *)((char *)&unk_140E0EE20 + i + 2) )
      {
        break;
      }
      v12 = a4[2];
      if ( ++v13 >= v12 )
      {
        goto LABEL_13;
      }
    }
    if ( !v14 )
    {
LABEL_13:
      if ( *(_WORD *)((char *)&unk_140E0EE20 + i) == 24577 )
      {
        continue;
      }
      if ( (unsigned __int16)SdbGetTagFromTagID((__int64)a2, a3) != 28768 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckApplicationTypeAttributes",
          5261LL,
          (__int64)"Failed to find Attribute to use for sdb tag");
        return v4;
      }
LABEL_15:
      v9 = 0;
      continue;
    }
    v17 = *(unsigned __int16 *)((char *)&unk_140E0EE20 + i);
    if ( v17 > 0x6011 )
    {
      v32 = v17 - 24617;
      if ( !v32 )
      {
        goto LABEL_29;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        goto LABEL_29;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        goto LABEL_29;
      }
      v35 = v34 - 23;
      if ( !v35 )
      {
        goto LABEL_29;
      }
      v36 = v35 - 2;
      if ( v36 )
      {
        v37 = v36 - 2;
        if ( v37 )
        {
          v25 = v37 == 2;
LABEL_28:
          if ( !v25 )
          {
            return v4;
          }
LABEL_29:
          StringTagPtr = (WCHAR *)SdbGetStringTagPtr(a2, FirstTag);
          if ( !StringTagPtr )
          {
            return v4;
          }
          v27 = AslStringPatternMatchW(StringTagPtr, *(WCHAR **)(v14 + 8));
          goto LABEL_31;
        }
        v38 = (unsigned __int16 *)SdbGetStringTagPtr(a2, FirstTag);
        if ( !v38 )
        {
          return v4;
        }
        v27 = SdbpCheckFromStringVersion(v38, *(unsigned __int16 **)(v14 + 8));
      }
      else
      {
        v39 = (unsigned __int16 *)SdbGetStringTagPtr(a2, FirstTag);
        if ( !v39 )
        {
          return v4;
        }
        v27 = SdbpCheckUptoStringVersion(v39, *(unsigned __int16 **)(v14 + 8));
      }
    }
    else
    {
      if ( v17 == 24593 )
      {
        goto LABEL_29;
      }
      v18 = v17 - 16453;
      if ( v18 )
      {
        v19 = v18 - 4047;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( !v20 )
          {
            goto LABEL_36;
          }
          v21 = v20 - 1;
          if ( !v21 )
          {
            goto LABEL_34;
          }
          v22 = v21 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              v24 = v23 - 1;
              if ( v24 )
              {
                v25 = v24 == 4072;
                goto LABEL_28;
              }
LABEL_34:
              QWORDTag = SdbReadQWORDTag((__int64)a2, FirstTag, -1LL);
              if ( QWORDTag == -1LL )
              {
                return v4;
              }
              v27 = SdbpCheckUptoVersion(QWORDTag, *(_QWORD *)(v14 + 8));
              goto LABEL_31;
            }
LABEL_36:
            v29 = SdbReadQWORDTag((__int64)a2, FirstTag, -1LL);
            if ( v29 == -1LL )
            {
              return v4;
            }
            v27 = SdbpCheckFromVersion(v29, *(_QWORD *)(v14 + 8));
            goto LABEL_31;
          }
        }
        v30 = SdbReadQWORDTag((__int64)a2, FirstTag, -1LL);
        if ( v30 == -1LL )
        {
          return v4;
        }
        v27 = SdbpCheckVersion(v30, *(_QWORD *)(v14 + 8));
      }
      else
      {
        DWORDTag = SdbReadDWORDTag((__int64)a2, FirstTag, 0xFFFFFFFF);
        if ( DWORDTag == -1 )
        {
          return v4;
        }
        v27 = DWORDTag == *(_DWORD *)(v14 + 8);
      }
    }
LABEL_31:
    if ( !v9 || !v27 )
    {
      goto LABEL_15;
    }
    v9 = 1;
  }
  *a1 = v9;
  return 1;
}
