/*
 * XREFs of EtwpTraceRedirectedIo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 *     PsGetThreadServerSilo
 */

void __fastcall EtwpTraceRedirectedIo(__int64 a1, __int64 a2)
{
  struct _KTHREAD *ThreadServerSilo; // rax
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-30h]
  __int64 *v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]

  ThreadServerSilo = *(struct _KTHREAD **)(a1 + 152);
  v4 = a1;
  if ( ThreadServerSilo )
  {
    ThreadServerSilo = (struct _KTHREAD *)PsGetThreadServerSilo(ThreadServerSilo);
  }
  if ( a2 )
  {
    v5 = *(_QWORD *)(a2 + 24);
  }
  else
  {
    v5 = 0LL;
  }
  v8 = 0;
  v6 = &v4;
  v7 = 16;
  EtwTraceSiloKernelEvent((__int64)ThreadServerSilo, (int)&v6, 1, 0x300u, 272, 291510530);
}
