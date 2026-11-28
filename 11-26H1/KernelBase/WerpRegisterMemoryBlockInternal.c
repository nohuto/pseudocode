/*
 * XREFs of WerpRegisterMemoryBlockInternal @ 0x1800A6C40
 * Callers:
 *     WerRegisterMemoryBlock @ 0x1800A6C30 (WerRegisterMemoryBlock.c)
 *     WerRegisterExcludedMemoryBlock @ 0x180136210 (WerRegisterExcludedMemoryBlock.c)
 * Callees:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800A6AAC (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpAddGatherToPEB @ 0x1800A6EA0 (WerpAddGatherToPEB.c)
 *     WerpGetHeapHandle @ 0x1800A73A8 (WerpGetHeapHandle.c)
 *     WerpUnregisterMemoryBlock @ 0x1800A74C8 (WerpUnregisterMemoryBlock.c)
 *     WerpCheckOkToRegister @ 0x1800A7678 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x1800A7A7C (WerpInitPEBStore.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x1800A7D60 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 */

__int64 __fastcall WerpRegisterMemoryBlockInternal(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // edi
  _OWORD *v7; // rbx
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v9; // rsi
  _OWORD *v10; // rax
  __int16 v11; // ax
  const CHAR *v13; // r8
  int v14; // [rsp+20h] [rbp-58h]

  if ( !a1 || !a2 )
  {
    v14 = 2685;
    v13 = "WER/CrashAPI/%u:%u: ERROR Invalid args passed\n";
LABEL_16:
    DbgPrintEx(0x96u, 0, v13, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v14);
    return 2147942487LL;
  }
  if ( a2 > 0x10000 && !a3 )
  {
    v14 = 2693;
    v13 = "WER/CrashAPI/%u:%u: ERROR Invalid args, too  big block\n";
    goto LABEL_16;
  }
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    v6 = -2147467259;
    v7 = 0LL;
    if ( (int)WerpInitPEBStore() < 0 )
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        2705);
    }
    else
    {
      WerpUnregisterMemoryBlock(a1, a3);
      HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
      v9 = HeapHandle;
      if ( HeapHandle )
      {
        v10 = WerpHeapAlloc(HeapHandle, 0x20uLL);
        v7 = v10;
        if ( v10 )
        {
          *v10 = 0LL;
          v10[1] = 0LL;
          *((_WORD *)v10 + 4) &= 0x3FFFu;
          *((_WORD *)v10 + 4) |= a3 != 0 ? 0x8000 : 0;
          v11 = *((_WORD *)v10 + 4);
          *((_QWORD *)v7 + 2) = a1;
          *((_DWORD *)v7 + 6) = a2;
          *((_WORD *)v7 + 4) = v11 & 0xC000 | 0x20;
          v6 = WerpAddGatherToPEB(v7);
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI/%u:%u: ERROR OOM\n", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 2738);
          v6 = -2147024882;
        }
      }
      else
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR WerpGetHeapHandle returned NULL\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          2728);
      }
      if ( v6 < 0 )
      {
        if ( v7 )
          WerpHeapFree(v9, v7);
      }
    }
    return (unsigned int)v6;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2699);
    return 2147947423LL;
  }
}
