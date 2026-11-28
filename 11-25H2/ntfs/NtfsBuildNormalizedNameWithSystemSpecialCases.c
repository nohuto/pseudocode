/*
 * XREFs of NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x14016AB40
 * Callers:
 *     NtfsBuildNormalizedName2 @ 0x1400CABD8 (NtfsBuildNormalizedName2.c)
 *     NtfsAddLcnMatchToList @ 0x1400D3930 (NtfsAddLcnMatchToList.c)
 *     NtfsQueryNameInfo @ 0x14016AF70 (NtfsQueryNameInfo.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1401FC5C0 (NtfsAddLinkInformationToBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169C60 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsBuildExtendName @ 0x14025B348 (NtfsBuildExtendName.c)
 *     NtfsAppendNameToParent @ 0x14027AC74 (NtfsAppendNameToParent.c)
 */

__int64 __fastcall NtfsBuildNormalizedNameWithSystemSpecialCases(
        __int64 a1,
        __int64 a2,
        _UNICODE_STRING *a3,
        _BYTE *a4,
        char a5,
        __int64 a6)
{
  unsigned int v7; // ebx
  __int64 v10; // rdi
  bool v11; // zf
  __int64 Scb; // rbp
  __int64 v13; // rax
  int v15; // eax
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  WCHAR *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  WCHAR *PoolWithTag; // rax
  const UNICODE_STRING *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rcx

  v7 = 0;
  v10 = a2;
  v11 = *(_WORD *)a2 == 1794;
  if ( *(_WORD *)a2 != 1794 )
    v10 = *(_QWORD *)(a2 + 184);
  Scb = 0LL;
  *a4 = 0;
  if ( !v11 )
    Scb = a2;
  RtlInitUnicodeString(a3, 0LL);
  v13 = *(unsigned int *)(v10 + 8);
  if ( (unsigned int)v13 <= 0xB )
  {
    *a3 = *((_UNICODE_STRING *)&NtfsSystemFiles + v13);
    return v7;
  }
  v15 = *(_DWORD *)(v10 + 4);
  if ( (v15 & 0x100) != 0 )
  {
    v20 = *(_QWORD **)(v10 + 96);
    v21 = v20[5];
    if ( (!v21 || v10 != *(_QWORD *)(v21 + 184)) && (v15 & 0x8000) == 0 )
    {
      v23 = v20[17];
      if ( v23 && v10 == *(_QWORD *)(v23 + 184) )
      {
        v31 = &NtfsQuotaName;
      }
      else
      {
        v24 = v20[20];
        if ( v24 && v10 == *(_QWORD *)(v24 + 184) )
        {
          v31 = (const UNICODE_STRING *)&NtfsObjectIdName;
        }
        else
        {
          v25 = v20[19];
          if ( v25 && v10 == *(_QWORD *)(v25 + 184) )
          {
            v31 = (const UNICODE_STRING *)&NtfsReparsePointName;
          }
          else
          {
            v26 = v20[21];
            if ( !v26 || v10 != *(_QWORD *)(v26 + 184) )
            {
              v27 = v20[22];
              if ( !v27 || v10 != *(_QWORD *)(v27 + 184) )
              {
                v28 = v20[23];
                if ( !v28 || v10 != *(_QWORD *)(v28 + 184) )
                {
                  v29 = v20[25];
                  if ( !v29 || v10 != *(_QWORD *)(v29 + 184) )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x2225E0u);
                    return (unsigned int)-1073741437;
                  }
                  *(_DWORD *)&a3->Length = 2228224;
                  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, 0x22uLL, 0x7346744Eu);
                  a3->Buffer = PoolWithTag;
                  if ( PoolWithTag )
                  {
                    RtlCopyUnicodeString(a3, &stru_1400654B0);
                    RtlAppendUnicodeToString(a3, L"\\");
                    RtlAppendUnicodeStringToString(a3, &NtfsDeletedName);
                    *a4 = 1;
                    return v7;
                  }
LABEL_39:
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x22251Fu);
                  return (unsigned int)-1073741670;
                }
              }
            }
            v31 = (const UNICODE_STRING *)&NtfsRepairName;
          }
        }
      }
      v7 = NtfsBuildExtendName(a3, v31);
      if ( (v7 & 0x80000000) == 0 )
        *a4 = 1;
      return v7;
    }
    *(_DWORD *)&a3->Length = 2228224;
    v22 = (WCHAR *)ExAllocatePoolWithTag(PoolType, 0x22uLL, 0x7346744Eu);
    a3->Buffer = v22;
    if ( v22 )
    {
      RtlCopyUnicodeString(a3, &stru_1400654B0);
      RtlAppendUnicodeToString(a3, L"\\");
      RtlAppendUnicodeStringToString(a3, &NtfsUsnJrnlName);
      *a4 = 1;
      return v7;
    }
    goto LABEL_39;
  }
  if ( *(int *)(v10 + 176) < 0 )
  {
    if ( Scb && *(_DWORD *)(Scb + 256) == 160 && *(_DWORD *)(Scb + 680) == 48
      || (Scb = NtfsCreateScb(a1, v10, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL)) != 0 )
    {
      if ( *(_WORD *)(Scb + 656) )
      {
        *a3 = *(_UNICODE_STRING *)(Scb + 656);
        return v7;
      }
    }
    NtfsBuildNormalizedNameWithTxfIsolation(a1, v10, 0LL, 0, 0LL, 0LL, a3);
  }
  else
  {
    v16 = *(_QWORD *)(v10 + 320);
    if ( v16
      && _InterlockedCompareExchange((volatile signed __int32 *)(v16 + 132), 4, 4) == 2
      && (v17 = *(_QWORD **)(v10 + 320), (v18 = v17[35]) != 0)
      && v10 == *(_QWORD *)(v18 + 184) )
    {
      v32 = v17[2];
      if ( v17 == *(_QWORD **)(v32 + 6248) )
        v33 = *(_QWORD *)(v32 + 6240);
      else
        v33 = v17[12];
      NtfsAppendNameToParent(v33 + 656, a3, &NtfsTopsName);
    }
    else
    {
      if ( a5 )
        v19 = *(_QWORD *)(a1 + 392);
      else
        v19 = 0LL;
      NtfsBuildNormalizedNameWithTxfIsolation(a1, v10, 0LL, a5, v19, a6, a3);
    }
  }
  *a4 = 1;
  return v7;
}
