/*
 * XREFs of TxfGetBackupFcb @ 0x1401DCA30
 * Callers:
 *     TxfDeleteReparsePoint @ 0x1401DC410 (TxfDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x140256DE4 (TxfChangeReparsePoint.c)
 *     TxfOverwriteAttribute @ 0x14028FF6C (TxfOverwriteAttribute.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfCreateBackupFile @ 0x1401DD0CC (TxfCreateBackupFile.c)
 */

__int64 __fastcall TxfGetBackupFcb(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, UNICODE_STRING *a6)
{
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rbx
  char v12; // r14
  int v13; // edi
  char v14; // r15
  __int64 v15; // r14
  unsigned int i; // eax
  __int64 v17; // rdx
  char v19; // [rsp+50h] [rbp-A8h]
  __int64 v20; // [rsp+60h] [rbp-98h]
  UNICODE_STRING v21; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v22[12]; // [rsp+80h] [rbp-78h] BYREF

  v21 = 0LL;
  memset(v22, 0, 0x58uLL);
  v19 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL);
  if ( !v10 || (v11 = *(_QWORD *)(v10 + 8)) == 0 )
  {
    TxfCreateBackupFile(a1);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL);
    goto LABEL_21;
  }
  v12 = 0;
  v20 = v11;
  if ( a6 )
    v21 = *a6;
  else
    *(_DWORD *)&v21.Length = 0;
  while ( 1 )
  {
    if ( *(_QWORD *)(v11 + 120) == *(_QWORD *)(a3 + 120) )
    {
      if ( v19 )
        NtfsCleanupAttributeContext(v9, v22);
      memset(v22, 0, 0x58uLL);
      v19 = 1;
      if ( !NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), a5, &v21, 0LL, 0, 0LL, 0, (__int64)v22)
        || !v21.Length && *(_DWORD *)v22[0] == 128 && !*(_BYTE *)(v22[0] + 8LL) && !*(_DWORD *)(v22[0] + 16LL) )
      {
        break;
      }
    }
    v9 = *(_QWORD *)(*(_QWORD *)(v11 + 328) + 48LL);
    v11 = *(_QWORD *)(v9 + 8);
    v20 = v11;
    if ( !v11 )
      goto LABEL_16;
  }
  v12 = 1;
LABEL_16:
  if ( v19 )
    NtfsCleanupAttributeContext(v9, v22);
  if ( !v12 )
  {
    TxfCreateBackupFile(a1);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL) + 328LL)
                                + 48LL)
                    + 8LL);
LABEL_21:
    v20 = v11;
  }
  if ( a4 )
  {
    v13 = 0;
    v14 = 0;
    v15 = v11 + 104;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL)) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 24));
      v14 = 1;
      v11 = v20;
      while ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)v15 + 64LL)) )
      {
        NtfsReleaseFcbEx(a1, v20, 0);
        ++v13;
      }
    }
    if ( NtfsAcquirePagingResourceExclusive(a1, v11, 1u) )
    {
      for ( i = 0; i < 2; ++i )
      {
        v17 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v17 || v17 == v11 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v11;
          break;
        }
      }
    }
    while ( v13 )
    {
      NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
      --v13;
    }
    if ( v14 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 24));
      v11 = v20;
    }
  }
  NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
  return v11;
}
