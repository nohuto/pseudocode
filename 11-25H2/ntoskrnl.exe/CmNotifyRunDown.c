/*
 * XREFs of CmNotifyRunDown
 * Callers:
 *     PspExitThread
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpCancelSubordinatePost
 *     CmpFreePostBlock
 *     CmpFreeSubordinatePost
 *     CmpInitializeThreadInfo
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     DbgPrint
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     KeRemoveQueueApc
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObfDereferenceObject
 */

_KAFFINITY_EX *__fastcall CmNotifyRunDown(__int64 a1)
{
  _KAFFINITY_EX *v1; // rsi
  _KAFFINITY_EX *result; // rax
  __int64 v3; // rdx
  unsigned __int8 CurrentIrql; // r15
  _KAFFINITY_EX **v5; // rax
  _KAFFINITY_EX *v6; // rcx
  _KAFFINITY_EX **v7; // rdi
  int v8; // ecx
  _KAFFINITY_EX *v9; // rdx
  _KPROCESS *Process; // rax
  bool v11; // cl
  bool v12; // zf
  unsigned __int64 v13; // rcx
  _KAFFINITY_EX *v14; // rdx
  __int16 v15; // ax
  _KEVENT *v17; // rcx
  _KAFFINITY_EX *v18; // rcx
  _KAFFINITY_EX ***v19; // rax
  _KAFFINITY_EX **v20; // rcx
  _KAFFINITY_EX **v21; // rcx
  _KAFFINITY_EX *v22; // rdx
  _KAFFINITY_EX ***v23; // rax
  _KAFFINITY_EX *v24; // rcx
  _KAFFINITY_EX ***v25; // rax
  _KAFFINITY_EX **v26; // rcx
  __int128 v27; // [rsp+30h] [rbp-48h] BYREF
  __int64 v28; // [rsp+40h] [rbp-38h]

  v27 = 0LL;
  v28 = 0LL;
  v1 = (_KAFFINITY_EX *)(a1 + 1240);
  result = *(_KAFFINITY_EX **)(a1 + 1240);
  if ( result && result != v1 )
  {
    CmpInitializeThreadInfo((_KAFFINITY_EX *)&v27);
    CmpLockRegistry();
    ExAcquireFastMutexUnsafe(&CmpPostLock);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v3) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
    }
    if ( *(_QWORD *)&v1->Count )
    {
      while ( 1 )
      {
        v5 = *(_KAFFINITY_EX ***)&v1->Count;
        if ( *(_KAFFINITY_EX **)&v1->Count == v1 )
        {
          break;
        }
        v6 = *v5;
        if ( v5[1] != v1 || (_KAFFINITY_EX **)v6->Bitmap[0] != v5 )
        {
LABEL_39:
          __fastfail(3u);
        }
        *(_QWORD *)&v1->Count = v6;
        v6->Bitmap[0] = (unsigned __int64)v1;
        v7 = v5 - 2;
        v8 = *((_DWORD *)v5 + 10);
        if ( (v8 & 0x10000) != 0 )
        {
          if ( (_WORD)v8 == 2 )
          {
            v9 = v7[8];
            if ( (unsigned __int64 *)v9->StaticBitmap[12] == &v9->StaticBitmap[12] )
            {
              DbgPrint("IoStatusBlock pointing onto itself AsyncUser = %p\n", v9);
              if ( (_BYTE)KdDebuggerEnabled )
              {
                if ( !(_BYTE)KdDebuggerNotPresent )
                {
                  __debugbreak();
                }
              }
            }
            Process = KeGetCurrentThread()->ApcState.Process;
            v11 = 0;
            if ( Process[1].ReadyTime )
            {
              v15 = WORD2(Process[3].PerProcessorCycleTimes);
              if ( v15 == 332 || v15 == 452 )
              {
                v11 = 1;
              }
            }
            *(_DWORD *)v7[8]->StaticBitmap[12] = 267;
            v12 = !v11;
            v13 = v7[8]->StaticBitmap[12];
            if ( v12 )
            {
              *(_QWORD *)(v13 + 8) = 0LL;
            }
            else
            {
              *(_DWORD *)(v13 + 4) = 0;
            }
            v14 = v7[8];
            if ( (unsigned __int64 *)v14->StaticBitmap[12] == &v14->StaticBitmap[12] )
            {
              DbgPrint("IoStatusBlock pointing onto itself AsyncUser = %p\n", v14);
              if ( (_BYTE)KdDebuggerEnabled )
              {
                if ( !(_BYTE)KdDebuggerNotPresent )
                {
                  __debugbreak();
                }
              }
            }
            v17 = (_KEVENT *)v7[8]->Bitmap[0];
            if ( v17 )
            {
              KeSetEvent(v17, 0, 0);
              ObfDereferenceObject((PVOID)v7[8]->Bitmap[0]);
            }
            if ( !KeRemoveQueueApc((__int64)&v7[8]->StaticBitmap[1]) )
            {
              v18 = *v7;
              v19 = (_KAFFINITY_EX ***)v7[1];
              if ( (_KAFFINITY_EX **)(*v7)->Bitmap[0] != v7 || *v19 != v7 )
              {
                goto LABEL_39;
              }
              *v19 = (_KAFFINITY_EX **)v18;
              v18->Bitmap[0] = (unsigned __int64)v19;
              v20 = (_KAFFINITY_EX **)v7[4];
              if ( v20 != v7 + 4 )
              {
                v21 = v20 - 4;
                v22 = *v21;
                v23 = (_KAFFINITY_EX ***)v21[1];
                if ( (_KAFFINITY_EX **)(*v21)->Bitmap[0] != v21 || *v23 != v21 )
                {
                  goto LABEL_39;
                }
                *v23 = (_KAFFINITY_EX **)v22;
                v22->Bitmap[0] = (unsigned __int64)v23;
              }
            }
          }
          else
          {
            v24 = *v7;
            v25 = (_KAFFINITY_EX ***)v7[1];
            if ( (_KAFFINITY_EX **)(*v7)->Bitmap[0] != v7 || *v25 != v7 )
            {
              goto LABEL_39;
            }
            *v25 = (_KAFFINITY_EX **)v24;
            v24->Bitmap[0] = (unsigned __int64)v25;
            CmpCancelSubordinatePost((__int64)v7, 0LL);
          }
          CmpFreeSubordinatePost((__int64)v7);
          CmpFreePostBlock(v7);
        }
        else
        {
          v26 = (_KAFFINITY_EX **)v1->Bitmap[0];
          if ( *v26 != v1 )
          {
            goto LABEL_39;
          }
          *v5 = v1;
          v5[1] = (_KAFFINITY_EX *)v26;
          *v26 = (_KAFFINITY_EX *)v5;
          v1->Bitmap[0] = (unsigned __int64)v5;
        }
      }
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v3) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
    }
    __writecr8(CurrentIrql);
    ExReleaseFastMutexUnsafe(&CmpPostLock);
    CmpUnlockRegistry();
    return CmCleanupThreadInfo((_KAFFINITY_EX **)&v27);
  }
  return result;
}
