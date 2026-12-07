/*
 * XREFs of ?evaluate@_tip_IndexerUpToDateForFolderScope@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63092242@@@details@wil@@QEAA_NXZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_IndexerUpToDateForFolderScope::evaluate(_tip_IndexerUpToDateForFolderScope *this)
{
  const char *v2; // rdx
  wil *v3; // rcx
  const char *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  const char *v7; // rax
  __int64 v8; // r9
  const char *v9; // rax
  __int64 v10; // r9
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  char v21; // r10
  char v22; // r10
  char v23; // r10
  char v24; // r10
  char v25; // r10
  char v26; // r10
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  char v30; // r10
  char v31; // r10
  char v32; // r10
  char v33; // r10
  char v34; // r10
  char v35; // r10
  char v36; // r10
  char v37; // r10
  char v38; // r10
  char v39; // r10
  __int16 v40; // r10

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_63092242>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63092242>::GetImpl'::`2'::impl)
    || !wil::ProcessShutdownInProgress(v3) )
  {
    v6 = *((_QWORD *)this + 1);
    if ( (*(_DWORD *)(v6 + 56) & 0x200) == 0 )
    {
      if ( *(_BYTE *)(v6 + 152) )
      {
        return;
      }
      *(_WORD *)(v6 + 154) = 16385;
      goto LABEL_8;
    }
    if ( *((int *)this + 9) < 0 )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::galleryReindexFailed", v2);
      if ( *(_BYTE *)(v8 + 152) )
      {
        return;
      }
      *(_WORD *)(v8 + 154) = 22;
LABEL_79:
      *(_QWORD *)(v8 + 160) = v7;
      *(_BYTE *)(v8 + 152) = 2;
      return;
    }
    if ( *((int *)this + 10) < 0 )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::searchCatalogManagerFailedToCreate", v2);
      if ( *(_BYTE *)(v8 + 152) )
      {
        return;
      }
      *(_WORD *)(v8 + 154) = 23;
      goto LABEL_79;
    }
    if ( *((_BYTE *)this + 45) )
    {
      v9 = tip2::details::reason_string((tip2::details *)"reason::triggeredForceReIndexing", v2);
      if ( *(_BYTE *)(v10 + 152) )
      {
        return;
      }
      *(_BYTE *)(v10 + 152) = 1;
      *(_WORD *)(v10 + 154) = 21;
      goto LABEL_18;
    }
    if ( *((_BYTE *)this + 44) )
    {
      v9 = tip2::details::reason_string((tip2::details *)"reason::gallerySourcesIndexed", v2);
      if ( *(_BYTE *)(v10 + 152) )
      {
        return;
      }
      *(_BYTE *)(v10 + 152) = 1;
      *(_WORD *)(v10 + 154) = 1;
      goto LABEL_18;
    }
    v11 = *((_DWORD *)this + 4);
    if ( !v11 )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::indexerIdleButSourcesUnindexed", v2);
      if ( *(_BYTE *)(v8 + 152) )
      {
        return;
      }
      *(_WORD *)(v8 + 154) = 19;
      goto LABEL_79;
    }
    v12 = v11 - 2;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 == 1 )
            {
              v9 = tip2::details::reason_string((tip2::details *)"reason::indexerStatusShuttingDown", v2);
              if ( *(_BYTE *)(v10 + 152) )
              {
                return;
              }
              *(_BYTE *)(v10 + 152) = v36;
              *(_WORD *)(v10 + 154) = 6;
            }
            else if ( *((_DWORD *)this + 4) == 1 )
            {
              v16 = *((_DWORD *)this + 5);
              if ( v16 <= 6 )
              {
                if ( v16 == 6 )
                {
                  v9 = tip2::details::reason_string((tip2::details *)"reason::indexerPausedLowDisk", v2);
                  if ( *(_BYTE *)(v10 + 152) )
                  {
                    return;
                  }
                  *(_BYTE *)(v10 + 152) = v26;
                  *(_WORD *)(v10 + 154) = 13;
                  goto LABEL_18;
                }
                v17 = v16 - 1;
                if ( !v17 )
                {
                  v9 = tip2::details::reason_string((tip2::details *)"reason::indexerPausedHighIO", v2);
                  if ( *(_BYTE *)(v10 + 152) )
                  {
                    return;
                  }
                  *(_BYTE *)(v10 + 152) = v25;
                  *(_WORD *)(v10 + 154) = 8;
                  goto LABEL_18;
                }
                v18 = v17 - 1;
                if ( !v18 )
                {
                  v9 = tip2::details::reason_string((tip2::details *)"reason::indexerPausedHighCPU", v2);
                  if ( *(_BYTE *)(v10 + 152) )
                  {
                    return;
                  }
                  *(_BYTE *)(v10 + 152) = v24;
                  *(_WORD *)(v10 + 154) = 9;
                  goto LABEL_18;
                }
                v19 = v18 - 1;
                if ( !v19 )
                {
                  v9 = tip2::details::reason_string((tip2::details *)"reason::indexerPausedHighNTFRate", v2);
                  if ( *(_BYTE *)(v10 + 152) )
                  {
                    return;
                  }
                  *(_BYTE *)(v10 + 152) = v23;
                  *(_WORD *)(v10 + 154) = 10;
                  goto LABEL_18;
                }
                v20 = v19 - 1;
                if ( !v20 )
                {
                  v9 = tip2::details::reason_string((tip2::details *)"reason::indexerPausedLowBattery", v2);
                  if ( *(_BYTE *)(v10 + 152) )
                  {
                    return;
                  }
                  *(_BYTE *)(v10 + 152) = v22;
                  *(_WORD *)(v10 + 154) = 11;
                  goto LABEL_18;
                }
                if ( v20 == 1 )
                {
                  v9 = tip2::details::reason_string((tip2::details *)"reason::indexerPausedLowMemory", v2);
                  if ( *(_BYTE *)(v10 + 152) )
                  {
                    return;
                  }
                  *(_BYTE *)(v10 + 152) = v21;
                  *(_WORD *)(v10 + 154) = 12;
                  goto LABEL_18;
                }
                goto LABEL_52;
              }
              v27 = v16 - 7;
              if ( v27 )
              {
                v28 = v27 - 1;
                if ( v28 )
                {
                  v29 = v28 - 1;
                  if ( v29 )
                  {
                    if ( v29 != 1 )
                    {
LABEL_52:
                      v9 = tip2::details::reason_string((tip2::details *)"reason::indexerPausedReasonUnknown", v2);
                      if ( *(_BYTE *)(v10 + 152) )
                      {
                        return;
                      }
                      *(_BYTE *)(v10 + 152) = v30;
                      *(_WORD *)(v10 + 154) = 18;
                      goto LABEL_18;
                    }
                    v9 = tip2::details::reason_string((tip2::details *)"reason::indexerPausedUpgrading", v2);
                    if ( *(_BYTE *)(v10 + 152) )
                    {
                      return;
                    }
                    *(_BYTE *)(v10 + 152) = v31;
                    *(_WORD *)(v10 + 154) = 17;
                  }
                  else
                  {
                    v9 = tip2::details::reason_string((tip2::details *)"reason::indexerPausedExternal", v2);
                    if ( *(_BYTE *)(v10 + 152) )
                    {
                      return;
                    }
                    *(_BYTE *)(v10 + 152) = v32;
                    *(_WORD *)(v10 + 154) = 16;
                  }
                }
                else
                {
                  v9 = tip2::details::reason_string((tip2::details *)"reason::indexerPausedUserActive", v2);
                  if ( *(_BYTE *)(v10 + 152) )
                  {
                    return;
                  }
                  *(_BYTE *)(v10 + 152) = v33;
                  *(_WORD *)(v10 + 154) = 15;
                }
              }
              else
              {
                v9 = tip2::details::reason_string((tip2::details *)"reason::indexerPausedDelayedRecovery", v2);
                if ( *(_BYTE *)(v10 + 152) )
                {
                  return;
                }
                *(_BYTE *)(v10 + 152) = v34;
                *(_WORD *)(v10 + 154) = 14;
              }
            }
            else
            {
              if ( *(_QWORD *)(v6 + 80) )
              {
                if ( *(_BYTE *)(v6 + 152) )
                {
                  return;
                }
                *(_WORD *)(v6 + 154) = 0x4000;
LABEL_8:
                *(_BYTE *)(v6 + 152) = 3;
                *(_QWORD *)(v6 + 160) = 0LL;
                return;
              }
              v9 = tip2::details::reason_string((tip2::details *)"reason::unexpectedIndexerState", v2);
              if ( *(_BYTE *)(v10 + 152) )
              {
                return;
              }
              *(_BYTE *)(v10 + 152) = v35;
              *(_WORD *)(v10 + 154) = 20;
            }
          }
          else
          {
            v9 = tip2::details::reason_string((tip2::details *)"reason::indexerStatusProcessingNotifications", v2);
            if ( *(_BYTE *)(v10 + 152) )
            {
              return;
            }
            *(_BYTE *)(v10 + 152) = v37;
            *(_WORD *)(v10 + 154) = 5;
          }
        }
        else
        {
          v9 = tip2::details::reason_string((tip2::details *)"reason::indexerStatusIncrementalCrawl", v2);
          if ( *(_BYTE *)(v10 + 152) )
          {
            return;
          }
          *(_BYTE *)(v10 + 152) = v38;
          *(_WORD *)(v10 + 154) = 4;
        }
      }
      else
      {
        v9 = tip2::details::reason_string((tip2::details *)"reason::indexerStatusFullCrawl", v2);
        if ( *(_BYTE *)(v10 + 152) )
        {
          return;
        }
        *(_BYTE *)(v10 + 152) = v39;
        *(_WORD *)(v10 + 154) = 3;
      }
    }
    else
    {
      v9 = tip2::details::reason_string((tip2::details *)"reason::indexerStatusRecovering", v2);
      if ( *(_BYTE *)(v10 + 152) )
      {
        return;
      }
      *(_BYTE *)(v10 + 152) = v40;
      *(_WORD *)(v10 + 154) = v40;
    }
LABEL_18:
    *(_QWORD *)(v10 + 160) = v9;
    return;
  }
  v4 = tip2::details::reason_string((tip2::details *)"reason::processShutdown", v2);
  v5 = *((_QWORD *)this + 1);
  if ( !*(_BYTE *)(v5 + 152) )
  {
    *(_BYTE *)(v5 + 152) = 4;
    *(_WORD *)(v5 + 154) = 24;
    *(_QWORD *)(v5 + 160) = v4;
  }
}
