/*
 * XREFs of KeRestoreIptStateAfterProcessorComesOnline
 * Callers:
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 * Callees:
 *     KiRestoreIptState
 */

struct _KPRCB *KeRestoreIptStateAfterProcessorComesOnline()
{
  struct _KPRCB *result; // rax
  _XSAVE_AREA *ExtendedState; // rdx

  if ( *(_DWORD *)&KeNumberProcessorsGroup0[13] )
  {
    result = KeGetCurrentPrcb();
    ExtendedState = result->ExtendedState;
    if ( ExtendedState )
    {
      return (struct _KPRCB *)KiRestoreIptState((unsigned __int64 *)((char *)&ExtendedState->LegacyState.ControlWord
                                                                   + (unsigned int)KeXStateLength));
    }
  }
  return result;
}
