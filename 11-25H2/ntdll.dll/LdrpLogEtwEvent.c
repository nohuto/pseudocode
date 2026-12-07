/*
 * XREFs of LdrpLogEtwEvent
 * Callers:
 *     LdrpAcquireLoaderLock
 *     LdrpAllocatePlaceHolder
 *     LdrpCallInitRoutine
 *     LdrpCompleteMapModule
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpEtwLogLoaderSnaps
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpInitializationComplete
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDll
 *     LdrpLogDllState
 *     LdrpLogDllStateEx2
 *     LdrpLogError
 *     LdrpMapDllNtFileName
 *     LdrpPreprocessDllName
 *     LdrpReleaseLoaderLock
 *     LdrpSnapKernelBaseExtensions
 *     LdrpTryAcquireLoaderLock
 *     LdrUnloadDll
 *     RtlpWaitOnCriticalSection
 * Callees:
 *     __security_check_cookie
 *     LdrpEventAddUnicodeString
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrpLogEtwEvent(__int16 a1, __int64 a2, char a3, char a4, unsigned __int16 *a5, unsigned __int16 *a6)
{
  size_t v7; // rbp
  _BYTE *v8; // rdi
  unsigned int v9; // ebx
  unsigned __int8 *v10; // rcx
  _BYTE *Heap; // rax
  int v15; // [rsp+24h] [rbp-284h] BYREF
  __int16 v16; // [rsp+28h] [rbp-280h]
  _BYTE Fields[576]; // [rsp+30h] [rbp-278h] BYREF

  v7 = 576LL;
  v16 = a1;
  memset_thunk_772440563353939046(Fields, 0, 0x240uLL);
  v15 = 0;
  v8 = Fields;
  v9 = 0;
  if ( a5 )
  {
    v9 = *a5 + 2;
    if ( a6 )
    {
      v9 += *a6 + 2;
    }
  }
  if ( v9 <= 0x214 || (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9 + 42), (v8 = Heap) != 0LL) )
  {
    if ( v9 + 42 > 0x240 )
    {
      v7 = v9 + 42;
    }
    memset_thunk_772440563353939046(v8, 0, v7);
    *((_WORD *)v8 + 3) = v16;
    if ( a2 != -1 )
    {
      v8[40] = a3;
      v8[41] = a4;
      *((_QWORD *)v8 + 4) = a2;
      if ( v9 )
      {
        LdrpEventAddUnicodeString((__int64)a5, (_WORD *)v8 + 21, v9, &v15);
        if ( a6 )
        {
          LdrpEventAddUnicodeString((__int64)a6, &v8[v15 + 42], v9 - v15, &v15);
        }
      }
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v10 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v10 = (_BYTE *)(&SharedUserData + 900);
    }
    NtTraceEvent((HANDLE)*v10, 0x402u, v9 + 10, v8);
    Heap = Fields;
    if ( Fields != v8 )
    {
      LODWORD(Heap) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
  }
  return (int)Heap;
}
