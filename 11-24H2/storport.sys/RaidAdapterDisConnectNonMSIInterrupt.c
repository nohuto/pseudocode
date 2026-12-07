/*
 * XREFs of RaidAdapterDisConnectNonMSIInterrupt
 * Callers:
 *     RaidAdapterDeleteAsyncCallbacks
 * Callees:
 *     <none>
 */

void __fastcall RaidAdapterDisConnectNonMSIInterrupt(__int64 a1)
{
  ULONG v1; // eax
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_DWORD *)(a1 + 860);
  *(&Parameters.Version + 1) = 0;
  Parameters.Version = v1;
  Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 848);
  IoDisconnectInterruptEx(&Parameters);
  *(_QWORD *)(a1 + 848) = 0LL;
}
