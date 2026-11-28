/*
 * XREFs of InitializeContext2 @ 0x180103650
 * Callers:
 *     InitializeContext @ 0x1801035F0 (InitializeContext.c)
 * Callees:
 *     <none>
 */

BOOL __cdecl InitializeContext2(
        PVOID Buffer,
        DWORD ContextFlags,
        PCONTEXT *Context,
        PDWORD ContextLength,
        ULONG64 XStateCompactionMask)
{
  int ExtendedContextLength2; // eax
  ULONG ContextLengtha; // [rsp+20h] [rbp-18h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+28h] [rbp-10h] BYREF

  ContextEx = 0LL;
  ContextLengtha = 0;
  if ( !RtlGetEnabledExtendedFeatures(0xFFFFFFFFFFFFFFFFuLL)
    && ((ContextFlags & 0x10000) != 0 || (ContextFlags & 0x100000) != 0) )
  {
    ContextFlags &= ~0x40u;
  }
  ExtendedContextLength2 = RtlGetExtendedContextLength2(ContextFlags, &ContextLengtha, XStateCompactionMask);
  if ( ExtendedContextLength2 < 0 )
  {
LABEL_9:
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(ExtendedContextLength2);
    return 0;
  }
  if ( Buffer && *ContextLength >= ContextLengtha )
  {
    ExtendedContextLength2 = RtlInitializeExtendedContext2(
                               (PCONTEXT)Buffer,
                               ContextFlags,
                               &ContextEx,
                               XStateCompactionMask);
    if ( ExtendedContextLength2 >= 0 )
    {
      *Context = RtlLocateLegacyContext(ContextEx, 0LL);
      *ContextLength = ContextLengtha;
      return 1;
    }
    goto LABEL_9;
  }
  *ContextLength = ContextLengtha;
  RtlSetLastWin32Error(0x7Au);
  return 0;
}
