/*
 * XREFs of KiAbProcessPreContextSwitch
 * Callers:
 *     KeYieldExecution
 *     KiCheckForThreadDispatch
 *     KiDirectSwitchThread
 *     KiDispatchInterrupt
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiQuantumEnd
 *     KiSwapThread
 * Callees:
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiAbProcessThreadLocks
 *     KiCheckForThreadDispatch
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 */

__int64 __fastcall KiAbProcessPreContextSwitch(_QWORD *a1, int a2)
{
  __int64 v2; // rsi
  __int64 *v3; // rax
  char v4; // bp
  __int64 v6; // r14
  unsigned int v7; // ebx
  int v8; // r12d
  __int64 v9; // rdi
  __int64 v10; // rax
  _BOOL8 v11; // r9
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // rdi
  _QWORD *i; // rcx
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v16; // si
  __int64 v17; // rdx
  __int64 v18; // r15
  __int64 v19; // rdi
  volatile signed __int16 *v20; // rsi
  signed __int32 v21[8]; // [rsp+0h] [rbp-78h] BYREF
  struct _SINGLE_LIST_ENTRY v22; // [rsp+80h] [rbp+8h] BYREF
  int v23; // [rsp+88h] [rbp+10h]
  _QWORD *v24; // [rsp+90h] [rbp+18h] BYREF
  __int64 v25; // [rsp+98h] [rbp+20h]

  v23 = a2;
  v2 = a1[143];
  v3 = a1 + 143;
  v4 = a2;
  if ( v2 )
  {
    v3 = a1 + 143;
    v6 = a1[100];
    if ( v6 )
    {
      v7 = 0;
      v3 = a1 + 143;
      v8 = *(unsigned __int16 *)(v2 + 8);
      if ( *(_BYTE *)(v2 + 12) )
      {
        do
        {
          v9 = *(_QWORD *)(v6 + 8LL * v7);
          v25 = v9;
          if ( v9 )
          {
            if ( (v9 & 2) == 0 )
            {
              v18 = v2 + 88LL * v7;
              if ( v9 >= 0 || !*(_BYTE *)(v18 + 25) && (v9 & 1) != 0 )
              {
                v19 = v9 & 0x7FFFFFFFFFFFFFFCLL;
                if ( *(_QWORD *)(v18 + 16) )
                {
                  _disable();
                  KiAbEntryFreeAndEnableInterrupts(v18 + 16, (__int64)a1, v19, 0, 0LL);
                  v8 |= 1 << v7;
                }
                if ( v19 )
                {
                  *(_QWORD *)(v18 + 16) = v19;
                  v8 &= ~(1 << v7);
                  *(_BYTE *)(v18 + 24) &= ~0x40u;
                  if ( (v25 & 1) != 0 )
                  {
                    *(_BYTE *)(v18 + 25) = 1;
                  }
                  HIBYTE(v25) |= 0x80u;
                  *(_QWORD *)(v6 + 8LL * v7) = v25;
                }
              }
            }
          }
          ++v7;
        }
        while ( v7 < *(unsigned __int8 *)(v2 + 12) );
        v3 = a1 + 143;
        v4 = v23;
      }
      *(_WORD *)(v2 + 8) = v8;
    }
  }
  v10 = *v3;
  if ( v10 )
  {
    v11 = (unsigned int)(1LL << *(_BYTE *)(v10 + 12)) - 1 == (*(unsigned __int16 *)(v10 + 8) | *(unsigned __int16 *)(v10 + 10));
  }
  else
  {
    LODWORD(v11) = 1;
  }
  result = a1[142];
  if ( (unsigned int)(1LL << *(_BYTE *)(result + 12)) - 1 != (*(unsigned __int16 *)(result + 8) | *(unsigned __int16 *)(result + 10))
    || !v11 )
  {
    v22.Next = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v24 = 0LL;
    KiAbProcessThreadLocks((__int64)a1, 7, (__int64 *)&v22, &v24, &CurrentPrcb->AbSelfIoBoostsList.Next);
    for ( i = v24; v24; i = v24 )
    {
      v20 = (volatile signed __int16 *)(i - 101);
      v24 = (_QWORD *)*i;
      *i = 1LL;
      _InterlockedOr(v21, 0);
      if ( *((_BYTE *)i - 16) )
      {
        KiAbProcessThreadLocks((__int64)(i - 101), 4, (__int64 *)&v22, &v24, &CurrentPrcb->AbSelfIoBoostsList.Next);
      }
      _InterlockedDecrement16(v20 + 434);
    }
    Next = v22.Next;
    if ( v22.Next )
    {
      v16 = 0;
      v22.Next = v22.Next->Next;
      do
      {
        KiDeferredReadySingleThread(CurrentPrcb, (__int64)&Next[-27], &v22, 0LL);
        Next = v22.Next;
        ++v16;
        if ( v22.Next )
        {
          v22.Next = v22.Next->Next;
        }
        if ( (v16 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
        }
      }
      while ( Next );
    }
    result = KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
    if ( (v4 & 1) != 0 )
    {
      LOBYTE(v17) = 2;
      LOBYTE(result) = KiCheckForThreadDispatch(CurrentPrcb, v17);
    }
  }
  return result;
}
