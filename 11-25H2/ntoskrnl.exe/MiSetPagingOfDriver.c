/*
 * XREFs of MiSetPagingOfDriver
 * Callers:
 *     MiEnablePagingOfDriver
 *     MmPageEntireDriver
 * Callees:
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiReleaseProcessorFlushList
 *     MiTrimSystemImagePages
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWriteWsle
 */

char __fastcall MiSetPagingOfDriver(__int64 a1, __int64 *a2, unsigned __int64 a3)
{
  __int64 *v4; // r14
  __int64 v5; // rbx
  __int64 *v6; // r15
  unsigned __int64 v7; // r12
  __int64 *ProcessorFlushList; // rdi
  __int64 v9; // rbp
  unsigned __int64 v10; // rsi
  unsigned __int8 v11; // al
  __int64 v12; // rcx
  __int64 v13; // rbx
  PVOID v14; // rax
  PVOID v15; // rt1
  __int64 v16; // rcx
  char WsleContents; // r8
  __int64 v18; // r10
  __int64 *v19; // r11
  int v20; // eax
  unsigned __int8 v23; // [rsp+88h] [rbp+10h]

  v4 = a2;
  v5 = a1;
  v6 = 0LL;
  v7 = (__int64)((_QWORD)a2 << 25) >> 16;
  ProcessorFlushList = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = MiLockWorkingSetShared((__int64)&unk_140E37FC0);
  v23 = v11;
  if ( (unsigned __int64)v4 <= a3 )
  {
    do
    {
      if ( !v10 || ((unsigned __int16)v4 & 0xFFF) == 0 )
      {
        if ( v6 )
        {
          if ( ProcessorFlushList )
          {
            MiFlushTbList((__int64)ProcessorFlushList);
            MiReleaseProcessorFlushList();
            ProcessorFlushList = 0LL;
          }
          v9 += MiTrimSystemImagePages(v6, (unsigned __int64)(v4 - 1));
          v6 = 0LL;
        }
        if ( v10 )
        {
          MiUnlockPageTable((__int64)&unk_140E37FC0, v10);
        }
        v10 = (((unsigned __int64)v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiLockNestedPageTable((__int64)&unk_140E37FC0, v10);
      }
      v12 = ((__int64)v4 - ((*(_QWORD *)(v5 + 48) >> 9) & 0x7FFFFFFFF8LL) + 0x98000000000LL) >> 3;
      if ( (unsigned int)v12 >= *(_DWORD *)(v5 + 304)
        || !_bittest64(*(const signed __int64 **)(v5 + 312), (unsigned int)v12) )
      {
        v13 = *v4;
        if ( (*v4 & 1) != 0 )
        {
          WsleContents = MiGetWsleContents(0xFFFFFFFFFFLL, v7);
          if ( (WsleContents & 0xF) == 9 )
          {
            v20 = *(_DWORD *)(v18 + 32);
            if ( (_WORD)v20 == 1 || (_WORD)v20 == 2 && (*(_BYTE *)(v18 + 34) & 8) != 0 )
            {
              v6 = v4;
              if ( v19 )
              {
                v6 = v19;
              }
              MiWriteWsle(v16, v7, WsleContents & 0xF0 | 0xA);
              *v4 = v13 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
              if ( !ProcessorFlushList )
              {
                ProcessorFlushList = MiGetProcessorFlushList();
                MiInitializeTbFlushList(
                  (__int64)ProcessorFlushList,
                  (__int64)&unk_140E37FC0,
                  *((_DWORD *)ProcessorFlushList + 3),
                  0,
                  1);
              }
              MiInsertTbFlushEntry((__int64)ProcessorFlushList, v7, 1LL, 0);
            }
          }
        }
        else if ( (v13 & 0x400) != 0 && v6 )
        {
          if ( ProcessorFlushList )
          {
            MiFlushTbList((__int64)ProcessorFlushList);
            MiReleaseProcessorFlushList();
            ProcessorFlushList = 0LL;
          }
          v9 += MiTrimSystemImagePages(v6, (unsigned __int64)(v4 - 1));
          v6 = 0LL;
        }
        v5 = a1;
      }
      ++v4;
      v7 += 4096LL;
    }
    while ( (unsigned __int64)v4 <= a3 );
    if ( v6 )
    {
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
      }
      v9 += MiTrimSystemImagePages(v6, a3);
    }
    if ( v10 )
    {
      MiUnlockPageTable((__int64)&unk_140E37FC0, v10);
    }
    v11 = v23;
  }
  LOBYTE(v14) = MiUnlockWorkingSetShared((__int64)&unk_140E37FC0, v11);
  if ( v9 )
  {
    v14 = *(PVOID *)(v5 + 48);
    if ( v14 == PsNtosImageBase || (v15 = *(PVOID *)&KeNumberProcessorsGroup0[17], v14 == v15) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140E2DAE8 + 2, v9);
    }
    else
    {
      _InterlockedAdd((_DWORD *)&xmmword_140E2DAE8 + 3, v9);
    }
  }
  return (char)v14;
}
