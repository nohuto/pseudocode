/*
 * XREFs of NtfsChangeStorageReserveId @ 0x14024DB48
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x14025357C (NtfsSetStorageReserveIdInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x140040480 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1400405D0 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsAddStructToRollbackList @ 0x14015C4E0 (NtfsAddStructToRollbackList.c)
 *     NtfsCheckForAvailableSpace @ 0x140172170 (NtfsCheckForAvailableSpace.c)
 *     NtfsEffectiveMode @ 0x1401D2280 (NtfsEffectiveMode.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x14023D530 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x140254F24 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1402575B0 (NtfsAdjustStorageReserveClusterCount.c)
 */

__int64 __fastcall NtfsChangeStorageReserveId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, signed int a5, int a6)
{
  __int64 v9; // rbx
  signed int v11; // edi
  unsigned int v12; // r8d
  __int64 v13; // rdx
  unsigned int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // r14
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // r9
  bool v33; // cc
  unsigned int v34; // eax
  int v35; // eax
  _WORD *v36; // rax
  __int64 v37; // rcx
  int v38; // edx
  __int64 v39; // r9
  unsigned int v40; // [rsp+50h] [rbp-B8h]
  unsigned int v41; // [rsp+50h] [rbp-B8h]
  char v42; // [rsp+70h] [rbp-98h]
  char v43; // [rsp+71h] [rbp-97h]
  signed int v44; // [rsp+74h] [rbp-94h]
  __int64 v45; // [rsp+78h] [rbp-90h]
  __int64 v46; // [rsp+A0h] [rbp-68h]
  __int64 v47; // [rsp+B0h] [rbp-58h]
  int v49; // [rsp+120h] [rbp+18h]
  unsigned __int16 v50; // [rsp+120h] [rbp+18h]
  __int64 v51; // [rsp+120h] [rbp+18h]
  unsigned __int16 v52; // [rsp+130h] [rbp+28h]
  int v53; // [rsp+130h] [rbp+28h]

  v44 = 0;
  v9 = *(_QWORD *)(a1 + 96);
  v42 = 0;
  v43 = 0;
  if ( *(unsigned __int8 *)(a3 + 38) == a5 )
    return 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 10688), 1u);
  if ( !a5 || *(_QWORD *)(v9 + 8LL * a5 + 10904) )
  {
    if ( (a6 & 0xF) != 0 && NtfsEffectiveMode(a2) && (!a4 || !_bittest16((const signed __int16 *)(a4 + 104), 9u)) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        if ( a4 )
          v49 = *(unsigned __int16 *)(a4 + 104);
        else
          v49 = 0;
        v13 = *(_QWORD *)(v9 + 248);
        v14 = *(unsigned __int16 *)(v13 + 6);
        if ( v14 > 0x40 || (v14 & 1) != 0 )
          v52 = 0;
        else
          v52 = *(_WORD *)(v13 + 6);
        v40 = *(unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0)) >> 1;
        McTemplateU0ppwwpiwdd_EtwWriteTransfer(
          v40,
          &srsup_c3556,
          KeGetCurrentThread(),
          v9,
          *(unsigned __int16 *)(v9 + 7872) >> 1,
          *(_QWORD *)(v9 + 7880),
          v52 >> 1,
          v13 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v40,
          *(_QWORD *)(((a4 + 16) & -(__int64)(a4 != 0)) + 8),
          v49,
          a6);
      }
      v11 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_127;
      v12 = 4525556;
      goto LABEL_7;
    }
    if ( a5 && (v15 = *(_QWORD *)(v9 + 8LL * a5 + 10904)) != 0 && (*(_DWORD *)(v15 + 4) & 1) != 0
      || (v16 = *(unsigned __int8 *)(a3 + 38), (_BYTE)v16)
      && (v17 = *(_QWORD *)(v9 + 8 * v16 + 10904)) != 0
      && (*(_DWORD *)(v17 + 4) & 1) != 0 )
    {
      v18 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)v18 == 6
        && *(_DWORD *)(v18 + 16) == 74
        && a1 == *(_QWORD *)(a1 + 136)
        && !*((_BYTE *)IoGetTopLevelIrp() + 1)
        && NtfsEffectiveMode(a2)
        && (!a4 || !_bittest16((const signed __int16 *)(a4 + 104), 9u)) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          if ( a4 )
            v53 = *(unsigned __int16 *)(a4 + 104);
          else
            v53 = 0;
          v19 = *(_QWORD *)(v9 + 248);
          v20 = *(unsigned __int16 *)(v19 + 6);
          if ( v20 > 0x40 || (v20 & 1) != 0 )
            v50 = 0;
          else
            v50 = *(_WORD *)(v19 + 6);
          v41 = *(unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0)) >> 1;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            v41,
            &srsup_c3600,
            KeGetCurrentThread(),
            v9,
            *(unsigned __int16 *)(v9 + 7872) >> 1,
            *(_QWORD *)(v9 + 7880),
            v50 >> 1,
            v19 + 32,
            a3,
            *(_QWORD *)(a3 + 8),
            v41,
            *(_QWORD *)(((a4 + 16) & -(__int64)(a4 != 0)) + 8),
            v53);
        }
        v11 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_127;
        v12 = 4525600;
        goto LABEL_7;
      }
    }
    if ( *(_BYTE *)(a3 + 38) )
    {
      if ( a5 )
      {
        v21 = *(_QWORD *)(a3 + 40);
        v46 = v21;
      }
      else
      {
        v21 = 0LL;
        v46 = 0LL;
      }
    }
    else
    {
      v21 = NtfsCalculateFcbAllocatedClusterCount(a1, a3, 0LL);
      v46 = v21;
    }
    while ( 1 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 10792), 1u);
      v43 = 1;
      v22 = 0LL;
      v51 = 0LL;
      v23 = 0LL;
      v47 = 0LL;
      if ( *(_BYTE *)(a3 + 38) )
      {
        v24 = *(unsigned __int8 *)(a3 + 38);
        v25 = *(unsigned int *)(*(_QWORD *)(v9 + 8 * v24 + 10904) + 8LL)
            - (*(_QWORD *)(v9 + 8 * v24 + 11160)
             + **(unsigned int **)(v9 + 8 * v24 + 11032)
             - *(_QWORD *)(a3 + 40));
        if ( v25 <= 0 )
          v25 = 0LL;
        v23 = v25 - *(_QWORD *)(v9 + 8 * v24 + 11288);
        v47 = v23;
        v22 = 0LL;
      }
      if ( a5 )
      {
        v26 = *(unsigned int *)(*(_QWORD *)(v9 + 8LL * a5 + 10904) + 8LL)
            - (v21
             + *(_QWORD *)(v9 + 8LL * a5 + 11160)
             + **(unsigned int **)(v9 + 8LL * a5 + 11032));
        if ( v26 <= 0 )
          v26 = 0LL;
        v22 = v26 - *(_QWORD *)(v9 + 8LL * a5 + 11288);
        v51 = v22;
      }
      v27 = v22 + v23;
      v45 = v22 + v23;
      if ( v22 + v23 <= 0 || (a6 & 0xA) != 0 )
        break;
      if ( v42 )
        goto LABEL_70;
      v42 = NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 184LL), 0LL, 2);
      if ( v42 )
        goto LABEL_70;
      ExReleaseResourceLite((PERESOURCE)(v9 + 10792));
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 184LL), 0LL, 0);
      v42 = 1;
    }
    if ( v42 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 184LL), 0);
      v42 = 0;
    }
