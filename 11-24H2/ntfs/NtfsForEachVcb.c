/*
 * XREFs of NtfsForEachVcb @ 0x14019F110
 * Callers:
 *     NtfsFsdShutdown @ 0x1400BA980 (NtfsFsdShutdown.c)
 *     NtfsSpotVerifyExpiry @ 0x1400CCEF0 (NtfsSpotVerifyExpiry.c)
 *     NtfsEncryptionKeyCtl @ 0x1400D7E2C (NtfsEncryptionKeyCtl.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1400DB7B0 (NtfsQueryGlobalCorruptionState.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E51D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsDetermineVirtualDisk @ 0x140186164 (NtfsDetermineVirtualDisk.c)
 *     NtfsCheckpointAllVolumes @ 0x14019E840 (NtfsCheckpointAllVolumes.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsCheckUsnTimeOut @ 0x14027AEE0 (NtfsCheckUsnTimeOut.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140280340 (NtfsEdpKeysStateWnfCallback.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsReleaseAllResources @ 0x140013050 (NtfsReleaseAllResources.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     NtfsFspCloseInternal @ 0x14018A0C0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsProcessAttachedCorruptions @ 0x14019F5E8 (NtfsProcessAttachedCorruptions.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsForEachVcb(
        __int64 a1,
        unsigned __int8 (__fastcall *a2)(__int64, __int64 *, __int64),
        __int64 a3,
        void (__fastcall *a4)(__int64, __int64 *, __int64),
        __int64 a5,
        char a6)
{
  __int64 v8; // rsi
  __int64 v9; // r15
  int v10; // r12d
  char v11; // bl
  char v12; // bl
  __int64 *i; // r14
  __int64 v14; // rsi
  int v15; // ecx
  unsigned int v16; // ecx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  char v20; // bl
  __int64 v21; // rax
  char v22; // [rsp+30h] [rbp-88h]
  char v23; // [rsp+30h] [rbp-88h]
  char v24[7]; // [rsp+31h] [rbp-87h] BYREF
  __int64 *v25; // [rsp+38h] [rbp-80h]
  int v26; // [rsp+48h] [rbp-70h]
  int v27; // [rsp+4Ch] [rbp-6Ch]
  __int64 v28; // [rsp+50h] [rbp-68h] BYREF
  __int64 *v29; // [rsp+58h] [rbp-60h]
  int v30; // [rsp+60h] [rbp-58h]
  __int64 *v31; // [rsp+68h] [rbp-50h]
  __int64 v32; // [rsp+70h] [rbp-48h]

  v8 = 0LL;
  v25 = 0LL;
  v9 = *(_QWORD *)(a1 + 96);
  v32 = v9;
  v27 = 0;
  v10 = *(_DWORD *)(a1 + 12);
  v30 = v10;
  do
  {
    v11 = 0;
    v24[0] = 0;
    NtfsReleaseAllResources(a1);
    if ( (*(_DWORD *)(a1 + 368) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000) != 0 )
    {
      NtfsProcessAttachedCorruptions(a1, v24);
      v11 = v24[0];
    }
  }
  while ( v11 );
  v27 = 0;
  v26 = 1574688;
  v29 = &v28;
  v28 = (__int64)&v28;
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  NtfsPurgeFileRecordCache(a1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v12 = (16 * (a6 & 7)) | 4;
  v22 = v12;
  for ( i = (__int64 *)qword_140099638; ; i = (__int64 *)*i )
  {
    v31 = i;
    if ( i == &qword_140099638 )
      break;
    v8 = (__int64)(i - 1);
    v25 = i - 1;
    if ( *((_WORD *)i - 4) != 1824 && (*(_DWORD *)(v8 + 4) & 0x2000) == 0 && (!a2 || a2(a1, i - 1, a3)) )
    {
      _InterlockedAdd((volatile signed __int32 *)(v8 + 284), 1u);
      v14 = (__int64)v25;
      *(_QWORD *)(a1 + 96) = v25;
      v15 = *(_DWORD *)(a1 + 16);
      if ( (*(_DWORD *)(v14 + 24) & 0x20000) != 0 )
        v16 = v15 | 0x100000;
      else
        v16 = v15 & 0xFFEFFFFF;
      *(_DWORD *)(a1 + 16) = v16;
      v17 = *(_QWORD *)(v14 + 8);
      if ( *(_QWORD *)(v17 + 8) != v14 + 8 )
        goto LABEL_14;
      v28 = *(_QWORD *)(v14 + 8);
      v29 = (__int64 *)(v14 + 8);
      *(_QWORD *)(v17 + 8) = &v28;
      *(_QWORD *)(v14 + 8) = &v28;
      ExReleaseResourceLite(&Resource);
      if ( (v22 & 0x40) != 0 )
        NtfsFspCloseInternal(0LL, v14, 1, 0, 0);
      if ( (v22 & 0x20) != 0 )
        NtfsAcquireCheckpointSynchronization(a1, v14, 18);
      if ( (((unsigned __int8)(v22 & 0xF9 | 2) >> 4) & ((*(_DWORD *)(v14 + 4) & 0x800) == 0)) != 0
        && (v18 = *(_DWORD *)(v14 + 260), v14 = (__int64)v25, v18) )
      {
        NtfsAcquireSharedVcb(a1, v25, 0LL);
        v23 = v22 & 0xF8 | 3;
      }
      else
      {
        NtfsAcquireExclusiveVcb(a1, v14, 0LL);
        v23 = v22 & 0xF8 | 2;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 284));
      v8 = (__int64)v25;
      if ( (*((_DWORD *)v25 + 1) & 0x2000) != 0 )
      {
        v20 = v23 & 0xF5 | 8;
      }
      else
      {
        v20 = v23 & 0xF5;
        a4(a1, v25, a5);
      }
      if ( (v20 & 0x20) != 0 )
        NtfsReleaseCheckpointSynchronization(v19, v8, 19);
      if ( ((unsigned __int8)~v20 & ((*(_DWORD *)(v8 + 4) & 0x2000) == 0)) != 0 )
        NtfsReleaseVcbCheckDelete((unsigned int *)a1, v8);
      else
        NtfsReleaseVcb(a1, v8);
      if ( (v20 & 8) == 0 )
        NtfsCleanupIrpContext(a1, 1);
      ExAcquireResourceExclusiveLite(&Resource, 1u);
      v12 = v20 | 4;
      v22 = v12;
      i = v29;
      v31 = v29;
      v21 = v28;
      if ( *(__int64 **)(v28 + 8) != &v28 || (__int64 *)*v29 != &v28 )
LABEL_14:
        __fastfail(3u);
      *v29 = v28;
      *(_QWORD *)(v21 + 8) = i;
    }
  }
  if ( (v12 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 284));
    v12 = v22;
  }
  if ( (v10 & 0x10000) == 0 )
    *(_DWORD *)(a1 + 12) &= ~0x10000u;
  *(_QWORD *)(a1 + 96) = v9;
  if ( v9 && (*(_DWORD *)(v9 + 24) & 0x20000) != 0 )
    *(_DWORD *)(a1 + 16) |= 0x100000u;
  else
    *(_DWORD *)(a1 + 16) &= ~0x100000u;
  if ( (v12 & 4) != 0 )
    ExReleaseResourceLite(&Resource);
}
