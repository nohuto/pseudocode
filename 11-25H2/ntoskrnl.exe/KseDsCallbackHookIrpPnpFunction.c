/*
 * XREFs of KseDsCallbackHookIrpPnpFunction
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepDsEventPnpIrp
 */

__int64 __fastcall KseDsCallbackHookIrpPnpFunction(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // ebp
  __int64 (__fastcall *v6)(); // r8
  unsigned int v7; // ebx

  v2 = *(_QWORD *)(a2 + 184);
  v5 = *(unsigned __int8 *)(v2 + 1);
  if ( !*(_BYTE *)(v2 + 1) )
  {
    v6 = KseDsCompletionHookForStartDevice;
LABEL_5:
    guard_dispatch_icall_no_overrides(a1, a2, v6, 0LL);
    goto LABEL_6;
  }
  if ( v5 == 4 )
  {
    v6 = KseDsCompletionHookForStopDevice;
    goto LABEL_5;
  }
LABEL_6:
  guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8));
  v7 = guard_dispatch_icall_no_overrides(a1, a2);
  KsepDsEventPnpIrp(*(_QWORD *)(a1 + 8), a1, a2, v5, v7);
  return v7;
}
