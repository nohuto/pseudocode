/*
 * XREFs of AlpcpFlushMessagesPort
 * Callers:
 *     AlpcpDoPortCleanup
 * Callees:
 *     AlpcpCancelMessage
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 */

__int64 __fastcall AlpcpFlushMessagesPort(unsigned __int64 *Object)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 *v3; // r14
  __int64 *v4; // rax
  __int64 *v5; // rbx
  ULONG_PTR v6; // rsi
  unsigned __int64 *v7; // r14
  __int64 *v8; // rax
  __int64 *v9; // rsi
  ULONG_PTR v10; // rsi
  unsigned __int64 *v11; // r14
  volatile signed __int32 *v12; // rdi
  __int64 *v13; // rax
  __int64 *v14; // rsi
  ULONG_PTR v15; // rsi
  unsigned __int64 *v16; // r14
  volatile signed __int32 *v17; // rdi
  __int64 *v18; // rax
  __int64 *v19; // rsi
  ULONG_PTR v20; // rsi
  __int64 result; // rax
  __int64 *v22; // r14
  signed __int64 *v23; // rdi
  __int64 *v24; // rsi
  __int64 v25; // rbp
  __int64 v26; // r14
  __int64 *v27; // rax
  __int64 *v28; // rsi
  ULONG_PTR *v29; // r15
  volatile signed __int32 *v30; // rsi
  __int64 *v31; // rax
  __int64 *v32; // rdi
  ULONG_PTR i; // rdi
  ULONG_PTR *v34; // r15
  volatile signed __int32 *v35; // rsi
  __int64 *v36; // rax
  __int64 *v37; // rdi
  ULONG_PTR j; // rdi
  ULONG_PTR *v39; // r15
  volatile signed __int32 *v40; // rdi
  __int64 *v41; // rax
  __int64 *v42; // rsi
  ULONG_PTR k; // rsi

  v1 = Object + 17;
  v3 = Object + 18;
  v4 = KeAbPreAcquire((__int64)(Object + 17), 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, (char *)v4, (__int64)v1);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  while ( 1 )
  {
    v6 = *v3;
    if ( (unsigned __int64 *)*v3 == v3 )
    {
      break;
    }
    AlpcpReferenceBlob(*v3);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v1);
    }
    KeAbPostRelease((ULONG_PTR)v1);
    AlpcpLockForCachedReferenceBlob(v6);
    --*(_WORD *)(v6 - 30);
    if ( *(unsigned __int64 **)(v6 + 16) == Object )
    {
      AlpcpCancelMessage(Object, v6, 0x10000);
    }
    else
    {
      AlpcpUnlockMessage(v6);
    }
    v27 = KeAbPreAcquire((__int64)v1, 0LL);
    v28 = v27;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v1, (char *)v27, (__int64)v1);
    }
    if ( v28 )
    {
      *((_BYTE *)v28 + 10) = 1;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  v7 = Object + 20;
  while ( 1 )
  {
    v8 = KeAbPreAcquire((__int64)v1, 0LL);
    v9 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v1, (char *)v8, (__int64)v1);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    v10 = *v7;
    if ( (unsigned __int64 *)*v7 == v7 )
    {
      break;
    }
    AlpcpReferenceBlob(*v7);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v1);
    }
    KeAbPostRelease((ULONG_PTR)v1);
    AlpcpLockForCachedReferenceBlob(v10);
    --*(_WORD *)(v10 - 30);
    if ( *(unsigned __int64 **)(v10 + 16) == Object )
    {
      AlpcpCancelMessage(Object, v10, 0x10000);
    }
    else
    {
      AlpcpUnlockMessage(v10);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  v11 = Object + 23;
  v12 = (volatile signed __int32 *)(Object + 22);
  while ( 1 )
  {
    v13 = KeAbPreAcquire((__int64)(Object + 22), 0LL);
    v14 = v13;
    if ( _interlockedbittestandset64(v12, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(Object + 22, (char *)v13, (__int64)(Object + 22));
    }
    if ( v14 )
    {
      *((_BYTE *)v14 + 10) = 1;
    }
    v15 = *v11;
    if ( (unsigned __int64 *)*v11 == v11 )
    {
      break;
    }
    AlpcpReferenceBlob(*v11);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)Object + 22);
    }
    KeAbPostRelease((ULONG_PTR)(Object + 22));
    AlpcpLockForCachedReferenceBlob(v15);
    --*(_WORD *)(v15 - 30);
    if ( *(unsigned __int64 **)(v15 + 16) == Object )
    {
      AlpcpCancelMessage(Object, v15, 0x10000);
    }
    else
    {
      AlpcpUnlockMessage(v15);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)Object + 22);
  }
  KeAbPostRelease((ULONG_PTR)(Object + 22));
  v16 = Object + 26;
  v17 = (volatile signed __int32 *)(Object + 25);
  while ( 1 )
  {
    v18 = KeAbPreAcquire((__int64)(Object + 25), 0LL);
    v19 = v18;
    if ( _interlockedbittestandset64(v17, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(Object + 25, (char *)v18, (__int64)(Object + 25));
    }
    if ( v19 )
    {
      *((_BYTE *)v19 + 10) = 1;
    }
    v20 = *v16;
    if ( (unsigned __int64 *)*v16 == v16 )
    {
      break;
    }
    AlpcpReferenceBlob(*v16);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v17, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)Object + 25);
    }
    KeAbPostRelease((ULONG_PTR)(Object + 25));
    AlpcpLockForCachedReferenceBlob(v20);
    --*(_WORD *)(v20 - 30);
    if ( *(unsigned __int64 **)(v20 + 16) == Object )
    {
      AlpcpCancelMessage(Object, v20, 0x10000);
    }
    else
    {
      AlpcpUnlockMessage(v20);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v17, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)Object + 25);
  }
  KeAbPostRelease((ULONG_PTR)(Object + 25));
  AlpcpFlushCancelQueue((__int64)Object, 0LL);
  result = Object[52] & 6;
  if ( (Object[52] & 6) == 6 )
  {
    v22 = (__int64 *)Object[2];
    v23 = v22 - 2;
    v24 = KeAbPreAcquire((__int64)(v22 - 2), 0LL);
    if ( _InterlockedCompareExchange64(v22 - 2, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v22 - 2, 0, v24, (__int64)(v22 - 2));
    }
    if ( v24 )
    {
      *((_BYTE *)v24 + 10) = 1;
    }
    v25 = *v22;
    v26 = v22[2];
    if ( v25 )
    {
      v25 &= -(__int64)(ObReferenceObjectSafe((PVOID)v25) != 0);
    }
    if ( v26 )
    {
      v26 &= -(__int64)(ObReferenceObjectSafe((PVOID)v26) != 0);
    }
    if ( _InterlockedCompareExchange64(v23, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v23);
    }
    result = KeAbPostRelease((ULONG_PTR)v23);
    if ( v25 )
    {
      if ( (*(_DWORD *)(v25 + 416) & 0x40) == 0 && v26 && (*(_DWORD *)(v26 + 416) & 8) == 0 )
      {
        AlpcpFlushMessagesByRequestor(v26, (unsigned __int64 *)v25, (ULONG_PTR *)(v25 + 144), 1);
        v29 = (ULONG_PTR *)(v25 + 160);
        v30 = (volatile signed __int32 *)(v25 + 136);
LABEL_72:
        v31 = KeAbPreAcquire(v25 + 136, 0LL);
        v32 = v31;
        if ( _interlockedbittestandset64(v30, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v25 + 136), (char *)v31, v25 + 136);
        }
        if ( v32 )
        {
          *((_BYTE *)v32 + 10) = 1;
        }
        for ( i = *v29; (ULONG_PTR *)i != v29; i = *(_QWORD *)i )
        {
          if ( *(_QWORD *)(i + 24) == v26 || (*(_DWORD *)(i + 40) & 0x10000) != 0 )
          {
            AlpcpReferenceBlob(i);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v30, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v25 + 136));
            }
            KeAbPostRelease(v25 + 136);
            AlpcpLockForCachedReferenceBlob(i);
            --*(_WORD *)(i - 30);
            if ( *(_QWORD *)(i + 24) == v26 )
            {
              AlpcpCancelMessage((_QWORD *)v25, i, 0x10000);
            }
            else
            {
              AlpcpUnlockMessage(i);
            }
            goto LABEL_72;
          }
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v30, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v25 + 136));
        }
        KeAbPostRelease(v25 + 136);
        if ( (*((_DWORD *)Object + 104) & 0x80u) == 0 )
        {
          v34 = (ULONG_PTR *)(v25 + 184);
          v35 = (volatile signed __int32 *)(v25 + 176);
LABEL_85:
          v36 = KeAbPreAcquire(v25 + 176, 0LL);
          v37 = v36;
          if ( _interlockedbittestandset64(v35, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v25 + 176), (char *)v36, v25 + 176);
          }
          if ( v37 )
          {
            *((_BYTE *)v37 + 10) = 1;
          }
          for ( j = *v34; (ULONG_PTR *)j != v34; j = *(_QWORD *)j )
          {
            if ( *(_QWORD *)(j + 24) == v26 || (*(_DWORD *)(j + 40) & 0x10000) != 0 )
            {
              AlpcpReferenceBlob(j);
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v35, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)(v25 + 176));
              }
              KeAbPostRelease(v25 + 176);
              AlpcpLockForCachedReferenceBlob(j);
              --*(_WORD *)(j - 30);
              if ( *(_QWORD *)(j + 24) == v26 )
              {
                AlpcpCancelMessage((_QWORD *)v25, j, 0x10000);
              }
              else
              {
                AlpcpUnlockMessage(j);
              }
              goto LABEL_85;
            }
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v35, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v25 + 176));
          }
          KeAbPostRelease(v25 + 176);
        }
        v39 = (ULONG_PTR *)(v25 + 208);
        v40 = (volatile signed __int32 *)(v25 + 200);
