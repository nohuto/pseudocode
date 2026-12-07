/*
 * XREFs of NtfsCloseAttributesFromRestart
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireScbForLazyWrite
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDereferenceMftView
 *     NtfsFreeRestartTableIndex
 *     NtfsFreeScbAttributeName
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 *     NtfsInitializeNtfsMcb
 *     NtfsPurgeCacheSection
 *     NtfsReleaseFcbEx
 *     NtfsReleaseScbFromLazyWrite
 *     NtfsTeardownStructures
 *     NtfsUninitializeNtfsMcb
 *     SetFlagInterlocked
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
  __int64 v14; // r14
  _DWORD *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rbx
  NTSTATUS v19; // eax
  int v20; // edx
  __int16 v21; // r10
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rbx
  _QWORD *v25; // r12
  _QWORD *i; // rbx
  _QWORD *v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  unsigned __int16 *v30; // rdx
  unsigned int v31; // eax
  NTSTATUS v33; // [rsp+30h] [rbp-68h]
  __int64 v34; // [rsp+40h] [rbp-58h] BYREF
  unsigned int *v35; // [rsp+48h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-48h] BYREF
  char v39; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a1;
  v5 = 0;
  v33 = 0;
  v35 = (unsigned int *)(a2 + 4);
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
      {
        v12 = ((int)v7 - (int)v11 - 24) / (unsigned int)*v11 + 1;
      }
      else
      {
        v12 = v7 - *(_QWORD *)(a2 + 1040);
      }
      if ( *(_DWORD *)(*(_QWORD *)(v10 + 288) + 4LL) != v12 )
      {
        *(_QWORD *)(v9 + 24) = 0LL;
      }
    }
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v7);
    v7 = (__int64)FirstRestartTable;
    v8 = FirstRestartTable;
  }
  NextRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v14 = (__int64)NextRestartTable;
  v15 = NextRestartTable;
  while ( NextRestartTable )
  {
    IoStatus = 0LL;
    v16 = *((_QWORD *)v15 + 4);
    if ( *(_BYTE *)(v16 + 20) )
    {
      NtfsFreeScbAttributeName(*(wchar_t **)(v16 + 40));
      *(_QWORD *)(*((_QWORD *)v15 + 4) + 40LL) = 0LL;
    }
    v17 = *(_QWORD *)(*((_QWORD *)v15 + 4) + 24LL);
    if ( v17 )
    {
      v39 = 0;
      v34 = 0LL;
      v18 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 8LL);
      v34 = v18;
      if ( (unsigned int)v18 <= 2 && *(_DWORD *)(v17 + 256) == 128 )
      {
        goto LABEL_54;
      }
      NtfsAcquireScbForLazyWrite(v17, 1u);
      if ( a3 )
      {
        NtfsPurgeCacheSection(v4, (__int64 *)v17, 0LL, 0, 0);
      }
      else
      {
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v17 + 288) + 16LL), 0LL, 0, &IoStatus);
      }
      NtfsReleaseScbFromLazyWrite(v17);
      if ( v5 >= 0 )
      {
        v19 = *(_DWORD *)(v4 + 20);
        if ( v19 < 0 )
        {
          goto LABEL_25;
        }
        if ( IoStatus.Status < 0 )
        {
          v19 = FsRtlNormalizeNtstatus(IoStatus.Status, STATUS_UNEXPECTED_IO_ERROR);
LABEL_25:
          v33 = v19;
        }
      }
      NtfsUninitializeNtfsMcb(v17 + 400);
      v20 = *(_DWORD *)(*(_QWORD *)(v17 + 184) + 4LL) & 4;
      v21 = PoolType;
      if ( v20 )
      {
        v21 = 512;
      }
      NtfsInitializeNtfsMcb(v17 + 400, v17, v17 + 304, v20 != 0 ? 512 : 1, v21);
      ClearFlagInterlocked((unsigned int *)(v17 + 200), 544);
      if ( *(_DWORD *)(v17 + 256) == 160 )
      {
        *(_DWORD *)(v17 + 736) = 0;
      }
      if ( (unsigned int)v18 > 2 )
      {
        v22 = *(_QWORD *)(v17 + 184);
        if ( (*(_DWORD *)(v22 + 4) & 0x40) != 0 )
        {
          v23 = *(_QWORD *)(v22 + 96);
          RtlAvlRemoveNode(v23 + 1344, *(_QWORD *)(v22 + 104) + 256LL);
          --*(_DWORD *)(v23 + 1352);
          *(_DWORD *)(v22 + 4) &= ~0x40u;
          NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)(v17 + 184) + 96LL), &v34, 1);
        }
      }
      if ( *(_WORD *)v17 == 1796 )
      {
        *(_WORD *)v17 = 1795;
      }
      v39 = 0;
      v24 = *(_QWORD *)(v17 + 184);
      *(_QWORD *)(v24 + 304) = &v39;
      if ( *(_QWORD *)(v17 + 280) )
      {
        NtfsDeleteInternalAttributeStream(v4, v17, 1, 0);
      }
      else
      {
        NtfsAcquireExclusiveFcb(v4, *(_QWORD *)(v17 + 184), 0LL, 1);
        NtfsTeardownStructures(v4, v17, 0LL, 0, 0LL);
      }
      if ( v39 != 1 )
      {
        *(_QWORD *)(v24 + 304) = 0LL;
        if ( (*(_DWORD *)(v24 + 4) & 0x40) == 0 )
        {
          v25 = (_QWORD *)(v24 + 64);
          for ( i = *(_QWORD **)(v24 + 64); i != v25; i = (_QWORD *)*i )
          {
            if ( i - 21 == (_QWORD *)v17 )
            {
              NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v17 + 184), 0LL, 1);
              *((_DWORD *)i + 86) |= 0x10000u;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v17 + 184), 0);
            }
          }
          v4 = a1;
        }
      }
      v5 = v33;
      goto LABEL_54;
    }
    if ( !*(_DWORD *)(a2 + 4892) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
      NtfsFreeRestartTableIndex(v4, *(_QWORD *)(a2 + 4920), *(_DWORD *)(*((_QWORD *)v15 + 4) + 16LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
    }
    v27 = (_QWORD *)*((_QWORD *)v15 + 4);
    v28 = *v27;
    v29 = (_QWORD *)v27[1];
    if ( *(_QWORD **)(*v27 + 8LL) != v27 || (_QWORD *)*v29 != v27 )
    {
      __fastfail(3u);
    }
    *v29 = v28;
    *(_QWORD *)(v28 + 8) = v29;
    ExFreePoolWithTag(*(PVOID *)(v14 + 32), 0);
    v30 = *(unsigned __int16 **)(a2 + 1040);
    v31 = v14 - (_DWORD)v30;
    if ( (v30[3] & 1) != 0 )
    {
      v31 = (v31 - 24) / *v30 + 1;
    }
    NtfsFreeRestartTableIndex(v4, a2 + 832, v31);
LABEL_54:
    NextRestartTable = NtfsGetNextRestartTable(a2 + 832, v14);
    v14 = (__int64)NextRestartTable;
    v15 = NextRestartTable;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  ClearFlagInterlocked(v35, 16);
  return (unsigned int)v5;
}
