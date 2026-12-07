/*
 * XREFs of ?ServiceHandler@CServiceModule@@SAKKKPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z
 */

__int64 __fastcall CServiceModule::ServiceHandler(
        int dwControl,
        DWORD dwEventType,
        _DWORD *lpEventData,
        LPVOID lpContext)
{
  return CServiceModule::HandlerEx((CServiceModule *)&_Module, dwControl, dwEventType, lpEventData);
}
