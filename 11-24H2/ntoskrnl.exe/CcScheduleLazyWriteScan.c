/*
 * XREFs of CcScheduleLazyWriteScan
 * Callers:
 *     CcAddDirtyPagesToExternalCache
 *     CcCanIWrite
 *     CcChargeDirtyPages
 *     CcChargeDirtyPagesInternal
 *     CcCoalescingCallBackHelper
 *     CcDecrementOpenCount
 *     CcDeferWrite
 *     CcDeleteSectionsForPartition
 *     CcFlushCachePostProcess
 *     CcNotifyOfMappedWrite
 *     CcRegisterExternalCacheEx
 *     CcRescheduleLazyWriteScan
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUninitializeCacheMap
 *     CcUpdateExternalCacheInfoEx
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CcWriteBehindPostProcess
 * Callees:
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     KeBugCheckEx
 *     KiSetTimerEx
 */

char __fastcall CcScheduleLazyWriteScan(_BYTE *a1, _BYTE *a2, char a3, char a4)
{
  char result; // al
  char v7; // dl
  _BYTE *v8; // rdi
  int v9; // edx
  _BYTE *v10; // rbx

  if ( CcEnablePerVolumeLazyWriter )
  {
    result = a2[1172];
    if ( !result || a3 )
    {
      if ( a4 )
      {
        v7 = 8;
      }
      else
      {
        result = -result;
        v7 = result != 0 ? 16 : 4;
      }
      if ( a3 )
      {
        result = CcNotifyWriteBehindVolume((__int64)a2, v7);
        v8 = a2 + 985;
      }
      else
      {
        v8 = a2 + 985;
        if ( !a2[985] )
        {
          if ( !a2[984] )
          {
            KeBugCheckEx(0x34u, 0x7CBuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
          }
          result = KiSetTimerEx((__int64)(a2 + 920), CcFirstDelay, 0, 0, 0LL);
        }
      }
      if ( !a2[1172] )
      {
        *v8 = 1;
      }
    }
  }
  else
  {
    result = a1[1292];
    if ( !result || a3 )
    {
      if ( a4 )
      {
        v9 = 8;
      }
      else
      {
        result = -result;
        v9 = result != 0 ? 16 : 4;
      }
      if ( a3 )
      {
        result = CcNotifyWriteBehindInternal((__int64)a1, v9);
        v10 = a1 + 1049;
      }
      else
      {
        v10 = a1 + 1049;
        if ( !a1[1049] )
        {
          if ( !a1[1048] )
          {
            KeBugCheckEx(0x34u, 0x371uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
          }
          result = KiSetTimerEx((__int64)(a1 + 984), CcFirstDelay, 0, 0, 0LL);
        }
      }
      if ( !a1[1292] )
      {
        *v10 = 1;
      }
    }
  }
  return result;
}
