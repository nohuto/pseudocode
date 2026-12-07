/*
 * XREFs of NtfsRestoreScbSnapshots
 * Callers:
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsProcessException
 *     NtfsTeardownFromLcb
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0pp_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddNtfsMcbEntry
 *     NtfsFindRollbackStructByType
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSetBothCacheSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     SetFlagInterlocked
 */

void __fastcall NtfsRestoreScbSnapshots(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 v2; // r9
  __int64 v4; // r13
  _QWORD *RollbackStructByType; // r15
  _QWORD *v6; // rax
  int v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // esi
  signed __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  signed __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  int v22; // edx
  signed __int64 v23; // rcx
  int v24; // edx
  signed __int64 v25; // r9
  unsigned int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rcx
  char v29; // al
  int v30; // eax
  signed __int64 v31; // rcx
  signed __int64 v32; // rdx
  signed __int64 v33; // r9
  signed __int64 v34; // rdx
  signed __int64 v35; // r8
  unsigned __int64 v36; // rax
  signed __int64 v37; // r8
  int v38; // ecx
  __int64 v39; // rdx
  __int64 v40; // rax
  int v41; // eax
  int v42; // eax
  ULONG v43; // esi
  ULONG v44; // esi
  _QWORD *v45; // rcx
  _QWORD *v46; // r8
  _QWORD *i; // rax
  _BYTE v48[32]; // [rsp+0h] [rbp-D8h] BYREF
  char v49; // [rsp+30h] [rbp-A8h]
  ULONG v50; // [rsp+34h] [rbp-A4h]
  LONGLONG SectorCount; // [rsp+38h] [rbp-A0h] BYREF
  LONGLONG Vbn; // [rsp+40h] [rbp-98h] BYREF
  __int64 v53; // [rsp+48h] [rbp-90h]
  _QWORD *v54; // [rsp+50h] [rbp-88h]
  __int64 v55; // [rsp+58h] [rbp-80h]
  __int64 v56; // [rsp+60h] [rbp-78h]
  _QWORD **v57; // [rsp+70h] [rbp-68h]
  __int64 v58; // [rsp+78h] [rbp-60h]
  _BYTE *v59; // [rsp+88h] [rbp-50h]
  char v61; // [rsp+F0h] [rbp+18h]
  LONGLONG Lbn; // [rsp+F8h] [rbp+20h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 96);
  v53 = v4;
  v56 = v4;
  v57 = (_QWORD **)(a1 + 272);
  RollbackStructByType = 0LL;
  v6 = *(_QWORD **)(a1 + 272);
  v7 = 1831;
  if ( v6 != (_QWORD *)(a1 + 272) )
  {
    while ( 1 )
    {
      if ( v6 == (_QWORD *)(a1 + 272) )
      {
        goto LABEL_5;
      }
      if ( *((_WORD *)v6 - 4) == 1831 )
      {
        break;
      }
      v6 = (_QWORD *)*v6;
    }
    RollbackStructByType = v6 - 1;
  }
LABEL_5:
  while ( 1 )
  {
    v54 = RollbackStructByType;
    if ( !RollbackStructByType )
    {
      break;
    }
    v58 = 0LL;
    v8 = RollbackStructByType[10];
    v55 = v8;
    if ( !v8 )
    {
      RollbackStructByType = NtfsFindRollbackStructByType(v57, v7, (__int64)RollbackStructByType);
      goto LABEL_176;
    }
    v61 = 0;
    v9 = *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL);
    if ( *(_QWORD *)(v8 + 184) == v9 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 1);
      v61 = 1;
      v2 = a2;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 208));
    v49 = 0;
    v10 = RollbackStructByType[12];
    if ( v10 == a1 || v10 == *(_QWORD *)(a1 + 136) )
    {
      v11 = RollbackStructByType[3];
      v12 = *(_QWORD *)(v8 + 24);
      v13 = v2;
      if ( v2 == v11 >= v12 )
      {
        if ( (*(_DWORD *)(v8 + 200) & 0x20000) != 0 && v12 > v11 && *(_QWORD *)(v8 + 464) > v11 )
        {
          *(_QWORD *)(v8 + 464) = v11;
        }
        *(_QWORD *)(v8 + 24) = v11;
        if ( (*(_DWORD *)(v8 + 200) & 8) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v8 + 200), 0xFFFFFFF7);
        }
        v26 = RollbackStructByType[11] & 8;
        if ( (v26 & *(_DWORD *)(v8 + 200)) != v26 )
        {
          _InterlockedOr((volatile signed __int32 *)(v8 + 200), v26);
        }
        if ( *(_DWORD *)(v8 + 452) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v8 + 192) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v8 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
          {
            if ( *(_DWORD *)(v8 + 452)
              || (v27 = *(_QWORD *)(v8 + 584)) != 0 && *(_BYTE *)(v27 + 16)
              || (v28 = *(_QWORD *)(v8 + 192), (*(_DWORD *)(v28 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(v8 + 512) & 0x4000000) != 0
              || *(_QWORD *)(v8 + 528)
              || *(_QWORD *)(v28 + 40) )
            {
              v29 = 2;
            }
            else
            {
              v29 = 1;
            }
          }
          else
          {
            v29 = 0;
          }
          *(_BYTE *)(v8 + 5) = v29;
        }
      }
      FsRtlAcquireHeaderMutex(v8 + 120, v8 + 160);
      v14 = RollbackStructByType[4];
      v15 = *(_QWORD *)(v8 + 32);
      v16 = 0;
      if ( a2 )
      {
        LOBYTE(v16) = v14 > v15;
      }
      else
      {
        LOBYTE(v16) = v14 < v15;
      }
      if ( !v16 )
      {
LABEL_14:
        v17 = RollbackStructByType[5];
        if ( v13 == v17 > *(_QWORD *)(v8 + 40) )
        {
          if ( (*(_DWORD *)(v8 + 200) & 0x200) != 0 )
          {
            v17 = RollbackStructByType[5];
          }
          v18 = *(_DWORD *)(v8 + 200);
          if ( (v18 & 0x20000) != 0 )
          {
            v35 = *(_QWORD *)(v8 + 464);
            if ( v35 < v17 )
            {
              goto LABEL_121;
            }
            if ( *(_QWORD *)(v8 + 40) <= v17 )
            {
              goto LABEL_18;
            }
            if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v17 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_121:
              v36 = RollbackStructByType[5];
            }
            else
            {
              if ( (__int64)((v17 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v35 )
              {
                goto LABEL_18;
              }
              v36 = (RollbackStructByType[5] + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            }
            *(_QWORD *)(v8 + 464) = v36;
          }
LABEL_18:
          *(_QWORD *)(v8 + 40) = RollbackStructByType[5];
          if ( (*(_DWORD *)(v8 + 200) & 0x20000) != 0 )
          {
            *(_QWORD *)(v8 + 464) = RollbackStructByType[6];
          }
        }
        if ( (*(_DWORD *)(v8 + 200) & 0x10) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL) = *(_QWORD *)(v8 + 32);
        }
        FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
        v4 = v53;
        goto LABEL_23;
      }
      v30 = *(_DWORD *)(v8 + 200);
      if ( (v30 & 0x20000) != 0 && v15 < v14 )
      {
        v31 = *(_QWORD *)(v8 + 464);
        if ( v14 < v31 )
        {
          v31 = RollbackStructByType[4];
        }
        v32 = *(_QWORD *)(v8 + 40);
        if ( v31 > v32 )
        {
          if ( (v30 & 0x200) != 0 )
          {
            v32 = *(_QWORD *)(v8 + 40);
          }
          if ( (*(_DWORD *)(v8 + 200) & 0x20000) != 0 )
          {
            v33 = *(_QWORD *)(v8 + 464);
            if ( v33 < v31 )
            {
              goto LABEL_112;
            }
            if ( v32 <= v31 )
            {
              goto LABEL_113;
            }
            if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v31 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_112:
              *(_QWORD *)(v8 + 464) = v31;
            }
            else
            {
              v34 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v34 < v33 )
              {
                *(_QWORD *)(v8 + 464) = v34;
              }
            }
          }
LABEL_113:
          *(_QWORD *)(v8 + 40) = v31;
        }
      }
      *(_QWORD *)(v8 + 32) = RollbackStructByType[4];
      v49 = 1;
      goto LABEL_14;
    }
