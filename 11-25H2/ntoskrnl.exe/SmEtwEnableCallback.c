/*
 * XREFs of SmEtwEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?SmStoreContentsRundown@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmEtwEnabled
 *     SmKmEtwLogStoreChange
 *     SmKmEtwLogStoreStats
 *     SmKmStoreDereference
 *     SmKmStoreReferenceEx
 */

void __fastcall SmEtwEnableCallback(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v5; // rbx
  __int64 *i; // rbx
  unsigned int j; // edi
  __int64 v8; // rax
  __int64 v9; // rbp
  unsigned int k; // edi
  __int64 v11; // rax

  if ( ControlCode <= 1 && (dword_140E28A74 = MatchAnyKeyword | 0x40, ControlCode == 1) || ControlCode == 2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v5 = KeAbPreAcquire((__int64)&qword_140E28A60, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E28A60, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E28A60, 0, v5, (__int64)&qword_140E28A60);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    for ( i = (__int64 *)qword_140E28A50; i != &qword_140E28A50; i = (__int64 *)*i )
    {
      for ( j = 0; j < 0x400; ++j )
      {
        v8 = SmKmStoreReferenceEx((__int64)(i - 265), j);
        v9 = v8;
        if ( v8 )
        {
          SmKmEtwLogStoreStats(&qword_140E28A68, v8);
          SmKmEtwLogStoreChange(&qword_140E28A68, v9, SmEventStoreRundown);
          SmKmStoreDereference((__int64)(i - 265), j);
        }
      }
      if ( SmEtwEnabled(3) )
      {
        for ( k = 0; k < 0x400; ++k )
        {
          v11 = SmKmStoreReferenceEx((__int64)(i - 265), k);
          if ( v11 )
          {
            SMKM_STORE_MGR<SM_TRAITS>::SmStoreContentsRundown((__int64)(i - 265), v11);
          }
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E28A60, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&qword_140E28A60);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E28A60);
    KeLeaveCriticalRegion();
  }
}
