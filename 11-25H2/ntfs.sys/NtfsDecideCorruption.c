/*
 * XREFs of NtfsDecideCorruption
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch
 *     NtfsForceProactiveScan
 *     NtfsProcessAttachedCorruptions
 *     NtfsProcessPseudoCorruption
 *     NtfsRepairItem
 *     NtfsSpotFixCorruption
 *     NtfsVerifyCorruption
 * Callees:
 *     NtfsPostCorruptionWorkItem
 *     NtfsRemoveCorruptionLru
 *     NtfsTriggerFullChkdsk
 *     NtfsTriggerProactiveScan
 *     NtfsUninitializeCorruptionReference
 *     NtfsUntriggerProactiveScan
 */

__int64 __fastcall NtfsDecideCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 *a6, char a7)
{
  bool v8; // si
  char v9; // r15
  bool v10; // di
  bool v11; // r14
  __int64 v12; // r13
  __int16 v13; // ax
  __int16 v14; // dx
  __int16 v15; // ax
  __int16 v16; // ax
  __int16 v17; // ax
  __int16 v18; // cx
  bool v19; // r12
  bool v20; // r14
  bool v21; // dl
  __int16 v22; // ax
  __int64 v23; // rsi
  unsigned int v24; // eax
  int v25; // edx
  char v27; // [rsp+34h] [rbp-44h]
  unsigned int v28; // [rsp+38h] [rbp-40h]

  v28 = 0;
  v27 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6800), 1u);
    v27 = 1;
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
        {
          NtfsUntriggerProactiveScan(a1, a2, (__int64)a6);
        }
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
      v17 = *(_WORD *)(v12 + 2);
      if ( (v17 & 0x40) != 0 )
      {
        goto LABEL_48;
      }
      v10 = (v17 & 2) != 0;
    }
LABEL_47:
    v11 = 1;
    goto LABEL_48;
  }
  if ( a4 == 10 )
  {
    v16 = *(_WORD *)(v12 + 2);
    if ( (v16 & 2) != 0 )
    {
      v8 = (v16 & 0x1000) == 0;
    }
    else if ( (v16 & 4) != 0 )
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
        NtfsRemoveCorruptionLru(a2, a3);
        v11 = (*(_BYTE *)(v12 + 2) & 2) != 0;
        break;
      case 2:
        v14 = *(_WORD *)(v12 + 2);
        if ( (v14 & 2) != 0 )
        {
          v8 = (v14 & 0x1000) == 0;
        }
        else
        {
          v9 = 1;
        }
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
        v13 = *(_WORD *)(v12 + 2);
        if ( (v13 & 2) != 0 )
        {
          v8 = (v13 & 0x1000) == 0;
          break;
        }
        if ( (v13 & 4) == 0 )
        {
          break;
        }
LABEL_16:
        v9 = 1;
        break;
    }
  }
  else
  {
    v15 = *(_WORD *)(v12 + 2);
    if ( (v15 & 0x1000) == 0 )
    {
      v10 = (v15 & 2) != 0;
    }
    v11 = v10;
  }
LABEL_48:
  v18 = *(_WORD *)(v12 + 24);
  v19 = v18 != 0 && v11;
  v20 = v18 != 0 && v10;
  v21 = v18 != 0 && v8;
  if ( ((unsigned __int8)-(v18 != 0) & (unsigned __int8)v9) != 0
    || v21
    && ((v22 = *(_WORD *)(v12 + 2), (v22 & 0x100) != 0) || (v22 & 0x800) != 0 && (*(_DWORD *)(a2 + 6904) & 0x400) != 0) )
  {
    v23 = a1;
    v24 = NtfsTriggerFullChkdsk(a1, a2);
    goto LABEL_56;
  }
  v23 = a1;
  if ( v21 )
  {
    v24 = NtfsTriggerProactiveScan(a1, a2, a6);
LABEL_56:
    v28 = v24;
  }
  if ( v19 && _InterlockedIncrement(&dword_1400994EC) > 50 )
  {
    v19 = 0;
  }
  v25 = (v19 ? 2 : 0) | v20;
  if ( v25 )
  {
    NtfsPostCorruptionWorkItem(v23, v25, (__int64)a3, a4, a5, *(_DWORD *)(a2 + 6908));
  }
  NtfsUninitializeCorruptionReference((__int64)a3);
  if ( v27 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  }
  return v28;
}
