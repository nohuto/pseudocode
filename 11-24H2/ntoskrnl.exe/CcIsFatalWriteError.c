/*
 * XREFs of CcIsFatalWriteError
 * Callers:
 *     CcFlushCachePostProcessOneRange
 *     CcNotifyOfMappedWriteComplete
 *     CcUnpinRepinnedBcb
 *     CcWriteBehindPostProcess
 * Callees:
 *     CcReferenceSharedCacheMapFileObject
 *     FsRtlIsTotalDeviceFailure
 *     KeBugCheckEx
 *     ObFastDereferenceObjectDeferDelete
 */

bool __fastcall CcIsFatalWriteError(__int64 a1, NTSTATUS a2)
{
  bool v5; // bl
  ULONG_PTR v6; // rax
  int v7; // esi

  if ( a2 >= 0 )
  {
    return 0;
  }
  v5 = 1;
  if ( !*(_DWORD *)(a1 + 4) )
  {
    KeBugCheckEx(0x34u, 0x198CuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v6 = CcReferenceSharedCacheMapFileObject(a1);
  v7 = *(_DWORD *)(*(_QWORD *)(v6 + 8) + 52LL) & 0x10;
  ObFastDereferenceObjectDeferDelete((signed __int64 *)(a1 + 96), v6, 1666409283LL);
  if ( (a2 == STATUS_FILE_LOCK_CONFLICT
     || !v7 && a2 != STATUS_FILE_INVALID && a2 != STATUS_FILE_CORRUPT_ERROR && a2 != STATUS_VOLUME_DISMOUNTED)
    && a2 != STATUS_NO_SUCH_DEVICE )
  {
    if ( a2 == STATUS_DEVICE_NOT_CONNECTED )
    {
      if ( !v7 )
      {
        return v5;
      }
      return FsRtlIsTotalDeviceFailure(a2) == 0;
    }
    if ( a2 != STATUS_MEDIA_WRITE_PROTECTED )
    {
      return FsRtlIsTotalDeviceFailure(a2) == 0;
    }
  }
  return v5;
}
