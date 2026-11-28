/*
 * XREFs of NtfsGetIndexEntryValueFromHint @ 0x140295A08
 * Callers:
 *     NtfsReadFileRecord @ 0x140155D60 (NtfsReadFileRecord.c)
 *     NtfsWalkUpTree @ 0x140169D40 (NtfsWalkUpTree.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5B30 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA218 (NtfsUpdateFileNameFlags.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     NtfsGetNextParentLcb @ 0x14001D340 (NtfsGetNextParentLcb.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 */

char __fastcall NtfsGetIndexEntryValueFromHint(
        __int64 a1,
        __int128 *a2,
        _QWORD *a3,
        char *a4,
        __int64 *a5,
        _WORD *a6,
        bool *a7)
{
  __int64 v7; // r10
  __int64 v8; // r15
  _QWORD *v9; // r8
  char *v10; // r12
  char v11; // bl
  char v12; // r13
  int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rbx
  _QWORD *NextParentLcb; // rax
  __int64 v19; // rdi
  char *PoolWithTag; // rax
  int v21; // edi
  int v22; // edi
  int v23; // edi
  __int64 v24; // rax
  __int64 v25; // rdx
  _QWORD *NextChildScb; // rax
  char v27; // r8
  char v29; // [rsp+30h] [rbp-88h]
  char v30; // [rsp+32h] [rbp-86h]
  __int128 v31; // [rsp+38h] [rbp-80h]
  __int128 v32; // [rsp+48h] [rbp-70h]
  int v34; // [rsp+C8h] [rbp+10h] BYREF
  _QWORD *v35; // [rsp+D0h] [rbp+18h]
  char *v36; // [rsp+D8h] [rbp+20h]

  v36 = a4;
  v35 = a3;
  v7 = a1;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v29 = 0;
  v12 = 0;
  v30 = 0;
  if ( !a2 || !*(_DWORD *)a2 )
    return 0;
  v31 = *a2;
  v32 = a2[1];
  v13 = *a2;
  if ( v13 == 1 )
  {
    if ( !*((_QWORD *)&v31 + 1) )
      goto LABEL_55;
    v19 = *(unsigned __int16 *)v32;
    PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, v19 + 66, 0x4946744Eu);
    v10 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_54;
    memset(PoolWithTag, 0, v19 + 66);
    *(_QWORD *)v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v31 + 1) + 184LL) + 8LL);
    v10[64] = *(_WORD *)v32 >> 1;
    v10[65] = BYTE8(v32);
    memmove(v10 + 66, *(const void **)(v32 + 8), *(unsigned __int16 *)v32);
    v13 = 6;
    v15 = (__int64)v10;
LABEL_25:
    v7 = a1;
    goto LABEL_26;
  }
  v14 = (unsigned int)*a2 - 2;
  if ( (unsigned int)*a2 == 2 )
  {
    if ( !(_QWORD)v32 )
      goto LABEL_55;
    v16 = *(_QWORD *)(v32 + 32);
    if ( v16 )
    {
      v15 = *(_QWORD *)(v16 + 72);
      if ( v15 )
      {
        v13 = 5;
        goto LABEL_26;
      }
    }
    v17 = *(_QWORD *)(v32 + 24);
    if ( !v17 )
      goto LABEL_54;
    v13 = 3;
    v15 = *(_QWORD *)(v17 + 184);
    goto LABEL_15;
  }
  v14 = (unsigned int)*a2 - 3;
  v15 = *((_QWORD *)a2 + 2);
  if ( (unsigned int)*a2 == 3 )
  {
LABEL_15:
    if ( !v15 )
      goto LABEL_54;
    while ( 1 )
    {
      NextParentLcb = NtfsGetNextParentLcb(v14, v15, v9);
      v9 = NextParentLcb;
      if ( !NextParentLcb )
        break;
      if ( !*((_QWORD *)&v31 + 1) || NextParentLcb[3] == *((_QWORD *)&v31 + 1) )
      {
        v13 = 5;
        v15 = (__int64)NextParentLcb;
        break;
      }
    }
    if ( v13 == 3 )
      goto LABEL_54;
    goto LABEL_25;
  }
  if ( (unsigned int)*a2 == 8 )
  {
    if ( !(_QWORD)v32 )
      goto LABEL_54;
    v13 = 6;
    v15 = v32 + 16;
  }
LABEL_26:
  v21 = v13 - 4;
  if ( v21 )
  {
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 != 1 )
          goto LABEL_54;
LABEL_48:
        if ( v15 && *((_QWORD *)&v31 + 1) )
        {
          *v35 = *((_QWORD *)&v31 + 1);
          *a5 = v15;
          if ( a6 )
            *a6 = WORD4(v32);
          v12 = 1;
          v30 = 1;
        }
        goto LABEL_54;
      }
LABEL_37:
      if ( !v15 )
        goto LABEL_54;
      if ( !*((_QWORD *)&v31 + 1) )
      {
        v34 = 0;
        v24 = NtfsCreateFcb(v7, *(_QWORD *)(v7 + 96), 0LL, *(_QWORD *)v15, 162, &v34);
        v8 = v24;
        if ( (v34 & 1) == 0 )
          goto LABEL_54;
        v29 = 1;
        NtfsAcquireSharedFcb(a1, v24, 0LL, 0);
        v25 = 0LL;
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v8, v25, 0);
          v25 = (__int64)NextChildScb;
          if ( !NextChildScb )
            break;
          if ( *((_DWORD *)NextChildScb + 64) == 160 )
          {
            *((_QWORD *)&v31 + 1) = NextChildScb;
            break;
          }
        }
        NtfsReleaseFcbEx(a1, v8, v27);
        if ( !*((_QWORD *)&v31 + 1) )
          goto LABEL_54;
      }
      WORD4(v32) = 2 * (*(unsigned __int8 *)(v15 + 64) + 33);
      goto LABEL_48;
    }
  }
  else
  {
    if ( !v15 )
      goto LABEL_54;
    v15 = *(_QWORD *)(v15 + 72);
    if ( !v15 )
      goto LABEL_54;
  }
  if ( v15 )
  {
    if ( !*((_QWORD *)&v31 + 1) )
      *((_QWORD *)&v31 + 1) = *(_QWORD *)(v15 + 24);
    v15 = *(_QWORD *)(v15 + 192);
    goto LABEL_37;
  }
LABEL_54:
  v11 = v29;
LABEL_55:
  if ( v12 )
  {
    *v36 = v11;
    *a7 = v10 != 0LL;
  }
  else
  {
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
    if ( v11 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v8 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v8 + 96) + 656LL, 0LL);
      return v30;
    }
  }
  return v12;
}
