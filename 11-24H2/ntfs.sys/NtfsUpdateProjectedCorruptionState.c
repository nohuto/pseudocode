/*
 * XREFs of NtfsUpdateProjectedCorruptionState
 * Callers:
 *     NtfsCorruptLogDeleteRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsMountVolume
 *     NtfsSetVolumeInformationFlags
 *     NtfsUpdateCorruptionHandlingVolumeSetting
 * Callees:
 *     NtfsComputeCorruptionActionState
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSendVolumeCorruptionActionEvent
 */

void __fastcall NtfsUpdateProjectedCorruptionState(__int64 a1, __int64 a2)
{
  char v4; // r15
  char v5; // r12
  _ERESOURCE *v6; // rbx
  unsigned int v7; // edi
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  int v13; // r10d
  int v14; // r9d
  int v15; // ebx
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  int v22; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  v6 = (_ERESOURCE *)(a2 + 6800);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v4 = 1;
  }
  v7 = *(_DWORD *)(a2 + 6912);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 || (*(_DWORD *)(a2 + 4) & 0x12000004) != 0x10000000 )
  {
    v8 = 0;
    goto LABEL_5;
  }
  v8 = *(_DWORD *)(a2 + 6908);
  v18 = *(_DWORD *)(a2 + 6904);
  if ( (v18 & 0x1000) != 0 && (v8 & 0xE) != 0 )
  {
    v19 = v8 & 0xFFFFFFF1;
    goto LABEL_36;
  }
  if ( (v18 & 0x8000) != 0 && (v8 & 8) != 0 )
  {
    v20 = v8 & 0xFFFFFFF7;
    if ( (v20 & 7) == 0 )
    {
      v20 &= ~0x10u;
    }
    v8 = v20 | 4;
    if ( (v8 & 7) != 0 )
    {
      v8 |= 0x10u;
    }
  }
  if ( (v18 & 0x4000) != 0 && (v8 & 4) != 0 )
  {
    v21 = v8 & 0xFFFFFFFB;
    if ( (v21 & 7) == 0 )
    {
      v21 &= ~0x10u;
    }
    v8 = v21 | 1;
    if ( (v8 & 7) != 0 )
    {
      v8 |= 0x10u;
    }
  }
  if ( (v18 & 0x2000) != 0 && (v8 & 2) != 0 )
  {
    v19 = v8 & 0xFFFFFFFD;
LABEL_36:
    if ( (v19 & 7) == 0 )
    {
      v19 &= ~0x10u;
    }
    v8 = v19 | 1;
    if ( (v8 & 7) != 0 )
    {
      v8 |= 0x10u;
    }
  }
LABEL_5:
  if ( v8 != v7 )
  {
    *(_DWORD *)(a2 + 6912) = v8;
    v9 = NtfsComputeCorruptionActionState(v8);
    if ( v9 != v12 )
    {
      *(_DWORD *)(a2 + 6916) = v9;
      if ( v11 == 1 && v10 == 0x10000000 )
      {
        NtfsSendVolumeCorruptionActionEvent(a1, a2);
      }
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v7 &= 0xFFFFFFFC;
      if ( (v7 & 7) == 0 )
      {
        v7 &= ~0x10u;
      }
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v8 &= 0xFFFFFFFC;
      if ( (v8 & 7) == 0 )
      {
        v8 &= ~0x10u;
      }
    }
    if ( v8 != v7 )
    {
      ExAcquireResourceExclusiveLite(&stru_1400996C0, 1u);
      v5 = 1;
      v22 = dword_140099740;
      dword_140099728 = dword_140099728 - (v7 & 1) + (v8 & 1);
      dword_14009972C = dword_14009972C - ((v7 >> 1) & 1) + ((v8 >> 1) & 1);
      v13 = dword_140099730 - ((v7 >> 2) & 1) + ((v8 >> 2) & 1);
      dword_140099730 = v13;
      v14 = dword_140099734 - ((v7 >> 3) & 1) + ((v8 >> 3) & 1);
      dword_140099734 = v14;
      v15 = dword_140099738 - ((v7 >> 4) & 1) + ((v8 >> 4) & 1);
      dword_140099738 = v15;
      v16 = dword_140099728 != 0;
      if ( dword_14009972C )
      {
        v16 |= 2u;
      }
      if ( v13 )
      {
        v16 |= 4u;
      }
      if ( v14 )
      {
        v16 |= 8u;
      }
      if ( v15 )
      {
        v16 |= 0x10u;
      }
      if ( v16 != dword_14009973C )
      {
        dword_14009973C = v16;
        v17 = NtfsComputeCorruptionActionState(v16);
        if ( v17 != v22 )
        {
          dword_140099740 = v17;
          if ( !dword_140099750 )
          {
            NtfsSendGlobalCorruptionActionEvent();
          }
        }
      }
    }
  }
  if ( v5 )
  {
    ExReleaseResourceLite(&stru_1400996C0);
  }
  if ( v4 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  }
}