LABEL_98:
        v41 = KeAbPreAcquire(v25 + 200, 0LL);
        v42 = v41;
        if ( _interlockedbittestandset64(v40, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v25 + 200), (char *)v41, v25 + 200);
        }
        if ( v42 )
        {
          *((_BYTE *)v42 + 10) = 1;
        }
        for ( k = *v39; (ULONG_PTR *)k != v39; k = *(_QWORD *)k )
        {
          if ( *(_QWORD *)(k + 24) == v26 || (*(_DWORD *)(k + 40) & 0x10000) != 0 )
          {
            AlpcpReferenceBlob(k);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v40, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v25 + 200));
            }
            KeAbPostRelease(v25 + 200);
            AlpcpLockForCachedReferenceBlob(k);
            --*(_WORD *)(k - 30);
            if ( *(_QWORD *)(k + 24) == v26 )
            {
              AlpcpCancelMessage((_QWORD *)v25, k, 0x10000);
            }
            else
            {
              AlpcpUnlockMessage(k);
            }
            goto LABEL_98;
          }
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v40, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v25 + 200));
        }
        KeAbPostRelease(v25 + 200);
        AlpcpFlushCancelQueue(v25, (__int64)Object);
      }
      result = ObfDereferenceObject((PVOID)v25);
    }
    if ( v26 )
    {
      return ObfDereferenceObject((PVOID)v26);
    }
  }
  return result;
}
