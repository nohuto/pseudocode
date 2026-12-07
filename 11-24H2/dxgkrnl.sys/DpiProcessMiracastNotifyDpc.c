/*
 * XREFs of DpiProcessMiracastNotifyDpc
 * Callers:
 *     DpiFdoDpcForIsr
 * Callees:
 *     ?AllocateNewChunks@MIRACAST_CHUNK_LIST@@QEAAEK@Z
 *     ?RemoveHead@MIRACAST_CHUNK_LIST@@QEAAPEAUMIRACAST_CHUNK@@XZ
 *     DpiMiracastStopMiracastSessionAsync
 *     DpSynchronizeExecution
 */

void __fastcall DpiProcessMiracastNotifyDpc(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  unsigned int v4; // r9d
  unsigned int v5; // r9d
  struct MIRACAST_CHUNK *i; // rax
  _KEVENT *v7; // rcx
  _QWORD v8[2]; // [rsp+38h] [rbp-9h] BYREF
  _QWORD v9[2]; // [rsp+48h] [rbp+7h] BYREF
  int v10; // [rsp+58h] [rbp+17h]
  int v11; // [rsp+5Ch] [rbp+1Bh]
  __int128 v12; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+70h] [rbp+2Fh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+37h] BYREF
  BOOLEAN v15; // [rsp+A8h] [rbp+67h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v13 = 0LL;
  v12 = 0LL;
  if ( v1 && *(_DWORD *)(v1 + 16) == 1953656900 && *(_DWORD *)(v1 + 20) == 2 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
    v3 = *(_QWORD *)(v1 + 3368);
    if ( v3 )
    {
      *(_QWORD *)&v12 = v1;
      *((_QWORD *)&v12 + 1) = *(_QWORD *)(v3 + 488);
      v4 = *(_DWORD *)(v1 + 4044);
      v15 = 0;
      DpSynchronizeExecution(a1, (KSYNCHRONIZE_ROUTINE *)MiracastProcessPendingDPCChunks, &v12, v4, &v15);
      if ( BYTE1(v13) )
      {
        DpiMiracastStopMiracastSessionAsync((volatile signed __int32 *)v3, 0, 0LL, 133);
      }
      else
      {
        if ( (_BYTE)v13 )
        {
          *(_BYTE *)(v3 + 588) = 1;
        }
        if ( HIDWORD(v13) < 0x14 && *(_DWORD *)(v1 + 3388) + 5 < 40 )
        {
          v11 = *(_DWORD *)(v1 + 3352);
          v10 = 0;
          v9[1] = v9;
          v9[0] = v9;
          if ( MIRACAST_CHUNK_LIST::AllocateNewChunks((MIRACAST_CHUNK_LIST *)v9, 5u) )
          {
            v5 = *(_DWORD *)(v1 + 4044);
            v8[0] = v9;
            v8[1] = *(_QWORD *)(v1 + 3392);
            DpSynchronizeExecution(a1, (KSYNCHRONIZE_ROUTINE *)DpiMiracastMoveChunkList, v8, v5, &v15);
            *(_DWORD *)(v1 + 3388) += 5;
          }
          else
          {
            WdLogSingleEntry1(6LL, -1073741801LL);
            WdLogGlobalForLineNumber = 8494;
          }
          for ( i = MIRACAST_CHUNK_LIST::RemoveHead((MIRACAST_CHUNK_LIST *)v9);
                i;
                i = MIRACAST_CHUNK_LIST::RemoveHead((MIRACAST_CHUNK_LIST *)v9) )
          {
            ExFreePoolWithTag(i, 0);
          }
        }
        if ( BYTE2(v13) || (_BYTE)v13 )
        {
          v7 = *(_KEVENT **)(v3 + 496);
          if ( v7 )
          {
            KeSetEvent(v7, 1, 0);
          }
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    WdLogSingleEntry2(2LL, v1, -1073741585LL);
    WdLogGlobalForLineNumber = 8371;
  }
}
