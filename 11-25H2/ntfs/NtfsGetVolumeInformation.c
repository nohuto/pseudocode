/*
 * XREFs of NtfsGetVolumeInformation @ 0x140285320
 * Callers:
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1400E7350 (NtfsUpdateShortNameCreationVolumeSetting.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsQueryPersistentVolumeState @ 0x140278658 (NtfsQueryPersistentVolumeState.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsGetVolumeInformation(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  char v8; // di
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int16 v12; // ax
  __int64 v13; // rcx
  _QWORD v14[12]; // [rsp+60h] [rbp-88h] BYREF

  memset(v14, 0, 0x58uLL);
  v8 = 0;
  *a4 = 0;
  v9 = a2 + 192;
  if ( a3 )
  {
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(*(_QWORD *)v9 + 184LL),
           (_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 184LL) + 8LL),
           96,
           0LL,
           0LL,
           0,
           0LL,
           0,
           (__int64)v14) )
    {
      v11 = v14[0];
      v12 = *(_WORD *)(v14[0] + 16LL);
      *(_WORD *)(a3 + 6) = v12;
      if ( v12 > 0x40u )
      {
        *(_WORD *)(a3 + 6) = 64;
        v12 = 64;
      }
      memmove((void *)(a3 + 32), (const void *)(v11 + *(unsigned __int16 *)(v11 + 20)), v12);
    }
    else
    {
      *(_WORD *)(a3 + 6) = 0;
    }
    NtfsCleanupAttributeContext(v10, v14);
  }
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    v8 = 1;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 6800), 1u);
  }
  memset(v14, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(*(_QWORD *)v9 + 184LL),
         (_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 184LL) + 8LL),
         112,
         0LL,
         0LL,
         0,
         0LL,
         0,
         (__int64)v14) )
  {
    v13 = *(unsigned __int16 *)(v14[0] + 20LL);
    *a4 = *(_WORD *)(v13 + v14[0] + 10);
  }
  NtfsCleanupAttributeContext(v13, v14);
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
}
