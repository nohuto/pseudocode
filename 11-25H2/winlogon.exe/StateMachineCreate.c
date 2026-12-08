/*
 * XREFs of StateMachineCreate
 * Callers:
 *     ?WlStateMachineInitialize@@YAKXZ
 * Callees:
 *     SignalManagerCreate
 *     StateMachineDestroy
 *     WPP_SF_
 */

__int64 StateMachineCreate()
{
  _DWORD *v0; // rax
  _DWORD *v1; // rdi
  unsigned int v2; // ebx
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  unsigned __int16 v4; // dx
  LPVOID v5; // rax
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION **v7; // rdx
  _RTL_CRITICAL_SECTION **v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  v0 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v1 = v0;
  v9 = (_RTL_CRITICAL_SECTION **)v0;
  if ( !v0 )
  {
    v2 = 14;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_14;
    }
    v4 = 27;
    goto LABEL_6;
  }
  v0[10] = 2;
  v0[14] = 0;
  v5 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 4LL * (unsigned int)v0[10]);
  *((_QWORD *)v1 + 6) = v5;
  if ( !v5 )
  {
    v2 = 14;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_14;
    }
    v4 = 28;
LABEL_6:
    WPP_SF_(v3->Logger, v4, (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids);
    goto LABEL_14;
  }
  v7 = v9;
  *v9 = 0LL;
  v2 = SignalManagerCreate(v6, v7);
  if ( !v2 )
  {
    v1[2] = 111;
    *((_QWORD *)v1 + 2) = &g_rpWLGeneric_States;
    v1[6] = 47;
    *((_QWORD *)v1 + 4) = &g_rpWLGeneric_Signals;
    v1[39] = 0;
  }
LABEL_14:
  if ( v2 )
  {
    StateMachineDestroy((LPVOID *)&v9);
  }
  else
  {
    lpMem = v9;
  }
  return v2;
}