LABEL_23:
    if ( !a2 )
    {
      LOBYTE(v9) = *(_BYTE *)(v8 + 460) == 0;
      if ( ((unsigned __int8)v9 & ((*(_BYTE *)(v8 + 512) & 1) == 0)) == 0 )
      {
        *(_QWORD *)(v8 + 464) = RollbackStructByType[6];
      }
      if ( (*(_DWORD *)(v8 + 200) & 8) == 0 )
      {
        v20 = RollbackStructByType[8];
        if ( v20 != 0x7FFFFFFFFFFFFFFFLL && v8 != *(_QWORD *)(v4 + 48) && v8 != *(_QWORD *)(v4 + 208) )
        {
          NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 400), v20, RollbackStructByType[9], 0, 0);
        }
        goto LABEL_47;
      }
      NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 400), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
      if ( *(_DWORD *)(v8 + 256) != 128 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v8 + 288) + 24LL) )
        {
          NtfsPurgeCacheSection(a1, (__int64 *)v8, 0LL, 0, 0);
        }
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL));
        if ( *(_QWORD *)(v8 + 480) == v8 + 480 )
        {
          if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL )
          {
            FsRtlAcquireHeaderMutex(v8 + 120, v8 + 160);
          }
          v21 = *(_DWORD *)(v8 + 200);
          v22 = v21;
          if ( (v21 & 0x20000) != 0 && *(__int64 *)(v8 + 24) > 0 && *(__int64 *)(v8 + 464) > 0 )
          {
            if ( (v21 & 0x200) != 0 )
            {
              v22 = *(_DWORD *)(v8 + 200);
            }
            *(_QWORD *)(v8 + 464) = 0LL;
          }
          *(_QWORD *)(v8 + 24) = 0LL;
          if ( *(_BYTE *)(v8 + 460) != 0 || (*(_BYTE *)(v8 + 512) & 1) != 0 )
          {
            *(_QWORD *)(v8 + 464) = 0LL;
          }
          if ( (v22 & 0x20000) != 0 && *(__int64 *)(v8 + 32) < 0 )
          {
            v23 = 0LL;
            if ( *(__int64 *)(v8 + 464) <= 0 )
            {
              v23 = *(_QWORD *)(v8 + 464);
            }
            if ( v23 > *(_QWORD *)(v8 + 40) )
            {
              v24 = *(_DWORD *)(v8 + 200);
              if ( (v24 & 0x20000) != 0 )
              {
                v25 = *(_QWORD *)(v8 + 464);
                if ( v25 < v23 )
                {
                  goto LABEL_128;
                }
                if ( *(_QWORD *)(v8 + 40) > v23 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v23 == 0x7FFFFFFFFFFFFFFFLL )
                  {
LABEL_128:
                    *(_QWORD *)(v8 + 464) = v23;
                  }
                  else
                  {
                    v37 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v37 < v25 )
                    {
                      *(_QWORD *)(v8 + 464) = v37;
                    }
                  }
                }
              }
              *(_QWORD *)(v8 + 40) = v23;
            }
          }
          *(_QWORD *)(v8 + 32) = 0LL;
          v38 = *(_DWORD *)(v8 + 200);
          if ( (v38 & 0x20000) != 0 )
          {
            v39 = *(_QWORD *)(v8 + 464);
            if ( v39 < 0 || *(__int64 *)(v8 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v39 > 0) )
            {
              *(_QWORD *)(v8 + 464) = 0LL;
            }
          }
          *(_QWORD *)(v8 + 40) = 0LL;
          SetFlagInterlocked((unsigned int *)(v8 + 200), 0x220u);
          *(_DWORD *)(v8 + 512) |= 0x40u;
          *(_DWORD *)(v8 + 256) = 0;
          if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL )
          {
            FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL));
      }
