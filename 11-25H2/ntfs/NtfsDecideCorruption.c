/*
 * XREFs of NtfsDecideCorruption @ 0x1400B8D10
 * Callers:
 *     NtfsForceProactiveScan @ 0x1400B83F8 (NtfsForceProactiveScan.c)
 *     NtfsProcessPseudoCorruption @ 0x1400BBA4C (NtfsProcessPseudoCorruption.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1400C7638 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsSpotFixCorruption @ 0x1400CCB64 (NtfsSpotFixCorruption.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     NtfsProcessAttachedCorruptions @ 0x14019F508 (NtfsProcessAttachedCorruptions.c)
 *     NtfsVerifyCorruption @ 0x14029CEE4 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsTriggerFullChkdsk @ 0x1400B9154 (NtfsTriggerFullChkdsk.c)
 *     NtfsPostCorruptionWorkItem @ 0x1400CC598 (NtfsPostCorruptionWorkItem.c)
 *     NtfsRemoveCorruptionLru @ 0x1400CC900 (NtfsRemoveCorruptionLru.c)
 *     NtfsUntriggerProactiveScan @ 0x1400CD274 (NtfsUntriggerProactiveScan.c)
 *     NtfsTriggerProactiveScan @ 0x1402A8AB0 (NtfsTriggerProactiveScan.c)
 */

__int64 __fastcall NtfsDecideCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6, char a7)
{
  bool v8; // si
  char v9; // r15
  bool v10; // di
  bool v11; // r14
  __int64 v12; // r13
  __int64 v13; // r8
  __int16 v14; // ax
  __int16 v15; // dx
  __int16 v16; // ax
  __int16 v17; // ax
  __int16 v18; // ax
  __int16 v19; // cx
  bool v20; // r12
  bool v21; // r14
  bool v22; // dl
  __int16 v23; // ax
  int v24; // esi
  unsigned int v25; // eax
  int v26; // edx
  char v28; // [rsp+34h] [rbp-44h]
  unsigned int v29; // [rsp+38h] [rbp-40h]

  v29 = 0;
  v28 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6800), 1u);
    v28 = 1;
  }
  ++*(_DWORD *)(a2 + 4LL * a4 + 7252);
  if ( a4 > 10 )
  {
    if ( a4 == 11 )
    {
      v8 = 1;
      v10 = 1;
    }
    else if ( a4 != 12 )
    {
      if ( a4 == 13 )
      {
        if ( a6 && a7 )
          NtfsUntriggerProactiveScan(a1, a2, a6, 0LL);
        goto LABEL_48;
      }
      if ( a4 == 14 )
      {
        v8 = (*(_WORD *)(v12 + 2) & 0x1000) == 0;
        goto LABEL_48;
      }
      if ( a4 != 15 )
      {
        if ( a4 == 16 )
        {
          v8 = 1;
        }
        else if ( a4 == 17 )
        {
          v10 = 1;
          v11 = 1;
        }
        goto LABEL_48;
      }
      v18 = *(_WORD *)(v12 + 2);
      if ( (v18 & 0x40) != 0 )
        goto LABEL_48;
      v10 = (v18 & 2) != 0;
    }
LABEL_47:
    v11 = 1;
    goto LABEL_48;
  }
  if ( a4 == 10 )
  {
    v17 = *(_WORD *)(v12 + 2);
    if ( (v17 & 2) != 0 )
    {
      v8 = (v17 & 0x1000) == 0;
    }
    else if ( (v17 & 4) != 0 )
    {
      v9 = 1;
    }
    goto LABEL_47;
  }
  if ( a4 )
  {
    switch ( a4 )
    {
      case 1:
        NtfsRemoveCorruptionLru(a2, a3, v13, 0LL);
        v11 = (*(_BYTE *)(v12 + 2) & 2) != 0;
        break;
      case 2:
        v15 = *(_WORD *)(v12 + 2);
        if ( (v15 & 2) != 0 )
          v8 = (v15 & 0x1000) == 0;
        else
          v9 = 1;
        v10 = v8;
        v11 = v8;
        break;
      case 3:
      case 4:
        v10 = (*(_WORD *)(v12 + 2) & 0x1000) == 0;
        v11 = v10;
        v8 = v10;
        break;
      case 6:
      case 7:
        goto LABEL_16;
      case 9:
        v14 = *(_WORD *)(v12 + 2);
        if ( (v14 & 2) != 0 )
        {
          v8 = (v14 & 0x1000) == 0;
          break;
        }
        if ( (v14 & 4) == 0 )
          break;
LABEL_16:
        v9 = 1;
        break;
    }
  }
  else
  {
    v16 = *(_WORD *)(v12 + 2);
    if ( (v16 & 0x1000) == 0 )
      v10 = (v16 & 2) != 0;
    v11 = v10;
  }
LABEL_48:
  v19 = *(_WORD *)(v12 + 24);
  v20 = v19 != 0 && v11;
  v21 = v19 != 0 && v10;
  v22 = v19 != 0 && v8;
  if ( ((unsigned __int8)-(v19 != 0) & (unsigned __int8)v9) != 0
    || v22
    && ((v23 = *(_WORD *)(v12 + 2), (v23 & 0x100) != 0) || (v23 & 0x800) != 0 && (*(_DWORD *)(a2 + 6904) & 0x400) != 0) )
  {
    v24 = a1;
    v25 = NtfsTriggerFullChkdsk(a1, a2);
    goto LABEL_56;
  }
  v24 = a1;
  if ( v22 )
  {
    v25 = NtfsTriggerProactiveScan(a1, a2, a6);
LABEL_56:
    v29 = v25;
  }
  if ( v20 && _InterlockedIncrement(&dword_1400994EC) > 50 )
    v20 = 0;
  v26 = (v20 ? 2 : 0) | v21;
  if ( v26 )
    NtfsPostCorruptionWorkItem(v24, v26, (_DWORD)a3, a4, a5, *(_DWORD *)(a2 + 6908));
  NtfsUninitializeCorruptionReference(a3);
  if ( v28 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  return v29;
}
