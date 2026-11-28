/*
 * XREFs of NtfsUsnTrackRanges @ 0x1401D6CD0
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     NtfsUsnDeleteRangeTrack @ 0x14003C470 (NtfsUsnDeleteRangeTrack.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     FsLibRangeTrackAddEntry @ 0x14012F040 (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackRemoveEntry @ 0x14012FCB8 (FsLibRangeTrackRemoveEntry.c)
 *     FsLibRangeTrackUninitialize @ 0x14012FDBC (FsLibRangeTrackUninitialize.c)
 *     FsLibRangeTrackInitialize @ 0x1402A8968 (FsLibRangeTrackInitialize.c)
 */

void __fastcall NtfsUsnTrackRanges(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rdx
  signed __int64 *PoolWithTag; // rdi
  int v10; // ecx
  __int64 v11; // r13
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rbp
  signed __int64 v15; // rbp
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rbp
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  signed __int64 v24; // rdx
  signed __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // [rsp+68h] [rbp+20h]

  v28 = a4;
  v6 = *(_QWORD *)(a1 + 296);
  PoolWithTag = *(signed __int64 **)(v6 + 48);
  if ( !a5 || !a2 || *(_DWORD *)(a2 + 256) != 128 || *(_WORD *)(a2 + 264) )
    return;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) != 0
    && (*(_BYTE *)(a2 + 4) & 0x20) != 0
    && (*(_BYTE *)(a2 + 6) & 0x10) != 0 )
  {
    if ( PoolWithTag )
    {
      NtfsUsnDeleteRangeTrack(PoolWithTag);
      *(_QWORD *)(*(_QWORD *)(a1 + 296) + 48LL) = 0LL;
    }
    return;
  }
  if ( !PoolWithTag )
  {
    if ( (*(_DWORD *)(v6 + 200) & 0x10) != 0 )
    {
      PoolWithTag = (signed __int64 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x98uLL, 0x5546744Eu);
      *(_QWORD *)(*(_QWORD *)(a1 + 296) + 48LL) = PoolWithTag;
      memset(PoolWithTag, 0, 0x98uLL);
      a4 = v28;
    }
    else
    {
      PoolWithTag = (signed __int64 *)(v6 + 56);
      *(_QWORD *)(v6 + 48) = v6 + 56;
    }
  }
  v10 = *((_DWORD *)PoolWithTag + 36);
  if ( (v10 & 1) == 0 && (v10 & 2) == 0 )
  {
    if ( (a3 & 3) != 0 )
    {
      v11 = *(_QWORD *)(a2 + 32);
      v12 = a4 + a5;
      v13 = *(_QWORD *)(a1 + 96);
      v14 = 0LL;
      if ( v11 <= a4 + a5 )
        v11 = a4 + a5;
      if ( (*(_BYTE *)(v13 + 8008) & 1) == 0 )
      {
        v15 = PoolWithTag[17];
        if ( v15 <= (__int64)((v12 + 0x3FFF) & 0xFFFFFFFFFFFFC000uLL) )
          v15 = (v12 + 0x3FFF) & 0xFFFFFFFFFFFFC000uLL;
LABEL_15:
        PoolWithTag[17] = v15;
        goto LABEL_16;
      }
      if ( a4 <= PoolWithTag[17] )
      {
        v23 = v12 + 0x3FFF;
        v24 = PoolWithTag[17];
        v25 = v23 & 0xFFFFFFFFFFFFC000uLL;
        v15 = v24;
        if ( v24 <= v25 )
          v15 = v25;
        if ( (v10 & 4) == 0 && v15 != v24 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v13 + 8032), 1u);
          v26 = *(_QWORD *)(a1 + 96);
          v27 = *(_QWORD *)(v26 + 8024);
          ExReleaseResourceLite((PERESOURCE)(v26 + 8032));
          if ( v11 >= v27 )
            *((_DWORD *)PoolWithTag + 36) |= 4u;
        }
        goto LABEL_15;
      }
      v16 = 0LL;
      if ( (v10 & 4) == 0 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(v13 + 8032), 1u);
        v20 = *(_QWORD *)(a1 + 96);
        v14 = *(_QWORD *)(v20 + 8024);
        v16 = *(_QWORD *)(v20 + 8016);
        ExReleaseResourceLite((PERESOURCE)(v20 + 8032));
        a4 = v28;
      }
      if ( (PoolWithTag[18] & 4) != 0 || v11 >= v14 )
      {
        if ( !v16 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 8032LL), 1u);
          v21 = *(_QWORD *)(a1 + 96);
          v16 = *(_QWORD *)(v21 + 8016);
          ExReleaseResourceLite((PERESOURCE)(v21 + 8032));
        }
        FsLibRangeTrackInitialize(PoolWithTag, PoolWithTag + 8, v16);
        *((_DWORD *)PoolWithTag + 36) |= 1u;
        goto LABEL_16;
      }
      v19 = PoolWithTag[17];
      if ( v19 <= (-v16 & (a5 + v16 + a4 - 1)) )
        v19 = -v16 & (a5 + v16 + a4 - 1);
      goto LABEL_33;
    }
    if ( (a3 & 4) != 0 && PoolWithTag[17] )
    {
      v17 = *(_QWORD *)(a2 + 32);
      v18 = a4 + a5;
      if ( v17 >= a4 + a5 )
        v17 = a4 + a5;
      if ( v17 )
      {
        if ( (v10 & 4) != 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 8032LL), 1u);
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8024LL) > v17 )
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 296) + 48LL) + 144LL) &= ~4u;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 8032LL));
        }
        v19 = PoolWithTag[17];
        if ( v19 >= v18 )
          v19 = v18;
LABEL_33:
        PoolWithTag[17] = v19;
        goto LABEL_16;
      }
      PoolWithTag[17] = 0LL;
      *((_DWORD *)PoolWithTag + 36) = v10 & 0xFFFFFFFB;
    }
  }
LABEL_16:
  if ( (PoolWithTag[18] & 1) != 0 )
  {
    if ( (a3 & 3) != 0 )
    {
      v22 = PoolWithTag[17];
      if ( v22 )
      {
        if ( !(unsigned __int8)FsLibRangeTrackAddEntry((__int64)PoolWithTag, 0LL, v22) )
        {
          FsLibRangeTrackUninitialize((__int64)PoolWithTag);
          *((_DWORD *)PoolWithTag + 36) = PoolWithTag[18] & 0xFFFFFFFC | 2;
        }
        *((_DWORD *)PoolWithTag + 36) &= ~4u;
        PoolWithTag[17] = 0LL;
      }
      if ( !(unsigned __int8)FsLibRangeTrackAddEntry((__int64)PoolWithTag, v28, a5) )
      {
        FsLibRangeTrackUninitialize((__int64)PoolWithTag);
        *((_DWORD *)PoolWithTag + 36) = PoolWithTag[18] & 0xFFFFFFFC | 2;
      }
    }
    else if ( (a3 & 4) != 0 )
    {
      if ( v28 + a5 )
      {
        FsLibRangeTrackRemoveEntry((__int64)PoolWithTag, v28, a5);
      }
      else
      {
        FsLibRangeTrackUninitialize((__int64)PoolWithTag);
        *((_DWORD *)PoolWithTag + 36) &= ~1u;
      }
    }
  }
}