LABEL_47:
      if ( (*(_DWORD *)(v8 + 512) & 0x400000) != 0 && RollbackStructByType[8] != 0x7FFFFFFFFFFFFFFFLL )
      {
        NtfsPreloadAllocationInternal(a1, v8, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      }
      *(_QWORD *)(v8 + 472) = RollbackStructByType[7];
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v9, &strucsup_c10567, v8);
      }
      goto LABEL_26;
    }
    if ( (*(_DWORD *)(v8 + 200) & 0x2000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v8 + 200), 0x2000u);
    }
LABEL_26:
    v59 = &v48[80];
    v58 = *(_QWORD *)(v8 + 288) + 16LL;
    if ( v49 )
    {
      v40 = *(_QWORD *)(a1 + 104);
      if ( !v40 || *(_WORD *)v40 != 6 || *(_BYTE *)(a1 + 28) != 4 || (*(_DWORD *)(v40 + 16) & 2) == 0 )
      {
        NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)&v48[80], (_CC_FILE_SIZES *)(v8 + 24), v8);
      }
    }
    if ( (*(_DWORD *)(v8 + 200) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(v8 + 184) + 160LL) = *(_QWORD *)(v8 + 472);
    }
    if ( *(_DWORD *)(v8 + 256)
      && (*(_DWORD *)(v8 + 512) & 0x2000000) == 0
      && (*(_BYTE *)(a1 + 28) || (*(_DWORD *)(*(_QWORD *)(v8 + 184) + 4LL) & 1) == 0) )
    {
      *(_DWORD *)(v8 + 512) &= ~0x40u;
      *(_DWORD *)(*(_QWORD *)(v8 + 184) + 4LL) &= ~1u;
    }
    if ( !a2 )
    {
      if ( (*(_DWORD *)(v8 + 200) & 0x2000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v8 + 200), 0xFFFFDFFF);
      }
      if ( (RollbackStructByType[11] & 0x200) == 0 )
      {
        ClearFlagInterlocked((unsigned int *)(v8 + 200), 544);
      }
      v19 = *(_QWORD *)(v4 + 48);
      if ( v8 == v19 || v8 == *(_QWORD *)(v4 + 208) )
      {
        v50 = 0;
        Vbn = 0LL;
        Lbn = 0LL;
        SectorCount = 0LL;
        if ( v8 == v19 )
        {
          *(_BYTE *)(v8 + 712) = 0;
          v41 = *(_DWORD *)(a1 + 4);
          if ( (v41 & 0x40) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v41 & 0xFFFFFFBF;
            *(_DWORD *)(v4 + 1396) &= ~2u;
          }
          v42 = *(_DWORD *)(a1 + 4);
          if ( (v42 & 0x80u) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v42 & 0xFFFFFF7F;
            *(_DWORD *)(v4 + 1396) &= ~1u;
            *(_DWORD *)(v8 + 704) = 0;
          }
        }
        v43 = 0;
        v50 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 640), v43, &Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 )
          {
            NtfsRemoveNtfsMcbEntry(v8 + 400, Vbn, SectorCount);
          }
          v50 = ++v43;
        }
        v44 = 0;
        v50 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 672), v44, &Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 && !(unsigned __int8)NtfsAddNtfsMcbEntry(v8 + 400, Vbn, Lbn, SectorCount, 0, 1u) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x2229FFu);
            }
            NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 2238975LL);
          }
          v50 = ++v44;
        }
        v4 = v53;
      }
      else if ( *(_DWORD *)(v8 + 256) == 160 )
      {
        *(_BYTE *)(v8 + 742) = 0;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 208));
    if ( v61 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
    }
    v45 = (_QWORD *)(a1 + 272);
    v46 = 0LL;
    if ( (_QWORD *)*v45 != v45 )
    {
      for ( i = (_QWORD *)RollbackStructByType[1]; i != v45; i = (_QWORD *)*i )
      {
        if ( *((_WORD *)i - 4) == 1831 )
        {
          v46 = i - 1;
          break;
        }
      }
    }
    RollbackStructByType = v46;
    v7 = 1831;
LABEL_176:
    v2 = a2;
  }
}
