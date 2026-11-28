/*
 * XREFs of SetXStateFeaturesMask @ 0x180111970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetXStateFeaturesMask(PCONTEXT Context, DWORD64 FeatureMask)
{
  DWORD ContextFlags; // r8d
  _CONTEXT_EX *v4; // rcx
  NTSTATUS v6; // ecx

  ContextFlags = Context->ContextFlags;
  if ( (ContextFlags & 0x10000) != 0 )
  {
    v4 = (_CONTEXT_EX *)((char *)&Context->1 + 460);
    if ( (ContextFlags & 0x10040) != 0x10040 )
      v4 = 0LL;
    if ( (FeatureMask & 3) != 0 )
    {
      Context->ContextFlags = ContextFlags | 0x10020;
      if ( !v4 )
        goto LABEL_19;
      if ( v4->Legacy.Length < 0x2CC )
        v4->Legacy.Length = 716;
    }
LABEL_7:
    if ( v4 )
    {
      RtlSetExtendedFeaturesMask(v4, FeatureMask);
      return 1;
    }
    goto LABEL_19;
  }
  if ( (ContextFlags & 0x100000) != 0 )
  {
    v4 = (_CONTEXT_EX *)&Context[1];
    if ( (ContextFlags & 0x100040) != 0x100040 )
      v4 = 0LL;
    if ( (FeatureMask & 3) != 0 )
      Context->ContextFlags = ContextFlags | 0x100008;
    goto LABEL_7;
  }
  if ( (ContextFlags & 0x400000) == 0 )
  {
    v6 = -1073741637;
    goto LABEL_22;
  }
  if ( (ContextFlags & 0x400020) == 0x400020 )
  {
    v4 = (_CONTEXT_EX *)&Context->VectorRegister[9];
    goto LABEL_7;
  }
LABEL_19:
  if ( (FeatureMask & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
    return 1;
  v6 = -1073741811;
LABEL_22:
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v6);
  return 0;
}
