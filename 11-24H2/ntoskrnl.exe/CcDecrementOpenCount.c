/*
 * XREFs of CcDecrementOpenCount
 * Callers:
 *     CcCompleteAsyncRead
 *     CcGetFlushedValidData
 *     CcMdlWriteAbort
 *     CcMdlWriteComplete2
 *     CcNotifyOfMappedWrite
 *     CcNotifyOfMappedWriteComplete
 *     CcPerformReadAhead
 *     CcPurgeCacheSection
 *     CcSetFileSizesEx
 *     CcUnmapInactiveViewsInternal
 *     CcWriteBehindPreProcess
 * Callees:
 *     CcGetPrivateVolumeCacheMap
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcScheduleLazyWriteScan
 */

char __fastcall CcDecrementOpenCount(__int64 a1)
{
  _BYTE *v1; // rbx
  __int64 PrivateVolumeCacheMap; // rax
  __int64 v3; // rcx
  _BYTE *v4; // rdi
  _BYTE *v5; // rdx
  int v6; // edx
  __int64 v7; // r11
  char v8; // r8
  char v9; // r9

  --*(_DWORD *)(a1 + 4);
  --*(_DWORD *)(a1 + 544);
  v1 = *(_BYTE **)(a1 + 536);
  PrivateVolumeCacheMap = CcGetPrivateVolumeCacheMap(a1);
  v4 = (_BYTE *)PrivateVolumeCacheMap;
  if ( !*(_DWORD *)(v3 + 4) )
  {
    if ( CcEnablePerVolumeLazyWriter )
    {
      v5 = (_BYTE *)(*(_QWORD *)(v3 + 600) + 986LL);
    }
    else
    {
      v5 = v1 + 1050;
    }
    *v5 = 1;
    v6 = *(_DWORD *)(v3 + 152);
    LODWORD(PrivateVolumeCacheMap) = *(_DWORD *)(v3 + 112);
    if ( (v6 & 0x10000) != 0 )
    {
      if ( !(_DWORD)PrivateVolumeCacheMap )
      {
        CcInsertIntoDirtySharedCacheMapList(v3);
      }
      v9 = 1;
      v8 = 1;
    }
    else
    {
      if ( (_DWORD)PrivateVolumeCacheMap || (v6 & 0x20) != 0 )
      {
        return PrivateVolumeCacheMap;
      }
      CcInsertIntoDirtySharedCacheMapList(v3);
      v8 = v7 != 0;
      v9 = 0;
    }
    LOBYTE(PrivateVolumeCacheMap) = CcScheduleLazyWriteScan(v1, v4, v8, v9);
  }
  return PrivateVolumeCacheMap;
}
