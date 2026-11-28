/*
 * XREFs of WerpRegisterRuntimeExceptionModule @ 0x1800A601C
 * Callers:
 *     WerRegisterRuntimeExceptionModule @ 0x1800A5E50 (WerRegisterRuntimeExceptionModule.c)
 * Callees:
 *     WerpAddRuntimeDllToPEB @ 0x1800A5A48 (WerpAddRuntimeDllToPEB.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800A6AAC (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpGetHeapHandle @ 0x1800A73A8 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x1800A7678 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x1800A7A7C (WerpInitPEBStore.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x1800A7D60 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?StringCbCopyW@@YAJPEA_W_KPEB_W@Z @ 0x1800A85F4 (-StringCbCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall WerpRegisterRuntimeExceptionModule(wchar_t *a1, __int64 a2)
{
  int v4; // ebx
  wchar_t *v5; // rdi
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // r13d
  unsigned int v9; // r15d
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v11; // r14
  wchar_t *v12; // rax
  const CHAR *v13; // r8
  int v15; // [rsp+20h] [rbp-58h]
  int v16; // [rsp+90h] [rbp+18h] BYREF

  v16 = 0;
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( a1 )
    {
      v4 = -2147467259;
      v5 = 0LL;
      if ( (int)WerpInitPEBStore() < 0 )
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          5325);
        return (unsigned int)v4;
      }
      v6 = -1LL;
      do
        ++v6;
      while ( a1[v6] );
      v7 = 2 * v6;
      v8 = v7 + 2;
      v9 = v7 + 26;
      HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
      v11 = HeapHandle;
      if ( !HeapHandle )
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR Unable to get the heap handle\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          5345);
LABEL_15:
        if ( v4 < 0 || v16 )
        {
          if ( v5 )
            WerpHeapFree(v11, v5);
        }
        return (unsigned int)v4;
      }
      v12 = (wchar_t *)WerpHeapAlloc(HeapHandle, v9);
      v5 = v12;
      if ( !v12 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI/%u:%u: ERROR OOM\n", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 5355);
        v4 = -2147024882;
        goto LABEL_15;
      }
      memset_0(v12, 0, v9);
      *((_QWORD *)v5 + 2) = a2;
      *((_DWORD *)v5 + 2) = v9;
      v4 = StringCbCopyW(v5 + 12, v8, a1);
      if ( v4 < 0 )
      {
        v15 = 5377;
        v13 = "WER/CrashAPI/%u:%u: ERROR StringCbCopy failed\n";
      }
      else
      {
        v4 = WerpAddRuntimeDllToPEB((char *)v5, &v16);
        if ( v4 >= 0 )
          goto LABEL_15;
        v15 = 5388;
        v13 = "WER/CrashAPI/%u:%u: ERROR Failed register runtime crash dll\n";
      }
      DbgPrintEx(0x96u, 0, v13, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v15);
      goto LABEL_15;
    }
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid arguments in call to function\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      5319);
    return 2147942487LL;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      5313);
    return 2147947423LL;
  }
}
