/*
 * XREFs of GetXStateFeaturesMask @ 0x18012DA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetXStateFeaturesMask(PCONTEXT Context, PDWORD64 FeatureMask)
{
  DWORD ContextFlags; // r8d
  unsigned __int64 v4; // rbx
  _CONTEXT_EX *v5; // rcx
  bool v6; // zf
  int v7; // eax

  ContextFlags = Context->ContextFlags;
  v4 = 0LL;
  if ( (ContextFlags & 0x10000) != 0 )
  {
    v5 = (_CONTEXT_EX *)((char *)&Context->1 + 460);
    v6 = (ContextFlags & 0x10040) == 65600;
    v7 = 65568;
LABEL_5:
    if ( !v6 )
      v5 = 0LL;
    v4 = 3LL;
    if ( (v7 & ContextFlags) != v7 )
      v4 = 0LL;
    goto LABEL_13;
  }
  if ( (ContextFlags & 0x100000) != 0 )
  {
    v5 = (_CONTEXT_EX *)&Context[1];
    v6 = (ContextFlags & 0x100040) == 1048640;
    v7 = 1048584;
    goto LABEL_5;
  }
  if ( (ContextFlags & 0x400000) != 0 )
  {
    if ( (ContextFlags & 0x400020) != 0x400020 )
    {
LABEL_15:
      *FeatureMask = v4;
      return 1;
    }
    v5 = (_CONTEXT_EX *)&Context->VectorRegister[9];
LABEL_13:
    if ( v5 )
      v4 |= RtlGetExtendedFeaturesMask(v5);
    goto LABEL_15;
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(-1073741637);
  return 0;
}
