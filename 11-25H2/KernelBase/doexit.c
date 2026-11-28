/*
 * XREFs of doexit @ 0x1801178C8
 * Callers:
 *     exit @ 0x180118070 (exit.c)
 *     _c_exit @ 0x180138D10 (_c_exit.c)
 *     _cexit @ 0x180138D30 (_cexit.c)
 *     _exit @ 0x180138D50 (_exit.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

NTSTATUS __fastcall doexit(NTSTATUS ExitStatus, int a2, int a3)
{
  PVOID *v6; // rsi
  PVOID *v7; // rbx
  void (__fastcall *v8)(__int64); // rax
  __int64 v9; // rcx

  RtlEnterCriticalSection(&CrtLock_Exit);
  if ( C_Exit_Done != 1 && !a2 && dword_1803AF428 )
  {
    v6 = (PVOID *)RtlDecodePointer(_dllonexit_data);
    v7 = (PVOID *)RtlDecodePointer(Pointer);
    while ( --v7 >= v6 )
    {
      v8 = (void (__fastcall *)(__int64))RtlDecodePointer(*v7);
      if ( v8 )
        v8(v9);
    }
  }
  if ( !a3 )
  {
    C_Exit_Done = 1;
    RtlLeaveCriticalSection(&CrtLock_Exit);
    RtlExitUserProcess(ExitStatus);
  }
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
