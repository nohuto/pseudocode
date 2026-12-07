/*
 * XREFs of AlpcpReceiveLegacyMessage
 * Callers:
 *     NtReplyWaitReceivePortEx
 * Callees:
 *     AlpcpAvailableBufferSize
 *     AlpcpCancelMessage
 *     AlpcpGetDataFromUserVaSafe
 *     AlpcpReceiveMessagePort
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 */

__int64 __fastcall AlpcpReceiveLegacyMessage(__int64 *a1, unsigned __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  __int64 *v6; // r12
  struct _KTHREAD *CurrentThread; // rdx
  unsigned __int8 PreviousMode; // r10
  __int64 v9; // rcx
  LARGE_INTEGER *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  void *v14; // r14
  unsigned int v15; // r12d
  ULONG_PTR v16; // rdi
  _QWORD *v17; // rsi
  size_t v18; // rax
  const void *v19; // rdx
  size_t v20; // r8
  void *v21; // rcx
  void **v23; // r14
  signed __int64 *v24; // rsi
  __int64 *v25; // rdi
  unsigned __int8 v26; // [rsp+30h] [rbp-78h]
  _QWORD *Object; // [rsp+38h] [rbp-70h]
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-68h] BYREF
  __int64 v29; // [rsp+48h] [rbp-60h] BYREF
  void *v30; // [rsp+50h] [rbp-58h]
  __int64 v31; // [rsp+58h] [rbp-50h]
  size_t v32; // [rsp+60h] [rbp-48h]
  size_t v34; // [rsp+B0h] [rbp+8h]
  LARGE_INTEGER *v35; // [rsp+C0h] [rbp+18h]

  v35 = (LARGE_INTEGER *)a3;
  v6 = a1;
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v32 = (size_t)CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v26 = PreviousMode;
  v29 = 0LL;
  v9 = *a1;
  Object = (_QWORD *)v9;
  v31 = v9;
  if ( PreviousMode )
  {
    v10 = (LARGE_INTEGER *)a3;
    v11 = 0x7FFFFFFF0000LL;
    if ( a3 )
    {
      v12 = 0x7FFFFFFF0000LL;
      if ( a3 < 0x7FFFFFFF0000LL )
      {
        v12 = a3;
      }
      v29 = *(_QWORD *)v12;
      v10 = (LARGE_INTEGER *)&v29;
      v35 = (LARGE_INTEGER *)&v29;
    }
    if ( a2 )
    {
      if ( (a2 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v13 = 0x7FFFFFFF0000LL;
      if ( a2 < 0x7FFFFFFF0000LL )
      {
        v13 = a2;
      }
      *(_BYTE *)v13 = *(_BYTE *)v13;
      *(_BYTE *)(v13 + 39) = *(_BYTE *)(v13 + 39);
      v10 = v35;
      v9 = (__int64)Object;
    }
    if ( a4 )
    {
      if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
      {
        v11 = (__int64)a4;
      }
      *(_QWORD *)v11 = *(_QWORD *)v11;
      v10 = v35;
    }
  }
  else
  {
    PreviousMode = (CurrentThread->MiscFlags & 0x400) != 0;
    v26 = PreviousMode;
    v10 = (LARGE_INTEGER *)a3;
  }
  v14 = 0LL;
  v30 = 0LL;
  if ( (*(_BYTE *)(v9 + 416) & 6) == 6 )
  {
    v23 = *(void ***)(v9 + 16);
    v24 = (signed __int64 *)(v23 - 2);
    v25 = KeAbPreAcquire((__int64)(v23 - 2), 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v23 - 2, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)v23 - 2, 0, v25, (__int64)(v23 - 2));
    }
    if ( v25 )
    {
      *((_BYTE *)v25 + 10) = 1;
    }
    v14 = *v23;
    v30 = v14;
    if ( v14 && ObReferenceObjectSafe(v14) )
    {
      if ( _InterlockedCompareExchange64(v24, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v24);
      }
      KeAbPostRelease((ULONG_PTR)v24);
      Object = v14;
      v31 = (__int64)v14;
      *v6 = (__int64)v14;
      v10 = v35;
      PreviousMode = v26;
      goto LABEL_17;
    }
    if ( _InterlockedCompareExchange64(v24, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v24);
    }
    KeAbPostRelease((ULONG_PTR)v24);
    return 3221225527LL;
  }
  else
  {
LABEL_17:
    while ( 1 )
    {
      v15 = AlpcpReceiveMessagePort(v6, PreviousMode, v10, &BugCheckParameter2, 0);
      if ( v15 )
      {
        break;
      }
      v16 = BugCheckParameter2;
      if ( (*(_DWORD *)(BugCheckParameter2 + 40) & 0x80u) == 0 )
      {
        v17 = (_QWORD *)(BugCheckParameter2 + 200);
        *(_QWORD *)(BugCheckParameter2 + 200) = v32;
        if ( a2 )
        {
          *(_OWORD *)a2 = *(_OWORD *)(v16 + 240);
          *(_OWORD *)(a2 + 16) = *(_OWORD *)(v16 + 256);
          *(_QWORD *)(a2 + 32) = *(_QWORD *)(v16 + 272);
          if ( (Object[32] & 0x1000) != 0 )
          {
            *(_WORD *)(a2 + 4) = *(_WORD *)(v16 + 244) & 0xC00F;
          }
          if ( *(_QWORD *)(v16 + 176) )
          {
            AlpcpGetDataFromUserVaSafe(v16, (void *)(a2 + 40));
          }
          else
          {
            v18 = AlpcpAvailableBufferSize(v16);
            v32 = v18;
            v34 = *(unsigned __int16 *)(v16 + 240);
            v19 = (const void *)(v16 + 280);
            if ( v34 > v18 )
            {
              memmove((void *)(a2 + 40), v19, v18);
              v20 = v34 - v32;
              v21 = (void *)(a2 + v32 + 40);
              v19 = *(const void **)(v16 + 224);
            }
            else
            {
              v20 = *(unsigned __int16 *)(v16 + 240);
              v21 = (void *)(a2 + 40);
            }
            memmove(v21, v19, v20);
          }
        }
        if ( a4 )
        {
          *a4 = *(_QWORD *)(v16 + 120);
        }
        if ( a2 )
        {
          AlpcpUnlockMessage(v16);
        }
        else
        {
          *v17 = 0LL;
          AlpcpCancelMessage(Object, v16, 0x10000);
        }
        break;
      }
      if ( *(_QWORD **)(BugCheckParameter2 + 64) == Object )
      {
        *(_QWORD *)(BugCheckParameter2 + 64) = 0LL;
        *(_QWORD *)(v16 + 56) = 0LL;
      }
      AlpcpCancelMessage(Object, v16, 0x10000);
      BugCheckParameter2 = 0LL;
      PreviousMode = v26;
      v6 = a1;
    }
    if ( v14 )
    {
      ObfDereferenceObject(v14);
    }
    return v15;
  }
}
