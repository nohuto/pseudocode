/*
 * XREFs of KiSaveProcessorState
 * Callers:
 *     KiFreezeTargetExecution
 *     KxNmiInterrupt
 * Callees:
 *     KeContextFromKframes
 *     KiSaveProcessorControlState
 *     RtlXSave
 */

__int64 __fastcall KiSaveProcessorState(__int64 a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rdi
  _CONTEXT *Context; // rbx
  unsigned int ContextFlagsInit; // r9d
  unsigned __int64 CompactionMaskInit; // r8
  char v8; // r10
  int v9; // edx
  int v10; // r9d
  int v11; // edx

  CurrentPrcb = KeGetCurrentPrcb();
  Context = CurrentPrcb->Context;
  ContextFlagsInit = CurrentPrcb->ContextFlagsInit;
  Context->ContextFlags = ContextFlagsInit;
  CompactionMaskInit = CurrentPrcb->CompactionMaskInit;
  v8 = *(_BYTE *)(a1 + 368) & 1;
  if ( CompactionMaskInit )
  {
    *(unsigned __int64 *)((char *)&Context[1].P2Home + SLODWORD(Context[1].P3Home)) = CompactionMaskInit | 0x8000000000000000uLL;
  }
  if ( !v8 )
  {
    v9 = ContextFlagsInit & 0x100008;
    v10 = ContextFlagsInit & 0x100040;
    if ( v10 == 1048640 || v9 == 1048584 )
    {
      if ( v9 == 1048584 )
      {
        _fxsave(&Context->256);
      }
      if ( v10 == 1048640 && (SharedUserData.XState.EnabledVolatileFeatures & 0xFFFFFFFC) != 0 )
      {
        RtlXSave(
          ($8B76CAE8C7D22681DFC78BC3F782519F *)((char *)&Context->1 + SLODWORD(Context[1].P3Home) + 464),
          SharedUserData.XState.EnabledVolatileFeatures & 0xFFFFFFFC);
      }
    }
  }
  KeContextFromKframes(a1, a2, (__int64)Context);
  return KiSaveProcessorControlState((__int64)&CurrentPrcb->ProcessorState, v11);
}
