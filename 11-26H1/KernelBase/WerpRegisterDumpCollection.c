/*
 * XREFs of WerpRegisterDumpCollection @ 0x18015FC84
 * Callers:
 *     WerRegisterAdditionalProcess @ 0x1801361F0 (WerRegisterAdditionalProcess.c)
 * Callees:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800A6AAC (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpGetHeapHandle @ 0x1800A73A8 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x1800A7678 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x1800A7A7C (WerpInitPEBStore.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x1800A7D60 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpUnregisterDumpCollection @ 0x180125AD4 (WerpUnregisterDumpCollection.c)
 *     WerpAddDumpCollectionToPEB @ 0x18015FB00 (WerpAddDumpCollectionToPEB.c)
 */

__int64 __fastcall WerpRegisterDumpCollection(unsigned int a1, int a2)
{
  int v5; // ebx
  char *v6; // rdi
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v8; // r14
  char *v9; // rax

  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( a1 )
    {
      v5 = -2147467259;
      v6 = 0LL;
      if ( (int)WerpInitPEBStore() >= 0 )
      {
        WerpUnregisterDumpCollection(a1);
        HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
        v8 = HeapHandle;
        if ( HeapHandle )
        {
          v9 = WerpHeapAlloc(HeapHandle, 0x10uLL);
          v6 = v9;
          if ( v9 )
          {
            *(_OWORD *)v9 = 0LL;
            *((_DWORD *)v9 + 2) = a1;
            *((_DWORD *)v9 + 3) = a2;
            v5 = WerpAddDumpCollectionToPEB(v9);
          }
          else
          {
            DbgPrintEx(
              0x96u,
              0,
              "WER/CrashAPI/%u:%u: ERROR OOM\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              2080);
            v5 = -2147024882;
          }
        }
        else
        {
          DbgPrintEx(
            0x96u,
            0,
            "WER/CrashAPI/%u:%u: ERROR Unable to get the heap handle\n",
            LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
            2070);
        }
        if ( v5 < 0 )
        {
          if ( v6 )
            WerpHeapFree(v8, v6);
        }
      }
      else
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          2052);
      }
      return (unsigned int)v5;
    }
    else
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR Invalid params\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        2046);
      return 2147942487LL;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2037);
    return 2147947423LL;
  }
}
