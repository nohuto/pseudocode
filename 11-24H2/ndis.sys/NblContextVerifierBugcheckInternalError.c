/*
 * XREFs of NblContextVerifierBugcheckInternalError
 * Callers:
 *     ?ndisCallPreviousReturnHandler@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NET_BUFFER_LIST@@K@Z
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisFSendNetBufferLists
 *     NdisSendNetBufferLists
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 */

void __fastcall __noreturn NblContextVerifierBugcheckInternalError(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4)
{
  ndisBugCheckEx(0x32uLL, 0x82uLL, BugCheckParameter3, BugCheckParameter4);
}
