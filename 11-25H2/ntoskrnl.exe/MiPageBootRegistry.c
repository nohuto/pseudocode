/*
 * XREFs of MiPageBootRegistry
 * Callers:
 *     MmFreeLoaderBlock
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocatePool
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertRegistryPageInModifiedList
 *     MiInsertTbFlushEntry
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiMakeTransitionPte
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWriteWsle
 *     MmFreeBootRegistry
 */

void __fastcall MiPageBootRegistry(__int64 a1, __int64 a2)
{
  _QWORD *Pool; // rax
  signed __int64 v5; // r15
  __int64 v6; // rbx
  __int64 *ProcessorFlushList; // rsi
  _KPROCESS *AnyMultiplexedVm; // r13
  unsigned __int8 v9; // al
  __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned __int64 i; // rdi
  unsigned __int64 v13; // rbp
  _QWORD *v14; // r14
  __int64 v15; // r15
  unsigned __int64 v16; // r12
  ULONG_PTR v17; // rax
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  char WsleContents; // al
  __int64 v21; // rcx
  int v22; // r9d
  _QWORD **v23; // rax
  unsigned __int64 v24; // rcx
  _QWORD *v25; // rcx
  __int64 v26; // [rsp+30h] [rbp-68h]
  unsigned __int64 *v27; // [rsp+38h] [rbp-60h]
  unsigned __int64 v28; // [rsp+40h] [rbp-58h]
  ULONG_PTR v29; // [rsp+48h] [rbp-50h]
  _QWORD *v30; // [rsp+58h] [rbp-40h]
  unsigned __int8 v31; // [rsp+A8h] [rbp+10h]
  __int64 v32; // [rsp+B0h] [rbp+18h]
  unsigned __int64 v33; // [rsp+B8h] [rbp+20h]

  Pool = MiAllocatePool(0x40uLL, 8 * a2 + 8, 1649241421);
  v30 = Pool;
  v5 = (signed __int64)Pool;
  if ( Pool )
  {
    *Pool = a2;
    v6 = 0LL;
    v26 = 0LL;
    v32 = 0LL;
    v27 = Pool + 1;
    ProcessorFlushList = 0LL;
    AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
    v9 = MiLockWorkingSetShared(AnyMultiplexedVm);
    v10 = a1 + 352;
    v31 = v9;
    v11 = *(_QWORD *)(v10 + 8);
    if ( (v11 & 1) != 0 )
    {
      if ( v11 == 1 )
      {
LABEL_32:
        MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v9);
        if ( _InterlockedCompareExchange64(&qword_140E37788, v5, 0LL) )
        {
          qword_140E37788 = v5;
          MmFreeBootRegistry();
        }
        return;
      }
      i = v11 ^ (v10 | 1);
    }
    else
    {
      i = *(_QWORD *)(v10 + 8);
    }
    if ( i )
    {
      do
      {
        if ( *(_DWORD *)(i + 24) == 19 && *(_QWORD *)(i + 40) )
        {
          v33 = 0LL;
          v13 = 0LL;
          v14 = (_QWORD *)(48LL * *(_QWORD *)(i + 32) - 0x21FFFFFFFFF8LL);
          v15 = *(_QWORD *)(i + 32);
          do
          {
            v28 = *v14 | 0x8000000000000000uLL;
            v16 = (__int64)(v28 << 25) >> 16;
            *v27++ = v16;
            v17 = ((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            v29 = v17;
            if ( v13 != v17 )
            {
              if ( v13 )
              {
                if ( ProcessorFlushList )
                {
                  MiFlushTbList((__int64)ProcessorFlushList);
                  MiReleaseProcessorFlushList();
                  ProcessorFlushList = 0LL;
                }
                MiInsertRegistryPageInModifiedList(v26, v6);
                MiUnlockPageTable((__int64)AnyMultiplexedVm, v13);
                v17 = v29;
              }
              v13 = v17;
              MiLockNestedPageTable((__int64)AnyMultiplexedVm, v17);
            }
            v18 = MI_READ_PTE_LOCK_FREE(v28);
            WsleContents = MiGetWsleContents(v19, v16);
            MiWriteWsle(v21, v16, WsleContents & 0xF0 | 0xA);
            *(_QWORD *)v28 = MiMakeTransitionPte((v18 >> 12) & 0xFFFFFFFFFFLL, 4);
            if ( ProcessorFlushList )
            {
              v6 = v32 + 1;
            }
            else
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              MiInitializeTbFlushList(
                (__int64)ProcessorFlushList,
                (__int64)AnyMultiplexedVm,
                *((_DWORD *)ProcessorFlushList + 3),
                0,
                1);
              v6 = (unsigned int)(v22 + 1);
              v26 = v15 + v33;
            }
            v32 = v6;
            MiInsertTbFlushEntry((__int64)ProcessorFlushList, v16, 1LL, 0);
            v14 += 6;
            ++v33;
          }
          while ( v33 < *(_QWORD *)(i + 40) );
          if ( ProcessorFlushList )
          {
            MiFlushTbList((__int64)ProcessorFlushList);
            MiReleaseProcessorFlushList();
            ProcessorFlushList = 0LL;
          }
          MiInsertRegistryPageInModifiedList(v26, v6);
          MiUnlockPageTable((__int64)AnyMultiplexedVm, v13);
        }
        v23 = *(_QWORD ***)(i + 8);
        v24 = i;
        if ( v23 )
        {
          v25 = *v23;
          for ( i = *(_QWORD *)(i + 8); v25; v25 = (_QWORD *)*v25 )
          {
            i = (unsigned __int64)v25;
          }
        }
        else
        {
          while ( 1 )
          {
            i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( !i || *(_QWORD *)i == v24 )
            {
              break;
            }
            v24 = i;
          }
        }
      }
      while ( i );
      v5 = (signed __int64)v30;
      v9 = v31;
    }
    goto LABEL_32;
  }
}
