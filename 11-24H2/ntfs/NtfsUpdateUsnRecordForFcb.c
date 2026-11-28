/*
 * XREFs of NtfsUpdateUsnRecordForFcb @ 0x1400282F0
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1400285F0 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     FsLibRangeTrackUninitialize @ 0x14012FDBC (FsLibRangeTrackUninitialize.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1402520B4 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 */

__int64 __fastcall NtfsUpdateUsnRecordForFcb(__int64 a1, __int64 a2)
{
  unsigned __int16 v4; // di
  char *PoolWithTag; // r14
  __int16 v6; // ax
  PVOID *v7; // rdi
  __int64 v8; // rcx
  __int64 *v10; // rdx
  __int64 v11; // r8
  __int64 **v12; // rcx
  __int64 **v13; // rax
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  __int64 **v25; // rax
  __int64 *v26; // rcx
  __int64 v27; // rax
  __int64 **v28; // rdx

  v4 = (2 * *(unsigned __int8 *)(a2 + 64) + 275) & 0xFFF8;
  PoolWithTag = (char *)ExAllocatePoolWithTag(
                          (POOL_TYPE)(PoolType | 0x410),
                          (2 * *(unsigned __int8 *)(a2 + 64) + 275) & 0xFFFFFFF8,
                          0x5546744Eu);
  *((_WORD *)PoolWithTag + 1) = v4;
  *((_DWORD *)PoolWithTag + 52) = v4 - 208;
  *(_WORD *)PoolWithTag = 1806;
  *((_QWORD *)PoolWithTag + 1) = a1;
  *((_WORD *)PoolWithTag + 106) = 2;
  *((_QWORD *)PoolWithTag + 27) = *(_QWORD *)(a1 + 8);
  *((_QWORD *)PoolWithTag + 28) = *(_QWORD *)a2;
  *((_DWORD *)PoolWithTag + 64) = 0;
  v6 = 2 * *(unsigned __int8 *)(a2 + 64);
  *((_WORD *)PoolWithTag + 133) = 60;
  *((_WORD *)PoolWithTag + 132) = v6;
  *((_QWORD *)PoolWithTag + 6) = PoolWithTag + 56;
  *((_DWORD *)PoolWithTag + 50) |= 8u;
  ++*((_DWORD *)PoolWithTag + 1);
  memmove(PoolWithTag + 268, (const void *)(a2 + 66), 2LL * *(unsigned __int8 *)(a2 + 64));
  v7 = (PVOID *)(a1 + 296);
  v8 = *(_QWORD *)(a1 + 296);
  if ( v8 )
  {
    NtfsInitializeRangeTrackFromExistingRangeTrack(*(_QWORD *)(v8 + 48), *((_QWORD *)PoolWithTag + 6));
    *((_DWORD *)PoolWithTag + 62) = *((_DWORD *)*v7 + 62);
    *((_DWORD *)PoolWithTag + 63) = *((_DWORD *)*v7 + 63);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 1992LL));
    v10 = (__int64 *)((char *)*v7 + 32);
    v11 = *v10;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x80000) != 0 )
    {
      if ( !v11 )
        goto LABEL_6;
      v12 = (__int64 **)*((_QWORD *)*v7 + 5);
      v13 = (__int64 **)(PoolWithTag + 32);
      if ( *v12 == v10 )
      {
        *v13 = v10;
        *((_QWORD *)PoolWithTag + 5) = v12;
        *v12 = (__int64 *)v13;
        v10[1] = (__int64)v13;
        v16 = (__int64)*v7 + 32;
        v17 = *(_QWORD *)v16;
        if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) == v16 )
        {
          v18 = (_QWORD *)*((_QWORD *)*v7 + 5);
          if ( *v18 == v16 )
          {
            *v18 = v17;
            *(_QWORD *)(v17 + 8) = v18;
            v19 = (char *)*v7 + 16;
            if ( !*v19 )
              goto LABEL_6;
            v20 = (_QWORD *)*((_QWORD *)*v7 + 3);
            v21 = PoolWithTag + 16;
            if ( (_QWORD *)*v20 == v19 )
            {
              *v21 = v19;
              *((_QWORD *)PoolWithTag + 3) = v20;
              *v20 = v21;
              v19[1] = v21;
              v22 = (__int64)*v7 + 16;
              v23 = *(_QWORD *)v22;
              if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) == v22 )
              {
                v24 = (_QWORD *)*((_QWORD *)*v7 + 3);
                if ( *v24 == v22 )
                {
                  *v24 = v23;
                  *(_QWORD *)(v23 + 8) = v24;
LABEL_6:
                  if ( !--*((_DWORD *)*v7 + 1) )
                  {
                    v14 = *((_QWORD *)*v7 + 6);
                    if ( v14 )
                    {
                      if ( (*(_DWORD *)(v14 + 144) & 1) != 0 )
                        FsLibRangeTrackUninitialize();
                      v15 = (_DWORD *)*((_QWORD *)*v7 + 6);
                      if ( (v15[36] & 8) == 0 )
                        ExFreePoolWithTag(v15, 0);
                    }
                    ExFreePoolWithTag(*v7, 0);
                  }
                  goto LABEL_7;
                }
              }
            }
          }
        }
      }
LABEL_9:
      __fastfail(3u);
    }
    if ( v11 )
    {
      if ( *(__int64 **)(v11 + 8) != v10 )
        goto LABEL_9;
      v25 = (__int64 **)*((_QWORD *)*v7 + 5);
      if ( *v25 != v10 )
        goto LABEL_9;
      *v25 = (__int64 *)v11;
      *(_QWORD *)(v11 + 8) = v25;
      v26 = (__int64 *)((char *)*v7 + 16);
      v27 = *v26;
      if ( *v26 )
      {
        if ( *(__int64 **)(v27 + 8) != v26 )
          goto LABEL_9;
        v28 = (__int64 **)*((_QWORD *)*v7 + 3);
        if ( *v28 != v26 )
          goto LABEL_9;
        *v28 = (__int64 *)v27;
        *(_QWORD *)(v27 + 8) = v28;
      }
    }
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(a1 + 296);
LABEL_7:
    *v7 = PoolWithTag;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 1992LL));
    goto LABEL_3;
  }
  *v7 = PoolWithTag;
LABEL_3:
  *(_DWORD *)(a1 + 4) |= 0x4000u;
  return *(unsigned int *)(a1 + 4);
}
