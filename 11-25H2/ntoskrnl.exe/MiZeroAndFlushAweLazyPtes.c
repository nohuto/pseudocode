/*
 * XREFs of MiZeroAndFlushAweLazyPtes
 * Callers:
 *     MiWriteAwePtes
 * Callees:
 *     MiCompareTbFlushTimeStamp
 *     MiFlushTbList
 *     MiGetAweFlushList
 *     MiInsertAweFlushList
 *     MiReleaseProcessorFlushList
 *     MiSetPteTimeStamp
 *     MiWriteAweClusterPte
 */

void __fastcall MiZeroAndFlushAweLazyPtes(__int64 a1, __int64 a2)
{
  volatile signed __int64 *v3; // rsi
  __int64 AweFlushList; // rbp
  unsigned __int64 v5; // r13
  __int64 v6; // rax
  __int64 v7; // r8
  int v8; // r12d
  __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  volatile unsigned __int64 v11; // rbx
  volatile unsigned __int64 v12; // rbx
  int v13; // r14d

  v3 = (volatile signed __int64 *)(a2 & 0xFFFFFFFFFFFFF000uLL);
  AweFlushList = 0LL;
  v5 = (a2 & 0xFFFFFFFFFFFFF000uLL) + 4096;
  v6 = MiSetPteTimeStamp(CLFS_LSN_NULL_EXT, 0LL);
  v8 = 0;
  v9 = 0LL;
  v10 = v6 & 0xFFFFFFFFFFFFFC1FuLL | 0x300;
  if ( (unsigned __int64)v3 < v5 )
  {
    do
    {
      v11 = *v3;
      if ( (*v3 & 0x801) == 0 && v11 )
      {
        if ( qword_140E2DE00 )
        {
          if ( (v11 & 0x10) != 0 )
          {
            v11 &= ~0x10uLL;
          }
          else
          {
            v11 &= ~qword_140E2DE00;
          }
        }
        v12 = HIDWORD(v11);
        if ( (_DWORD)v12 )
        {
          v13 = 0;
          if ( (_DWORD)v12 == (_DWORD)v9 )
          {
            v13 = v8;
          }
          else if ( MiCompareTbFlushTimeStamp(v12) )
          {
            v8 = 1;
            v13 = 1;
          }
          else
          {
            v8 = 0;
          }
          MiWriteAweClusterPte(*(_QWORD *)(a1 + 40), v3, v10, 6, *(_QWORD *)(a1 + 160));
          if ( v13 )
          {
            if ( !AweFlushList )
            {
              AweFlushList = MiGetAweFlushList(a1, 64);
            }
            MiInsertAweFlushList(a1, AweFlushList, (unsigned __int64)v3, 64);
          }
          v9 = (unsigned int)v12;
        }
      }
      v3 += *(_QWORD *)(a1 + 160);
    }
    while ( (unsigned __int64)v3 < v5 );
    if ( AweFlushList )
    {
      MiFlushTbList(AweFlushList, v9, v7);
      MiReleaseProcessorFlushList();
    }
  }
}
