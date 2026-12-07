/*
 * XREFs of MiConvertAndFlushWsleVas
 * Callers:
 *     MiEliminateZeroPages
 * Callees:
 *     MiFreeWsleList
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetShared
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiConvertAndFlushWsleVas(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  ULONG_PTR v5; // rbp
  __int64 *ProcessorFlushList; // r15
  char v7; // r13
  __int64 v8; // rcx
  unsigned __int64 valid; // r12
  __int64 v10; // rbx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r10
  __int64 v13; // rdx
  ULONG_PTR v14; // [rsp+80h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a2 + 28) )
  {
    v4 = *(_QWORD *)(a2 + 40);
    v5 = 0LL;
    ProcessorFlushList = 0LL;
    v7 = MiLockWorkingSetShared(a1);
    valid = MiLockLowestValidPageTableEx(a1, ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, &v14, 0);
    v14 = valid;
    if ( valid == ((v4 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
    {
      v10 = 0LL;
      if ( *(_DWORD *)(a2 + 28) )
      {
        do
        {
          v11 = *(_QWORD *)(a2 + 8 * v10 + 40);
          if ( (*(_QWORD *)(((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 1) != 0
            && (MiGetWsleContents(v8, *(_QWORD *)(a2 + 8 * v10 + 40)) & 0xF) != 0xA )
          {
            v8 = 48 * ((v12 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
            if ( (*(_QWORD *)(v8 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v8 + 8) < 0 || !*(_QWORD *)(v8 + 8) )
            {
              if ( !ProcessorFlushList )
              {
                ProcessorFlushList = MiGetProcessorFlushList();
                v5 = (ULONG_PTR)(ProcessorFlushList + 517);
                MiInitializeTbFlushList(
                  (__int64)(ProcessorFlushList + 517),
                  a1,
                  *((_DWORD *)ProcessorFlushList + 1037),
                  2,
                  1);
              }
              MiInsertTbFlushEntry(v5, v11, 1LL, 0);
            }
          }
          v10 = (unsigned int)(v10 + 1);
        }
        while ( (unsigned int)v10 < *(_DWORD *)(a2 + 28) );
        valid = v14;
        if ( v5 )
        {
          MiFreeWsleList(a1, v5, 0);
          MiReleaseProcessorFlushList();
        }
      }
    }
    MiUnlockPageTable(a1, valid);
    LOBYTE(v13) = v7;
    MiUnlockWorkingSetShared(a1, v13);
    *(_DWORD *)(a2 + 28) = 0;
  }
}
