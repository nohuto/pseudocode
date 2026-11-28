/*
 * XREFs of GetXStateFeaturesMask @ 0x1801375A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetXStateFeaturesMask(PCONTEXT Context, PDWORD64 FeatureMask)
{
  DWORD ContextFlags; // r10d
  unsigned __int64 v3; // rbx
  _CONTEXT_EX *v5; // r9
  int v6; // eax

  ContextFlags = Context->ContextFlags;
  v3 = 0LL;
  if ( (ContextFlags & 0x10000) != 0 )
  {
    v5 = (_CONTEXT_EX *)((char *)&Context->1 + 460);
    if ( (ContextFlags & 0x10040) != 0x10040 )
      v5 = 0LL;
    v6 = 65568;
LABEL_9:
    if ( (v6 & ContextFlags) == v6 )
      v3 = 3LL;
    goto LABEL_14;
  }
  if ( (ContextFlags & 0x100000) != 0 )
  {
    v5 = (_CONTEXT_EX *)&Context[1];
    if ( (ContextFlags & 0x100040) != 0x100040 )
      v5 = 0LL;
    v6 = 1048584;
    goto LABEL_9;
  }
  if ( (ContextFlags & 0x400000) != 0 )
  {
    if ( (ContextFlags & 0x400020) != 0x400020 )
    {
LABEL_16:
      *FeatureMask = v3;
      return 1;
    }
    v5 = (_CONTEXT_EX *)&Context->VectorRegister[9];
LABEL_14:
    if ( v5 )
      v3 |= RtlGetExtendedFeaturesMask(v5);
    goto LABEL_16;
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(-1073741637);
  return 0;
}
