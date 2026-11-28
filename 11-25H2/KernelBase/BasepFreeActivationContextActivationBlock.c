/*
 * XREFs of BasepFreeActivationContextActivationBlock @ 0x1800CD824
 * Callers:
 *     ReadFileEx @ 0x1800CCF90 (ReadFileEx.c)
 *     ReadDirectoryChangesExW @ 0x1800CD180 (ReadDirectoryChangesExW.c)
 *     ReadDirectoryChangesW @ 0x1800CD3A0 (ReadDirectoryChangesW.c)
 *     WriteFileEx @ 0x1800CD580 (WriteFileEx.c)
 *     BasepIoCompletion @ 0x18010D7B0 (BasepIoCompletion.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BasepFreeActivationContextActivationBlock(_QWORD *P)
{
  void *v2; // rcx
  BOOLEAN result; // al

  if ( P )
  {
    v2 = (void *)P[3];
    if ( v2 )
    {
      RtlReleaseActivationContext(v2);
      P[3] = 0LL;
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
