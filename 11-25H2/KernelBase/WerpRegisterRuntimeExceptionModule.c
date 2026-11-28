/*
 * XREFs of WerpRegisterRuntimeExceptionModule @ 0x1800899CC
 * Callers:
 *     WerRegisterRuntimeExceptionModule @ 0x18010F8C0 (WerRegisterRuntimeExceptionModule.c)
 * Callees:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18008A48C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpGetHeapHandle @ 0x18008AD90 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x18008B050 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x18008B45C (WerpInitPEBStore.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18008B70C (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?StringCbCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18008BF68 (-StringCbCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     WerpAddRuntimeDllToPEB @ 0x18008C1A0 (WerpAddRuntimeDllToPEB.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall WerpRegisterRuntimeExceptionModule(wchar_t *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rax
  unsigned int v6; // r15d
  unsigned int v7; // r14d
  void *v8; // rdi
  void *v9; // rax
  const CHAR *v10; // r8
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+30h] [rbp-48h]
  void *v14; // [rsp+38h] [rbp-40h]
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // [rsp+40h] [rbp-38h]
  int v16; // [rsp+90h] [rbp+18h] BYREF

  v4 = -2147467259;
  v14 = 0LL;
  v16 = 0;
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( a1 )
    {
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
      v5 = -1LL;
      do
        ++v5;
      while ( a1[v5] );
      v6 = 2 * v5 + 2;
      v7 = 2 * v5 + 26;
      HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
      if ( HeapHandle )
      {
        v9 = WerpHeapAlloc(HeapHandle, v7);
        v8 = v9;
        v14 = v9;
        if ( v9 )
        {
          memset_0(v9, 0, v7);
          *((_QWORD *)v8 + 2) = a2;
          *((_DWORD *)v8 + 2) = v7;
          v13 = StringCbCopyW((wchar_t *)v8 + 12, v6, a1);
          if ( v13 < 0 )
          {
            v12 = 5377;
            v10 = "WER/CrashAPI/%u:%u: ERROR StringCbCopy failed\n";
          }
          else
          {
            v4 = WerpAddRuntimeDllToPEB(v8, &v16);
            v13 = v4;
            if ( v4 >= 0 )
              goto LABEL_16;
            v12 = 5388;
            v10 = "WER/CrashAPI/%u:%u: ERROR Failed register runtime crash dll\n";
          }
          DbgPrintEx(0x96u, 0, v10, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v12);
          v4 = v13;
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI/%u:%u: ERROR OOM\n", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 5355);
          v4 = -2147024882;
        }
      }
      else
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR Unable to get the heap handle\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          5345);
      }
      v8 = v14;
LABEL_16:
      if ( v4 < 0 || v16 )
      {
        if ( v8 )
          WerpHeapFree(HeapHandle, v8);
      }
      return (unsigned int)v4;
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
