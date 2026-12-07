/*
 * XREFs of AlpcpCancelMessagesByRequestor
 * Callers:
 *     AlpcpDisconnectPort
 * Callees:
 *     AlpcpClearOwnerPortMessage
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpReleaseMessageAttributesOnCancel
 *     AlpcpTransferQuotaMessage
 *     AlpcpTryLockForCachedReferenceBlob
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseSemaphoreEx
 *     PsReleaseProcessWakeCounter
 */

__int64 __fastcall AlpcpCancelMessagesByRequestor(__int64 a1, unsigned __int64 *a2, ULONG_PTR *a3, int a4, __int64 a5)
{
  __int64 v8; // r15
  unsigned int v9; // esi
  unsigned __int64 *v10; // rbx
  __int64 *v11; // rax
  __int64 *v12; // rdi
  ULONG_PTR v13; // rdi
  ULONG_PTR v14; // r13
  __int64 v15; // r9
  volatile signed __int64 *v16; // rsi
  unsigned __int64 *v17; // rsi
  __int64 *v18; // rax
  __int64 *v19; // r15
  ULONG_PTR *i; // rax
  volatile signed __int64 *v21; // rsi
  int v22; // esi
  unsigned __int64 *v23; // rdi
  __int64 *v24; // rax
  __int64 *v25; // rsi
  int v26; // eax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // r14d
  int v32; // r14d
  volatile signed __int64 *v33; // rdi
  int v36; // [rsp+88h] [rbp+20h]

  v36 = 0;
  v8 = a1;
  v9 = 0;
  if ( a4 == 1 || a4 == 2 )
  {
    v10 = a2 + 17;
  }
  else if ( a4 == 3 )
  {
    v10 = a2 + 22;
  }
  else
  {
    v10 = a2 + 25;
  }
  v11 = KeAbPreAcquire((__int64)v10, 0LL, 0LL);
  v12 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v10, (char *)v11, (__int64)v10);
  }
  if ( v12 )
  {
    *((_BYTE *)v12 + 10) = 1;
  }
  v13 = *a3;
  if ( (ULONG_PTR *)*a3 != a3 )
  {
    while ( 1 )
    {
      v14 = v13;
      if ( *(_QWORD *)(v13 + 24) == v8 || (*(_DWORD *)(v13 + 40) & 0x10000) != 0 )
      {
        AlpcpReferenceBlob(v13);
        if ( !AlpcpTryLockForCachedReferenceBlob(v13) )
        {
          if ( a4 == 1 || a4 == 2 )
          {
            v16 = (volatile signed __int64 *)(a2 + 17);
          }
          else if ( a4 == 3 )
          {
            v16 = (volatile signed __int64 *)(a2 + 22);
          }
          else
          {
            v16 = (volatile signed __int64 *)(a2 + 25);
          }
          if ( (_InterlockedExchangeAdd64(v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v16);
          }
          KeAbPostRelease((ULONG_PTR)v16);
          v36 = 1;
          AlpcpLockForCachedReferenceBlob(v13);
          if ( a4 == 1 || a4 == 2 )
          {
            v17 = a2 + 17;
          }
          else if ( a4 == 3 )
          {
            v17 = a2 + 22;
          }
          else
          {
            v17 = a2 + 25;
          }
          v18 = KeAbPreAcquire((__int64)v17, 0LL, 0LL);
          v19 = v18;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v17, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v17, (char *)v18, (__int64)v17);
          }
          if ( v19 )
          {
            *((_BYTE *)v19 + 10) = 1;
          }
          v8 = a1;
          if ( *(_QWORD *)(v13 + 24) == a1 )
          {
            for ( i = (ULONG_PTR *)*a3; i != a3; i = (ULONG_PTR *)*i )
            {
              if ( i == (ULONG_PTR *)v13 )
              {
                v22 = 1;
                goto LABEL_62;
              }
            }
          }
          --*(_WORD *)(v13 - 30);
          if ( a4 == 1 || a4 == 2 )
          {
            v21 = (volatile signed __int64 *)(a2 + 17);
          }
          else if ( a4 == 3 )
          {
            v21 = (volatile signed __int64 *)(a2 + 22);
          }
          else
          {
            v21 = (volatile signed __int64 *)(a2 + 25);
          }
          if ( (_InterlockedExchangeAdd64(v21, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v21);
          }
          KeAbPostRelease((ULONG_PTR)v21);
          AlpcpUnlockMessage(v13);
          if ( a4 == 1 || a4 == 2 )
          {
            v23 = a2 + 17;
          }
          else if ( a4 == 3 )
          {
            v23 = a2 + 22;
          }
          else
          {
            v23 = a2 + 25;
          }
          v24 = KeAbPreAcquire((__int64)v23, 0LL, 0LL);
          v25 = v24;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v23, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v23, (char *)v24, (__int64)v23);
          }
          if ( v25 )
          {
            *((_BYTE *)v25 + 10) = 1;
          }
          v13 = *a3;
          goto LABEL_78;
        }
        if ( *(_QWORD *)(v13 + 24) == v8 )
        {
          v22 = 0;
LABEL_62:
          if ( *(_QWORD *)(v13 + 64) )
          {
            goto LABEL_70;
          }
          v26 = *(_DWORD *)(v13 + 40);
          if ( (v26 & 0x80u) != 0 )
          {
            goto LABEL_70;
          }
          v27 = *(_QWORD *)(v13 + 32);
          v28 = v26 | 0x80;
          *(_BYTE *)(v13 + 244) = 0;
          *(_WORD *)(v13 + 244) |= 0xCu;
          *(_DWORD *)(v13 + 40) = v28;
          *(_DWORD *)(v13 + 240) = 2621440;
          if ( v27 )
          {
            if ( _InterlockedExchange64((volatile __int64 *)(v27 + 1464), 0LL) == v13 )
            {
              KeReleaseSemaphoreEx((volatile signed __int32 *)(*(_QWORD *)(v13 + 32) + 1304LL), 1LL, 1, v15, 0, 0LL);
              *(_WORD *)(v13 - 30) -= 3;
              *(_QWORD *)(v13 + 32) = 0LL;
              goto LABEL_70;
            }
          }
          else if ( (v28 & 0x200) == 0 )
          {
            *(_QWORD *)(v13 + 88) = *(_QWORD *)(a5 + 8);
            *(_QWORD *)(v13 + 80) = a5;
            **(_QWORD **)(a5 + 8) = v13 + 80;
            *(_QWORD *)(a5 + 8) = v13 + 80;
LABEL_70:
            AlpcpReleaseMessageAttributesOnCancel(v13);
            *(_DWORD *)(v13 + 40) |= 0x200u;
            *(_WORD *)(v13 + 244) &= ~0x2000u;
            AlpcpClearOwnerPortMessage(v13);
            AlpcpTransferQuotaMessage(v13);
            v29 = *(_QWORD *)(v13 + 208);
            if ( v29 )
            {
              PsReleaseProcessWakeCounter(v29, *(unsigned int *)(v13 + 264));
              *(_QWORD *)(v13 + 208) = 0LL;
            }
            v30 = *(_QWORD *)(v13 + 216);
            if ( v30 )
            {
              PsReleaseProcessWakeCounter(v30, *(unsigned int *)(v13 + 264));
              *(_QWORD *)(v13 + 216) = 0LL;
            }
            if ( v22 )
            {
              v13 = *a3;
            }
            else
            {
              v13 = *(_QWORD *)v13;
            }
            AlpcpUnlockMessage(v14);
            goto LABEL_78;
          }
          --*(_WORD *)(v13 - 30);
          goto LABEL_70;
        }
        --*(_WORD *)(v13 - 30);
        AlpcpUnlockMessage(v13);
      }
      v13 = *(_QWORD *)v13;
LABEL_78:
      if ( (ULONG_PTR *)v13 == a3 )
      {
        v9 = v36;
        break;
      }
    }
  }
  v31 = a4 - 1;
  if ( v31 && (v32 = v31 - 1) != 0 )
  {
    if ( v32 == 1 )
    {
      v33 = (volatile signed __int64 *)(a2 + 22);
    }
    else
    {
      v33 = (volatile signed __int64 *)(a2 + 25);
    }
  }
  else
  {
    v33 = (volatile signed __int64 *)(a2 + 17);
  }
  if ( (_InterlockedExchangeAdd64(v33, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v33);
  }
  KeAbPostRelease((ULONG_PTR)v33);
  return v9;
}
