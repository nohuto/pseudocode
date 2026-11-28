/*
 * XREFs of StateMachineCreate @ 0x14002DE34
 * Callers:
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x140065A30 (-WlStateMachineInitialize@@YAKXZ.c)
 * Callees:
 *     StateMachineDestroy @ 0x14002DFA0 (StateMachineDestroy.c)
 *     SignalManagerCreate @ 0x14002E020 (SignalManagerCreate.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 */

__int64 StateMachineCreate()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rdi
  unsigned int v2; // ebx
  CUser *v3; // rcx
  __int64 v4; // rdx
  LPVOID v5; // rax
  __int64 v6; // rcx
  _QWORD *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v0 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v1 = v0;
  v8 = v0;
  if ( !v0 )
  {
    v2 = 14;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v4 = 27LL;
    goto LABEL_6;
  }
  *((_DWORD *)v0 + 10) = 2;
  *((_DWORD *)v0 + 14) = 0;
  v5 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 4LL * *((unsigned int *)v0 + 10));
  v1[6] = v5;
  if ( !v5 )
  {
    v2 = 14;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v4 = 28LL;
LABEL_6:
    WPP_SF_(*((_QWORD *)v3 + 2), v4, &WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids);
    goto LABEL_14;
  }
  *v8 = 0LL;
  v2 = SignalManagerCreate(v6);
  if ( !v2 )
  {
    *((_DWORD *)v1 + 2) = 111;
    v1[2] = &g_rpWLGeneric_States;
    *((_DWORD *)v1 + 6) = 47;
    v1[4] = &g_rpWLGeneric_Signals;
    *((_DWORD *)v1 + 39) = 0;
  }
LABEL_14:
  if ( v2 )
    StateMachineDestroy(&v8);
  else
    lpMem = v8;
  return v2;
}
