/*
 * XREFs of CmFcpManagerOnFeatureUsageDataTransferComplete
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExfUnblockPushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall CmFcpManagerOnFeatureUsageDataTransferComplete(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  int v3; // ebp
  __int64 *v4; // rax
  __int64 *v5; // rsi
  void **v6; // rsi
  void ***i; // rcx
  void **v8; // r14
  void **v9; // rax
  signed __int32 v11[10]; // [rsp+0h] [rbp-28h] BYREF

  v1 = (unsigned __int64 *)(a1 + 1544);
  v3 = 0;
  v4 = KeAbPreAcquire(a1 + 1544, 0LL, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, (char *)v4, (__int64)v1);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v6 = (void **)(a1 + 1504);
  for ( i = *(void ****)(a1 + 1504); i != (void ***)v6; i = (void ***)v8 )
  {
    if ( ((_DWORD)i[3] & 7) == 1 )
    {
      if ( i == *v6 )
      {
        goto LABEL_16;
      }
      break;
    }
    v8 = *i;
    v3 = (*((_DWORD *)i + 6) >> 3) & 0x1FFFFFFE;
    if ( (*i)[1] != i || (v9 = i[1], *v9 != i) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    v8[1] = v9;
    ExFreePoolWithTag(i, 0);
  }
  if ( *(_DWORD *)(a1 + 1892) != v3 )
  {
    *(_DWORD *)(a1 + 1892) = v3;
    _InterlockedOr(v11, 0);
    if ( *(_QWORD *)(a1 + 1536) )
    {
      ExfUnblockPushLock((volatile __int64 *)(a1 + 1536), 0LL);
    }
  }
LABEL_16:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v1);
  }
  return KeAbPostRelease((ULONG_PTR)v1);
}
