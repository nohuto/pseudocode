/*
 * XREFs of ServerStateChangedWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ServerStateChangedWnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        PVOID CallbackContext,
        _DWORD *Buffer,
        ULONG Length)
{
  if ( Buffer && Length == 4 && *Buffer == 2 && ServerReadyEvent )
  {
    SetEvent(ServerReadyEvent);
  }
  return 0LL;
}
