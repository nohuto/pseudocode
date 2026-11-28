/*
 * XREFs of NtfsCloseAttributesFromRestart @ 0x1401C93F0
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFreeRestartTableIndex @ 0x14001E7E0 (NtfsFreeRestartTableIndex.c)
 *     NtfsInitializeNtfsMcb @ 0x1400269D0 (NtfsInitializeNtfsMcb.c)
 *     NtfsFreeScbAttributeName @ 0x140027E10 (NtfsFreeScbAttributeName.c)
 *     NtfsUninitializeNtfsMcb @ 0x14002AA50 (NtfsUninitializeNtfsMcb.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsGetFirstRestartTable @ 0x1401A0340 (NtfsGetFirstRestartTable.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDereferenceMftView @ 0x1401C8F40 (NtfsDereferenceMftView.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1401C9280 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1401C93B0 (NtfsGetNextRestartTable.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1401CA40C (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsCloseAttributesFromRestart(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r12
  int v5; // edi
  _DWORD *FirstRestartTable; // rax
  __int64 v7; // r10
  _DWORD *v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int16 *v11; // rcx
  unsigned int v12; // ecx
  _DWORD *NextRestartTable; // rax
  __int64 v14; // rdx
  __int64 v15; // r14
  _DWORD *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rbx
  NTSTATUS v20; // eax
  int v21; // edx
  __int16 v22; // r10
  __int64 v23; // rdi
  __int64 v24; // rbx
  __int64 v25; // rbx
  _QWORD *v26; // r12
  _QWORD *i; // rbx
  _QWORD *v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  unsigned __int16 *v31; // rdx
  unsigned int v32; // eax
  NTSTATUS v34; // [rsp+30h] [rbp-68h]
  __int64 v35; // [rsp+40h] [rbp-58h] BYREF
  unsigned int *v36; // [rsp+48h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-48h] BYREF
  char v40; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a1;
  v5 = 0;
  v34 = 0;
  v36 = (unsigned int *)(a2 + 4);
  SetFlagInterlocked((unsigned int *)(a2 + 4), 0x10u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v7 = (__int64)FirstRestartTable;
  v8 = FirstRestartTable;
  while ( FirstRestartTable )
  {
    v9 = *((_QWORD *)v8 + 4);
    v10 = *(_QWORD *)(v9 + 24);
    if ( v10 && !*(_BYTE *)(v9 + 20) )
    {
      v11 = *(unsigned __int16 **)(a2 + 1040);
      if ( (v11[3] & 1) != 0 )
        v12 = ((int)v7 - (int)v11 - 24) / (unsigned int)*v11 + 1;
      else
        v12 = v7 - *(_QWORD *)(a2 + 1040);
      if ( *(_DWORD *)(*(_QWORD *)(v10 + 288) + 4LL) != v12 )
        *(_QWORD *)(v9 + 24) = 0LL;
    }
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v7);
    v7 = (__int64)FirstRestartTable;
    v8 = FirstRestartTable;
  }
  NextRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v15 = (__int64)NextRestartTable;
  v16 = NextRestartTable;
  while ( NextRestartTable )
  {
    IoStatus = 0LL;
    v17 = *((_QWORD *)v16 + 4);
    if ( *(_BYTE *)(v17 + 20) )
    {
      NtfsFreeScbAttributeName(*(wchar_t **)(v17 + 40));
      *(_QWORD *)(*((_QWORD *)v16 + 4) + 40LL) = 0LL;
    }
    v18 = *(_QWORD *)(*((_QWORD *)v16 + 4) + 24LL);
    if ( v18 )
    {
      v40 = 0;
      v35 = 0LL;
      v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 8LL);
      v35 = v19;
      if ( (unsigned int)v19 <= 2 && *(_DWORD *)(v18 + 256) == 128 )
        goto LABEL_54;
      LOBYTE(v14) = 1;
      NtfsAcquireScbForLazyWrite(v18, v14);
      if ( a3 )
        NtfsPurgeCacheSection(v4, v18, 0LL, 0LL, 0);
      else
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v18 + 288) + 16LL), 0LL, 0, &IoStatus);
      NtfsReleaseScbFromLazyWrite(v18);
      if ( v5 >= 0 )
      {
        v20 = *(_DWORD *)(v4 + 20);
        if ( v20 < 0 )
          goto LABEL_25;
        if ( IoStatus.Status < 0 )
        {
          v20 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
LABEL_25:
          v34 = v20;
        }
      }
      NtfsUninitializeNtfsMcb(v18 + 400);
      v21 = *(_DWORD *)(*(_QWORD *)(v18 + 184) + 4LL) & 4;
      v22 = PoolType;
      if ( v21 )
        v22 = 512;
      NtfsInitializeNtfsMcb(v18 + 400, v18, v18 + 304, v21 != 0 ? 512 : 1, v22);
      ClearFlagInterlocked((unsigned int *)(v18 + 200), 544);
      if ( *(_DWORD *)(v18 + 256) == 160 )
        *(_DWORD *)(v18 + 736) = 0;
      if ( (unsigned int)v19 > 2 )
      {
        v23 = *(_QWORD *)(v18 + 184);
        if ( (*(_DWORD *)(v23 + 4) & 0x40) != 0 )
        {
          v24 = *(_QWORD *)(v23 + 96);
          RtlAvlRemoveNode(v24 + 1344, *(_QWORD *)(v23 + 104) + 256LL);
          --*(_DWORD *)(v24 + 1352);
          *(_DWORD *)(v23 + 4) &= ~0x40u;
          NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)(v18 + 184) + 96LL), &v35, 1);
        }
      }
      if ( *(_WORD *)v18 == 1796 )
        *(_WORD *)v18 = 1795;
      v40 = 0;
      v25 = *(_QWORD *)(v18 + 184);
      *(_QWORD *)(v25 + 304) = &v40;
      if ( *(_QWORD *)(v18 + 280) )
      {
        NtfsDeleteInternalAttributeStream(v4, v18, 1, 0);
      }
      else
      {
        NtfsAcquireExclusiveFcb(v4, *(_QWORD *)(v18 + 184), 0LL, 1);
        NtfsTeardownStructures(v4, v18, 0LL, 0, 0LL);
      }
      if ( v40 != 1 )
      {
        *(_QWORD *)(v25 + 304) = 0LL;
        if ( (*(_DWORD *)(v25 + 4) & 0x40) == 0 )
        {
          v26 = (_QWORD *)(v25 + 64);
          for ( i = *(_QWORD **)(v25 + 64); i != v26; i = (_QWORD *)*i )
          {
            if ( i - 21 == (_QWORD *)v18 )
            {
              NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v18 + 184), 0LL, 1);
              *((_DWORD *)i + 86) |= 0x10000u;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v18 + 184), 0);
            }
          }
          v4 = a1;
        }
      }
      v5 = v34;
      goto LABEL_54;
    }
    if ( !*(_DWORD *)(a2 + 4892) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
      NtfsFreeRestartTableIndex(v4, *(_QWORD *)(a2 + 4920), *(_DWORD *)(*((_QWORD *)v16 + 4) + 16LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
    }
    v28 = (_QWORD *)*((_QWORD *)v16 + 4);
    v29 = *v28;
    v30 = (_QWORD *)v28[1];
    if ( *(_QWORD **)(*v28 + 8LL) != v28 || (_QWORD *)*v30 != v28 )
      __fastfail(3u);
    *v30 = v29;
    *(_QWORD *)(v29 + 8) = v30;
    ExFreePoolWithTag(*(PVOID *)(v15 + 32), 0);
    v31 = *(unsigned __int16 **)(a2 + 1040);
    v32 = v15 - (_DWORD)v31;
    if ( (v31[3] & 1) != 0 )
      v32 = (v32 - 24) / *v31 + 1;
    NtfsFreeRestartTableIndex(v4, a2 + 832, v32);
LABEL_54:
    NextRestartTable = NtfsGetNextRestartTable(a2 + 832, v15);
    v15 = (__int64)NextRestartTable;
    v16 = NextRestartTable;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  ClearFlagInterlocked(v36, 16);
  return (unsigned int)v5;
}
