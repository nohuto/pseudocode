/*
 * XREFs of SetXStateFeaturesMask @ 0x1801094E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetXStateFeaturesMask(PCONTEXT Context, DWORD64 FeatureMask)
{
  DWORD ContextFlags; // r9d
  NTSTATUS v3; // ecx
  _CONTEXT_EX *v4; // r8
  __int64 v6; // r10

  ContextFlags = Context->ContextFlags;
  if ( (ContextFlags & 0x10000) != 0 )
  {
    v4 = (_CONTEXT_EX *)((char *)&Context->1 + 460);
    if ( (ContextFlags & 0x10040) != 0x10040 )
      v4 = 0LL;
    if ( (FeatureMask & 3) != 0 )
    {
      Context->ContextFlags = ContextFlags | 0x10020;
      if ( v4 )
      {
        v6 = (__int64)&Context->1 + 472;
        if ( (ContextFlags & 0x10040) != 0x10040 )
          v6 = 12LL;
        if ( *(_DWORD *)v6 < 0x2CCu )
          *(_DWORD *)v6 = 716;
        goto LABEL_10;
      }
LABEL_22:
      if ( (FeatureMask & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
      {
        v3 = -1073741811;
        goto LABEL_24;
      }
      return 1;
    }
LABEL_9:
    if ( v4 )
    {
LABEL_10:
      RtlSetExtendedFeaturesMask(v4, FeatureMask);
      return 1;
    }
    goto LABEL_22;
  }
  if ( (ContextFlags & 0x100000) != 0 )
  {
    v4 = (_CONTEXT_EX *)&Context[1];
    if ( (ContextFlags & 0x100040) != 0x100040 )
      v4 = 0LL;
    if ( (FeatureMask & 3) != 0 )
      Context->ContextFlags = ContextFlags | 0x100008;
    goto LABEL_9;
  }
  if ( (ContextFlags & 0x400000) != 0 )
  {
    if ( (ContextFlags & 0x400020) != 0x400020 )
      goto LABEL_22;
    v4 = (_CONTEXT_EX *)&Context->VectorRegister[9];
    goto LABEL_9;
  }
  v3 = -1073741637;
LABEL_24:
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  return 0;
}
