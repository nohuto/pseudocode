/*
 * XREFs of WerpUnregisterRuntimeExceptionModule @ 0x1800A8CCC
 * Callers:
 *     WerUnregisterRuntimeExceptionModule @ 0x1800A8CC0 (WerUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800A6AAC (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpGetHeapHandle @ 0x1800A73A8 (WerpGetHeapHandle.c)
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpUnregisterRuntimeExceptionModule(__int64 a1, __int64 a2)
{
  struct _PEB *v4; // rdi
  unsigned int v5; // ebx
  __int64 WerRegistrationData; // rdi
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // r11
  _QWORD *v8; // rdx
  _QWORD *i; // rax
  unsigned __int16 *v10; // rcx
  int v11; // r10d
  int v12; // r8d
  __int64 v13; // rcx
  const CHAR *v14; // r8
  int v16; // [rsp+20h] [rbp-38h]

  if ( a1 )
  {
    v4 = WerpCurrentPeb();
    if ( v4 )
    {
      v5 = -2147467259;
      if ( (int)WerpAcquirePebLock() < 0 )
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          5451);
        return v5;
      }
      WerRegistrationData = (__int64)v4->WerRegistrationData;
      if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
      {
        HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
        v8 = 0LL;
        if ( HeapHandle )
        {
          for ( i = *(_QWORD **)(WerRegistrationData + 2296); ; i = (_QWORD *)*i )
          {
            if ( !i )
            {
              v5 = -2147024894;
              goto LABEL_23;
            }
            v10 = (unsigned __int16 *)(i + 3);
            do
            {
              v11 = *(unsigned __int16 *)((char *)v10 + a1 - (_QWORD)(i + 3));
              v12 = *v10 - v11;
              if ( v12 )
                break;
              ++v10;
            }
            while ( v11 );
            if ( !v12 && i[2] == a2 )
              break;
            v8 = i;
          }
          v13 = *i;
          if ( v8 )
            *v8 = v13;
          else
            *(_QWORD *)(WerRegistrationData + 2296) = v13;
          WerpHeapFree(HeapHandle, i);
          v5 = 0;
          goto LABEL_23;
        }
        v16 = 5472;
        v14 = "WER/CrashAPI/%u:%u: ERROR Unable to get the heap handle\n";
      }
      else
      {
        v16 = 5461;
        v14 = "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n";
      }
      DbgPrintEx(0x96u, 0, v14, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v16);
LABEL_23:
      RtlReleasePebLock();
      return v5;
    }
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      5443);
    return 2147500037LL;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid arguments in call to function\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      5435);
    return 2147942487LL;
  }
}
