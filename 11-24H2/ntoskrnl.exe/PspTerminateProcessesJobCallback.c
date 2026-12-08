/*
 * XREFs of PspTerminateProcessesJobCallback
 * Callers:
 *     <none>
 * Callees:
 *     PsIsServerSilo
 *     PspBeginServerSiloShutdown
 *     PspCompleteServerSiloShutdown
 *     PspGetNextJobProcess
 *     PspRemoveProcessFromJobChain
 */

__int64 __fastcall PspTerminateProcessesJobCallback(__int64 a1, __int64 a2)
{
  int *v4; // rdx
  __int64 v5; // rcx
  char v6; // si
  struct _KTHREAD *CurrentThread; // r14
  struct _KPROCESS *v8; // r9
  int v9; // r15d
  struct _KPROCESS *NextJobProcess; // rax
  struct _KPROCESS *v11; // rbp
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h]

  v13 = 0LL;
  v14 = 0LL;
  if ( PsIsServerSilo(a1) )
  {
    v6 = PspBeginServerSiloShutdown(v5, *v4);
  }
  else
  {
    v6 = 0;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = 0LL;
  v9 = 8 * (*(_BYTE *)(a2 + 4) & 1) + 6;
  while ( 1 )
  {
    NextJobProcess = (struct _KPROCESS *)PspGetNextJobProcess((PESILO)a1, (__int64)CurrentThread, &v13, v8);
    v11 = NextJobProcess;
    if ( !NextJobProcess )
    {
      break;
    }
    if ( (NextJobProcess[1].DirectoryTableBase & 0x800) == 0 )
    {
      *(_BYTE *)(a2 + 4) |= 2u;
    }
    PspRemoveProcessFromJobChain(NextJobProcess, 0LL, v9, *(_DWORD *)a2);
    v8 = v11;
  }
  if ( v6 )
  {
    PspCompleteServerSiloShutdown(a1);
  }
  return 0LL;
}
