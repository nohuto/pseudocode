/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x14000F16C
 * Callers:
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401519C0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x140228D8C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsFindRollbackStructByType @ 0x14001CEA0 (NtfsFindRollbackStructByType.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x140027F30 (NtfsRemoveNtfsMcbEntry.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsSetBothCacheSizes @ 0x140198998 (NtfsSetBothCacheSizes.c)
 *     NtfsPurgeCacheSection @ 0x140207DBC (NtfsPurgeCacheSection.c)
 */

char __fastcall NtfsRestoreScbSnapshots(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 v2; // r9
  __int64 v4; // r13
  __int64 v5; // r15
  __int64 RollbackStructByType; // rax
  __int64 v7; // rdx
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
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  int v22; // eax
  int v23; // edx
  signed __int64 v24; // rcx
  int v25; // edx
  signed __int64 v26; // r9
  unsigned int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rcx
  char v30; // al
  int v31; // eax
  signed __int64 v32; // rcx
  signed __int64 v33; // rdx
  signed __int64 v34; // r9
  signed __int64 v35; // rdx
  signed __int64 v36; // r8
  unsigned __int64 v37; // rax
  signed __int64 v38; // r8
  int v39; // ecx
  __int64 v40; // rdx
  __int64 v41; // rax
  int v42; // eax
  int v43; // eax
  ULONG v44; // esi
  ULONG v45; // esi
  _QWORD *v46; // rcx
  __int64 v47; // r8
  _BYTE v49[32]; // [rsp+0h] [rbp-D8h] BYREF
  PLONGLONG SectorCount; // [rsp+20h] [rbp-B8h]
  __int64 v51; // [rsp+28h] [rbp-B0h]
  char v52; // [rsp+30h] [rbp-A8h]
  ULONG i; // [rsp+34h] [rbp-A4h]
  LONGLONG v54; // [rsp+38h] [rbp-A0h] BYREF
  LONGLONG Vbn; // [rsp+40h] [rbp-98h] BYREF
  __int64 v56; // [rsp+48h] [rbp-90h]
  __int64 v57; // [rsp+50h] [rbp-88h]
  __int64 v58; // [rsp+58h] [rbp-80h]
  __int64 v59; // [rsp+60h] [rbp-78h]
  __int64 v60; // [rsp+70h] [rbp-68h]
  __int64 v61; // [rsp+78h] [rbp-60h]
  _BYTE *v62; // [rsp+88h] [rbp-50h]
  char v64; // [rsp+F0h] [rbp+18h]
  LONGLONG Lbn; // [rsp+F8h] [rbp+20h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 96);
  v56 = v4;
  v59 = v4;
  v60 = a1 + 272;
  v5 = 0LL;
  RollbackStructByType = *(_QWORD *)(a1 + 272);
  v7 = 1831LL;
  if ( RollbackStructByType != a1 + 272 )
  {
    while ( 1 )
    {
      if ( RollbackStructByType == a1 + 272 )
        goto LABEL_5;
      if ( *(_WORD *)(RollbackStructByType - 8) == 1831 )
        break;
      RollbackStructByType = *(_QWORD *)RollbackStructByType;
    }
    v5 = RollbackStructByType - 8;
  }
LABEL_5:
  while ( 1 )
  {
    v57 = v5;
    if ( !v5 )
      return RollbackStructByType;
    v61 = 0LL;
    v8 = *(_QWORD *)(v5 + 80);
    v58 = v8;
    if ( !v8 )
    {
      RollbackStructByType = NtfsFindRollbackStructByType(v60, v7, v5);
      v5 = RollbackStructByType;
      goto LABEL_176;
    }
    v64 = 0;
    v9 = *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL);
    if ( *(_QWORD *)(v8 + 184) == v9 )
    {
      NtfsAcquireExclusiveScbEx(a1, v8, 1LL);
      v64 = 1;
      v2 = a2;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 208));
    v52 = 0;
    v10 = *(_QWORD *)(v5 + 96);
    if ( v10 == a1 || v10 == *(_QWORD *)(a1 + 136) )
    {
      v11 = *(_QWORD *)(v5 + 24);
      v12 = *(_QWORD *)(v8 + 24);
      v13 = v2;
      if ( v2 == v11 >= v12 )
      {
        if ( (*(_DWORD *)(v8 + 200) & 0x20000) != 0 && v12 > v11 && *(_QWORD *)(v8 + 464) > v11 )
          *(_QWORD *)(v8 + 464) = v11;
        *(_QWORD *)(v8 + 24) = v11;
        if ( (*(_DWORD *)(v8 + 200) & 8) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v8 + 200), 0xFFFFFFF7);
        v27 = *(_DWORD *)(v5 + 88) & 8;
        if ( (v27 & *(_DWORD *)(v8 + 200)) != v27 )
          _InterlockedOr((volatile signed __int32 *)(v8 + 200), v27);
        if ( *(_DWORD *)(v8 + 452) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v8 + 192) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v8 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
          {
            if ( *(_DWORD *)(v8 + 452)
              || (v28 = *(_QWORD *)(v8 + 584)) != 0 && *(_BYTE *)(v28 + 16)
              || (v29 = *(_QWORD *)(v8 + 192), (*(_DWORD *)(v29 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(v8 + 512) & 0x4000000) != 0
              || *(_QWORD *)(v8 + 528)
              || *(_QWORD *)(v29 + 40) )
            {
              v30 = 2;
            }
            else
            {
              v30 = 1;
            }
          }
          else
          {
            v30 = 0;
          }
          *(_BYTE *)(v8 + 5) = v30;
        }
      }
      FsRtlAcquireHeaderMutex(v8 + 120, v8 + 160);
      v14 = *(_QWORD *)(v5 + 32);
      v15 = *(_QWORD *)(v8 + 32);
      v16 = 0;
      if ( a2 )
        LOBYTE(v16) = v14 > v15;
      else
        LOBYTE(v16) = v14 < v15;
      if ( !v16 )
      {
LABEL_14:
        v17 = *(_QWORD *)(v5 + 40);
        if ( v13 == v17 > *(_QWORD *)(v8 + 40) )
        {
          if ( (*(_DWORD *)(v8 + 200) & 0x200) != 0 )
            v17 = *(_QWORD *)(v5 + 40);
          v18 = *(_DWORD *)(v8 + 200);
          if ( (v18 & 0x20000) != 0 )
          {
            v36 = *(_QWORD *)(v8 + 464);
            if ( v36 < v17 )
              goto LABEL_121;
            if ( *(_QWORD *)(v8 + 40) <= v17 )
              goto LABEL_18;
            if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v17 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_121:
              v37 = *(_QWORD *)(v5 + 40);
            }
            else
            {
              if ( (__int64)((v17 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v36 )
                goto LABEL_18;
              v37 = (*(_QWORD *)(v5 + 40) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            }
            *(_QWORD *)(v8 + 464) = v37;
          }
LABEL_18:
          *(_QWORD *)(v8 + 40) = *(_QWORD *)(v5 + 40);
          if ( (*(_DWORD *)(v8 + 200) & 0x20000) != 0 )
            *(_QWORD *)(v8 + 464) = *(_QWORD *)(v5 + 48);
        }
        if ( (*(_DWORD *)(v8 + 200) & 0x10) != 0 )
          *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL) = *(_QWORD *)(v8 + 32);
        FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
        v4 = v56;
        goto LABEL_23;
      }
      v31 = *(_DWORD *)(v8 + 200);
      if ( (v31 & 0x20000) != 0 && v15 < v14 )
      {
        v32 = *(_QWORD *)(v8 + 464);
        if ( v14 < v32 )
          v32 = *(_QWORD *)(v5 + 32);
        v33 = *(_QWORD *)(v8 + 40);
        if ( v32 > v33 )
        {
          if ( (v31 & 0x200) != 0 )
            v33 = *(_QWORD *)(v8 + 40);
          if ( (*(_DWORD *)(v8 + 200) & 0x20000) != 0 )
          {
            v34 = *(_QWORD *)(v8 + 464);
            if ( v34 < v32 )
              goto LABEL_112;
            if ( v33 <= v32 )
              goto LABEL_113;
            if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_112:
              *(_QWORD *)(v8 + 464) = v32;
            }
            else
            {
              v35 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v35 < v34 )
                *(_QWORD *)(v8 + 464) = v35;
            }
          }
LABEL_113:
          *(_QWORD *)(v8 + 40) = v32;
        }
      }
      *(_QWORD *)(v8 + 32) = *(_QWORD *)(v5 + 32);
      v52 = 1;
      goto LABEL_14;
    }
LABEL_23:
    if ( !a2 )
    {
      LOBYTE(v9) = *(_BYTE *)(v8 + 460) == 0;
      if ( ((unsigned __int8)v9 & ((*(_BYTE *)(v8 + 512) & 1) == 0)) == 0 )
        *(_QWORD *)(v8 + 464) = *(_QWORD *)(v5 + 48);
      if ( (*(_DWORD *)(v8 + 200) & 8) == 0 )
      {
        v20 = *(_QWORD *)(v5 + 64);
        if ( v20 != 0x7FFFFFFFFFFFFFFFLL && v8 != *(_QWORD *)(v4 + 48) && v8 != *(_QWORD *)(v4 + 208) )
        {
          LOBYTE(SectorCount) = 0;
          NtfsUnloadNtfsMcbRange(v8 + 400, v20, *(_QWORD *)(v5 + 72), 0LL, (_DWORD)SectorCount);
        }
        goto LABEL_47;
      }
      LOBYTE(SectorCount) = 0;
      NtfsUnloadNtfsMcbRange(v8 + 400, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL, (_DWORD)SectorCount);
      if ( *(_DWORD *)(v8 + 256) != 128 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v8 + 288) + 24LL) )
          NtfsPurgeCacheSection(a1, v8, 0LL, 0LL, 0);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL));
        if ( *(_QWORD *)(v8 + 480) == v8 + 480 )
        {
          if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL )
            FsRtlAcquireHeaderMutex(v8 + 120, v8 + 160);
          v22 = *(_DWORD *)(v8 + 200);
          v23 = v22;
          if ( (v22 & 0x20000) != 0 && *(__int64 *)(v8 + 24) > 0 && *(__int64 *)(v8 + 464) > 0 )
          {
            if ( (v22 & 0x200) != 0 )
              v23 = *(_DWORD *)(v8 + 200);
            *(_QWORD *)(v8 + 464) = 0LL;
          }
          *(_QWORD *)(v8 + 24) = 0LL;
          if ( *(_BYTE *)(v8 + 460) != 0 || (*(_BYTE *)(v8 + 512) & 1) != 0 )
            *(_QWORD *)(v8 + 464) = 0LL;
          if ( (v23 & 0x20000) != 0 && *(__int64 *)(v8 + 32) < 0 )
          {
            v24 = 0LL;
            if ( *(__int64 *)(v8 + 464) <= 0 )
              v24 = *(_QWORD *)(v8 + 464);
            if ( v24 > *(_QWORD *)(v8 + 40) )
            {
              v25 = *(_DWORD *)(v8 + 200);
              if ( (v25 & 0x20000) != 0 )
              {
                v26 = *(_QWORD *)(v8 + 464);
                if ( v26 < v24 )
                  goto LABEL_128;
                if ( *(_QWORD *)(v8 + 40) > v24 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v24 == 0x7FFFFFFFFFFFFFFFLL )
                  {
LABEL_128:
                    *(_QWORD *)(v8 + 464) = v24;
                  }
                  else
                  {
                    v38 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v38 < v26 )
                      *(_QWORD *)(v8 + 464) = v38;
                  }
                }
              }
              *(_QWORD *)(v8 + 40) = v24;
            }
          }
          *(_QWORD *)(v8 + 32) = 0LL;
          v39 = *(_DWORD *)(v8 + 200);
          if ( (v39 & 0x20000) != 0 )
          {
            v40 = *(_QWORD *)(v8 + 464);
            if ( v40 < 0 || *(__int64 *)(v8 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v40 > 0) )
              *(_QWORD *)(v8 + 464) = 0LL;
          }
          *(_QWORD *)(v8 + 40) = 0LL;
          SetFlagInterlocked(v8 + 200, 544LL);
          *(_DWORD *)(v8 + 512) |= 0x40u;
          *(_DWORD *)(v8 + 256) = 0;
          if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL )
            FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL));
      }
