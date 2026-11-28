/*
 * XREFs of WerpRegisterFile @ 0x1800A701C
 * Callers:
 *     WerRegisterFile @ 0x1800A6C20 (WerRegisterFile.c)
 * Callees:
 *     WerpUnregisterFile @ 0x1800A63EC (WerpUnregisterFile.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800A6AAC (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpAddGatherToPEB @ 0x1800A6EA0 (WerpAddGatherToPEB.c)
 *     WerpGetHeapHandle @ 0x1800A73A8 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x1800A7678 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x1800A7A7C (WerpInitPEBStore.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x1800A7D60 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?StringCbCopyW@@YAJPEA_W_KPEB_W@Z @ 0x1800A85F4 (-StringCbCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall WerpRegisterFile(wchar_t *String2, int a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  const CHAR *v8; // r8
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  _QWORD *v12; // rdi
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v14; // r14
  _QWORD *v15; // rax
  __int16 v16; // cx
  __int16 v17; // dx
  int v18; // esi
  __int16 v19; // dx
  int v20; // ebx
  int v21; // [rsp+20h] [rbp-58h]
  __int16 v22; // [rsp+90h] [rbp+18h]

  v22 = a3;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2278);
    return 2147947423LL;
  }
  if ( !String2 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid params\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2284);
    return 2147942487LL;
  }
  if ( (a3 & 0xFFFFFFFC) != 0 || (unsigned int)(a2 - 1) > 1 )
    return 2147942487LL;
  v6 = -1LL;
  do
    ++v6;
  while ( String2[v6] );
  v7 = (unsigned int)(v6 + 1);
  if ( (unsigned int)v7 < (unsigned int)v6 )
  {
    v21 = 2306;
LABEL_9:
    v8 = "WER/CrashAPI/%u:%u: ERROR Arithmetic overflow when calculating filename size\n";
LABEL_10:
    DbgPrintEx(0x96u, 0, v8, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v21);
    return 2147942934LL;
  }
  v10 = 2 * v7;
  if ( (unsigned __int64)(2 * v7) > 0xFFFFFFFF )
  {
    v21 = 2314;
    goto LABEL_9;
  }
  v11 = v10 + 32;
  if ( v10 >= 0xFFFFFFE0 )
  {
    v21 = 2322;
    v8 = "WER/CrashAPI/%u:%u: ERROR Arithmetic overflow when calculating allocation size\n";
    goto LABEL_10;
  }
  if ( v11 > 0x228 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Final gather block size exceeds limit\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2328);
    return 2147942606LL;
  }
  v12 = 0LL;
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2334);
    return 2147500037LL;
  }
  WerpUnregisterFile(String2);
  HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
  v14 = HeapHandle;
  if ( HeapHandle )
  {
    v15 = WerpHeapAlloc(HeapHandle, v11);
    v12 = v15;
    if ( v15 )
    {
      memset_0(v15, 0, v11);
      *((_WORD *)v12 + 4) &= 0x3FFFu;
      *((_WORD *)v12 + 4) |= 0x4000u;
      v16 = *((_WORD *)v12 + 4);
      v17 = *((_WORD *)v12 + 8) ^ (v22 ^ *((_WORD *)v12 + 8)) & 0x7FFF;
      *((_WORD *)v12 + 8) = v17;
      *((_WORD *)v12 + 4) = v16 ^ (v11 ^ v16) & 0x3FFF;
      v18 = a2 - 1;
      if ( v18 )
      {
        if ( v18 != 1 )
          goto LABEL_21;
        v19 = v17 | 0x8000;
      }
      else
      {
        v19 = v17 & 0x7FFF;
      }
      *((_WORD *)v12 + 8) = v19;
LABEL_21:
      v20 = StringCbCopyW((wchar_t *)v12 + 9, v10, String2);
      if ( v20 >= 0 )
        v20 = WerpAddGatherToPEB(v12);
      goto LABEL_26;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI/%u:%u: ERROR OOM\n", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 2362);
    v20 = -2147024882;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the heap handle\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2352);
    v20 = -2147467259;
  }
LABEL_26:
  if ( v20 < 0 )
  {
    if ( v12 )
      WerpHeapFree(v14, v12);
  }
  return (unsigned int)v20;
}
