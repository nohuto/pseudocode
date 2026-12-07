/*
 * XREFs of IopLiveDumpCorralDpc
 * Callers:
 *     <none>
 * Callees:
 *     IopLiveDumpProcessCorralStateChange
 *     KiSaveProcessorControlState
 *     RtlCaptureContext
 */

void __fastcall IopLiveDumpCorralDpc(__int64 a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rbx
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int Number; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h]
  int v9; // [rsp+28h] [rbp-10h]

  CurrentPrcb = KeGetCurrentPrcb();
  v9 = 0;
  v8 = 0;
  Number = CurrentPrcb->Number;
  RtlCaptureContext(CurrentPrcb->Context);
  KiSaveProcessorControlState((__int64)&CurrentPrcb->ProcessorState, v4);
  do
  {
    IopLiveDumpProcessCorralStateChange(a2, (__int64)&Number, v5, v6);
  }
  while ( v8 != -1 );
}