LABEL_47:
      if ( (*(_DWORD *)(v8 + 512) & 0x400000) != 0 && *(_QWORD *)(v5 + 64) != 0x7FFFFFFFFFFFFFFFLL )
        NtfsPreloadAllocationInternal(a1, v8, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      v21 = *(_QWORD *)(v5 + 56);
      *(_QWORD *)(v8 + 472) = v21;
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
        McTemplateU0pp_EtwWriteTransfer(v9, &strucsup_c10567, v8, v21);
      goto LABEL_26;
    }
    if ( (*(_DWORD *)(v8 + 200) & 0x2000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v8 + 200), 0x2000u);
LABEL_26:
    v62 = &v49[80];
    v61 = *(_QWORD *)(v8 + 288) + 16LL;
    if ( v52 )
    {
      v41 = *(_QWORD *)(a1 + 104);
      if ( !v41 || *(_WORD *)v41 != 6 || *(_BYTE *)(a1 + 28) != 4 || (*(_DWORD *)(v41 + 16) & 2) == 0 )
        NtfsSetBothCacheSizes(a1, &v49[80], v8 + 24, v8);
    }
    LODWORD(RollbackStructByType) = *(_DWORD *)(v8 + 200);
    if ( (RollbackStructByType & 0x10) != 0 )
    {
      RollbackStructByType = *(_QWORD *)(v8 + 184);
      *(_QWORD *)(RollbackStructByType + 160) = *(_QWORD *)(v8 + 472);
    }
    if ( *(_DWORD *)(v8 + 256) )
    {
      if ( (*(_DWORD *)(v8 + 512) & 0x2000000) == 0 )
      {
        if ( *(_BYTE *)(a1 + 28)
          || (RollbackStructByType = *(_QWORD *)(v8 + 184), (*(_DWORD *)(RollbackStructByType + 4) & 1) == 0) )
        {
          *(_DWORD *)(v8 + 512) &= ~0x40u;
          v19 = *(_QWORD *)(v8 + 184);
          *(_DWORD *)(v19 + 4) &= ~1u;
          LODWORD(RollbackStructByType) = *(_DWORD *)(v19 + 4);
        }
      }
    }
    if ( !a2 )
    {
      if ( (*(_DWORD *)(v8 + 200) & 0x2000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v8 + 200), 0xFFFFDFFF);
      if ( (*(_DWORD *)(v5 + 88) & 0x200) == 0 )
        ClearFlagInterlocked(v8 + 200, 544LL);
      RollbackStructByType = *(_QWORD *)(v4 + 48);
      if ( v8 == RollbackStructByType || v8 == *(_QWORD *)(v4 + 208) )
      {
        i = 0;
        Vbn = 0LL;
        Lbn = 0LL;
        v54 = 0LL;
        if ( v8 == RollbackStructByType )
        {
          *(_BYTE *)(v8 + 712) = 0;
          v42 = *(_DWORD *)(a1 + 4);
          if ( (v42 & 0x40) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v42 & 0xFFFFFFBF;
            *(_DWORD *)(v4 + 1396) &= ~2u;
          }
          v43 = *(_DWORD *)(a1 + 4);
          if ( (v43 & 0x80u) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v43 & 0xFFFFFF7F;
            *(_DWORD *)(v4 + 1396) &= ~1u;
            *(_DWORD *)(v8 + 704) = 0;
          }
        }
        v44 = 0;
        i = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 640), v44, &Vbn, &Lbn, &v54) )
        {
          if ( Lbn != -1 )
            NtfsRemoveNtfsMcbEntry(v8 + 400, Vbn, v54);
          i = ++v44;
        }
        v45 = 0;
        for ( i = 0; ; i = v45 )
        {
          LOBYTE(RollbackStructByType) = FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 672), v45, &Vbn, &Lbn, &v54);
          if ( !(_BYTE)RollbackStructByType )
            break;
          if ( Lbn != -1 )
          {
            LOBYTE(v51) = 1;
            LOBYTE(SectorCount) = 0;
            if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v8 + 400, Vbn, Lbn, v54, (_DWORD)SectorCount, v51) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2229FFu);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2238975LL);
            }
          }
          ++v45;
        }
        v4 = v56;
      }
      else if ( *(_DWORD *)(v8 + 256) == 160 )
      {
        *(_BYTE *)(v8 + 742) = 0;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 208));
    if ( v64 )
      LOBYTE(RollbackStructByType) = NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0LL);
    v46 = (_QWORD *)(a1 + 272);
    v47 = 0LL;
    if ( (_QWORD *)*v46 != v46 )
    {
      for ( RollbackStructByType = *(_QWORD *)(v5 + 8);
            (_QWORD *)RollbackStructByType != v46;
            RollbackStructByType = *(_QWORD *)RollbackStructByType )
      {
        if ( *(_WORD *)(RollbackStructByType - 8) == 1831 )
        {
          v47 = RollbackStructByType - 8;
          break;
        }
      }
    }
    v5 = v47;
    v7 = 1831LL;
LABEL_176:
    v2 = a2;
  }
}
