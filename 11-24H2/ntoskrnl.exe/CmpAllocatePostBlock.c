/*
 * XREFs of CmpAllocatePostBlock
 * Callers:
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 */

_DWORD *__fastcall CmpAllocatePostBlock(int a1, int a2, __int64 a3, __int64 a4)
{
  _BOOL8 v8; // rbp
  _DWORD *Pool2; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  __int64 v13; // rdx
  POOL_FLAGS v14; // rcx
  _KEVENT *v15; // rax
  int v16; // ebx

  v8 = ((a1 - 2) & 0xFFFFFFFD) == 0;
  Pool2 = ExAllocatePool2((POOL_FLAGS)(v8 + 256), 0x48uLL, 'bpMC');
  if ( Pool2 )
  {
    Pool2[14] = a2 | a1;
    if ( ((a2 | a1) & 0x10000) != 0 )
    {
      *((_QWORD *)Pool2 + 6) = 0LL;
      v13 = 256LL;
      if ( (unsigned int)(a1 - 3) > 1 )
      {
        v13 = 64LL;
      }
      v14 = (unsigned int)v13 | 1LL;
      if ( !v8 )
      {
        v14 = v13;
      }
      v15 = (_KEVENT *)ExAllocatePool2(v14, 0x70uLL, '44MC');
      *((_QWORD *)Pool2 + 8) = v15;
      if ( v15 )
      {
        v16 = a1 - 1;
        if ( v16 )
        {
          if ( v16 == 2 )
          {
            *(_OWORD *)&v15->Header.Lock = 0LL;
            v15->Header.WaitListHead.Blink = 0LL;
          }
        }
        else
        {
          KeInitializeEvent(v15, SynchronizationEvent, 0);
        }
        return Pool2;
      }
    }
    else
    {
      *((_QWORD *)Pool2 + 8) = *(_QWORD *)(a4 + 64);
      v10 = ExAllocatePool2((POOL_FLAGS)(v8 + 256), 0x18uLL, '54MC');
      *((_QWORD *)Pool2 + 6) = v10;
      if ( v10 )
      {
        v10[2] = a3;
        v11 = (_QWORD *)*((_QWORD *)Pool2 + 6);
        v11[1] = v11;
        *v11 = v11;
        return Pool2;
      }
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return 0LL;
}
