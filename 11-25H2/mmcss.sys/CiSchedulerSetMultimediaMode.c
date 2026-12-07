/*
 * XREFs of CiSchedulerSetMultimediaMode
 * Callers:
 *     CiDispatchFastIoDeviceControl
 * Callees:
 *     CiLogSetBufferingMode
 *     CiSchedulerRefreshTaskIndexQosProperties
 */

__int64 __fastcall CiSchedulerSetMultimediaMode(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // esi

  v2 = 0;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      return (unsigned int)-1073741811;
    }
    v4 = 1;
    v5 = 2;
  }
  else
  {
    v4 = 3;
    v5 = 0;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 3LL) & 1) != 0 )
  {
    if ( byte_1400090D0 )
    {
      CiLogSetBufferingMode(a1, v4);
    }
    KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
    unk_1400091C8 = KeGetCurrentThread();
    *(_DWORD *)(a1 + 184) = v5 | *(_DWORD *)(a1 + 184) & 0xFFFFFFFD | 1;
    CiSchedulerRefreshTaskIndexQosProperties(a1);
    unk_1400091C8 = 0LL;
    KeReleaseSpinLock(&CiSchedulerLock, 0);
  }
  return v2;
}