LABEL_70:
    if ( (a6 & 1) != 0 && v27 < 0
      || (a6 & 2) != 0 && v27 > 0
      || (a6 & 4) != 0 && a5 && v21
      || (a6 & 8) != 0 && *(_BYTE *)(a3 + 38) && *(_QWORD *)(a3 + 40) )
    {
      if ( (a6 & 8) != 0 )
      {
        v28 = *(unsigned __int8 *)(a3 + 38);
        if ( (_BYTE)v28 )
        {
          v29 = *(_QWORD *)(a3 + 40);
          if ( v29 )
          {
            v30 = *(_QWORD *)(v9 + 8 * v28 + 10904);
            v31 = -v29;
            if ( v31 <= -(__int64)*(unsigned int *)(v30 + 8) )
              v31 = -(__int64)*(unsigned int *)(v30 + 8);
            NtfsAdjustStorageReserveClusterCount(a1, v9, *(unsigned __int8 *)(a3 + 38), v31);
            v27 -= v47;
            v45 = v27;
          }
        }
      }
      if ( (a6 & 4) != 0 && a5 && v21 )
      {
        v32 = 0xFFFFFFFFLL - *(unsigned int *)(*(_QWORD *)(v9 + 8LL * *(unsigned __int8 *)(a3 + 38) + 10904) + 8LL);
        if ( v21 < v32 )
          v32 = v21;
        NtfsAdjustStorageReserveClusterCount(a1, v9, (unsigned int)a5, v32);
        v27 -= v51;
        v45 = v27;
      }
      if ( (a6 & 2) != 0 && v27 > 0 )
      {
        NtfsAdjustStorageReserveClusterCount(a1, v9, *(unsigned __int8 *)(a3 + 38), -v27);
        v27 = 0LL;
        v45 = 0LL;
      }
      if ( (a6 & 1) != 0 )
      {
        v33 = v27 <= 0;
        if ( v27 >= 0 )
        {
LABEL_99:
          if ( !v33 )
          {
            v34 = NtfsCheckForAvailableSpace(a1, v9, 0LL, v27, 0);
            if ( NtfsStatusDebugFlags
              && v34
              && v34 != 294
              && v34 - 298 > 1
              && v34 < 0xFFFFFFED
              && v34 != -1073741802
              && v34 + 2147483643 > 1
              && v34 != -1073741807
              && v34 != 259
              && v34 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v34, 0x450F29u);
            }
            v11 = NtfsCheckForAvailableSpace(a1, v9, 0LL, v45, 0);
            v44 = v11;
            if ( v11 < 0 )
              goto LABEL_127;
            v21 = v46;
          }
          if ( (*(_DWORD *)(v9 + 10896) & 1) != 0 && (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v9 + 11528) )
          {
            v35 = *(unsigned __int16 *)(v9 + 11524);
            if ( _bittest(&v35, a5) )
            {
              if ( *(int *)(v9 + 11520) >= 0 )
                *(_DWORD *)(v9 + 11520) = -1073740624;
            }
          }
          v36 = NtfsAddStructToRollbackList(a1, 1827, a3, 1);
          v38 = *((_DWORD *)v36 + 1);
          if ( (v38 & 0x200) == 0 )
          {
            *((_BYTE *)v36 + 93) = *(_BYTE *)(a3 + 38);
            v37 = *(_QWORD *)(a3 + 40);
            *((_QWORD *)v36 + 12) = v37;
            *((_DWORD *)v36 + 1) = v38 | 0x200;
          }
          *(_DWORD *)(a1 + 8) |= 1u;
          if ( *(_BYTE *)(a3 + 38) )
          {
            v39 = *(_QWORD *)(a3 + 40);
            if ( v39 )
              NtfsAdjustStorageReserveClustersUsed(v37, v9, *(unsigned __int8 *)(a3 + 38), -v39);
          }
          if ( a5 && v21 )
            NtfsAdjustStorageReserveClustersUsed(v37, v9, a5, v21);
          *(_BYTE *)(a3 + 38) = a5;
          *(_QWORD *)(a3 + 40) = v21;
          *(_DWORD *)(a3 + 4) |= 0x10u;
          v11 = v44;
          goto LABEL_127;
        }
        NtfsAdjustStorageReserveClusterCount(a1, v9, (unsigned int)a5, -v27);
        v27 = 0LL;
        v45 = 0LL;
      }
    }
    v33 = v27 <= 0;
    goto LABEL_99;
  }
  v11 = -1073740626;
  if ( NtfsStatusDebugFlags )
  {
    v12 = 4525521;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
  }
LABEL_127:
  if ( v43 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 10792));
  if ( v42 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 184LL), 0);
  ExReleaseResourceLite((PERESOURCE)(v9 + 10688));
  return (unsigned int)v11;
}
