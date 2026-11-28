/*
 * XREFs of NtfsUpdateProjectedCorruptionState @ 0x1401883FC
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x14003E844 (NtfsSetVolumeInformationFlags.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1400C79D0 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C8274 (NtfsCorruptLogPutRecord.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x140188210 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsComputeCorruptionActionState @ 0x1400CB2D8 (NtfsComputeCorruptionActionState.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x140236848 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1402A3BDC (NtfsSendGlobalCorruptionActionEvent.c)
 */

void __fastcall NtfsUpdateProjectedCorruptionState(__int64 a1, __int64 a2)
{
  char v4; // r15
  char v5; // r12
  struct _ERESOURCE *v6; // rbx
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
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  int v25; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  v6 = (struct _ERESOURCE *)(a2 + 6800);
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
  v21 = *(_DWORD *)(a2 + 6904);
  if ( (v21 & 0x1000) != 0 && (v8 & 0xE) != 0 )
  {
    v22 = v8 & 0xFFFFFFF1;
    goto LABEL_36;
  }
  if ( (v21 & 0x8000) != 0 && (v8 & 8) != 0 )
  {
    v23 = v8 & 0xFFFFFFF7;
    if ( (v23 & 7) == 0 )
      v23 &= ~0x10u;
    v8 = v23 | 4;
    if ( (v8 & 7) != 0 )
      v8 |= 0x10u;
  }
  if ( (v21 & 0x4000) != 0 && (v8 & 4) != 0 )
  {
    v24 = v8 & 0xFFFFFFFB;
    if ( (v24 & 7) == 0 )
      v24 &= ~0x10u;
    v8 = v24 | 1;
    if ( (v8 & 7) != 0 )
      v8 |= 0x10u;
  }
  if ( (v21 & 0x2000) != 0 && (v8 & 2) != 0 )
  {
    v22 = v8 & 0xFFFFFFFD;
LABEL_36:
    if ( (v22 & 7) == 0 )
      v22 &= ~0x10u;
    v8 = v22 | 1;
    if ( (v8 & 7) != 0 )
      v8 |= 0x10u;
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
        NtfsSendVolumeCorruptionActionEvent(a1, a2);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v7 &= 0xFFFFFFFC;
      if ( (v7 & 7) == 0 )
        v7 &= ~0x10u;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v8 &= 0xFFFFFFFC;
      if ( (v8 & 7) == 0 )
        v8 &= ~0x10u;
    }
    if ( v8 != v7 )
    {
      ExAcquireResourceExclusiveLite(&stru_140099680, 1u);
      v5 = 1;
      v25 = dword_140099700;
      dword_1400996E8 = dword_1400996E8 - (v7 & 1) + (v8 & 1);
      dword_1400996EC = dword_1400996EC - ((v7 >> 1) & 1) + ((v8 >> 1) & 1);
      v13 = dword_1400996F0 - ((v7 >> 2) & 1) + ((v8 >> 2) & 1);
      dword_1400996F0 = v13;
      v14 = dword_1400996F4 - ((v7 >> 3) & 1) + ((v8 >> 3) & 1);
      dword_1400996F4 = v14;
      v15 = dword_1400996F8 - ((v7 >> 4) & 1) + ((v8 >> 4) & 1);
      dword_1400996F8 = v15;
      v16 = dword_1400996E8 != 0;
      if ( dword_1400996EC )
        v16 |= 2u;
      if ( v13 )
        v16 |= 4u;
      if ( v14 )
        v16 |= 8u;
      if ( v15 )
        v16 |= 0x10u;
      if ( v16 != dword_1400996FC )
      {
        dword_1400996FC = v16;
        v17 = NtfsComputeCorruptionActionState(v16);
        if ( v17 != v25 )
        {
          dword_140099700 = v17;
          if ( !dword_140099710 )
            NtfsSendGlobalCorruptionActionEvent(v19, v18, v20);
        }
      }
    }
  }
  if ( v5 )
    ExReleaseResourceLite(&stru_140099680);
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
}
