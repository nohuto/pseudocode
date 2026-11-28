/*
 * XREFs of ?ServiceHandler@CServiceModule@@SAKKKPEAX0@Z @ 0x180013B80
 * Callers:
 *     <none>
 * Callees:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x1800123C0 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 */

__int64 __fastcall CServiceModule::ServiceHandler(unsigned int a1, unsigned int a2, _DWORD *a3, LPVOID a4)
{
  return CServiceModule::HandlerEx((CServiceModule *)&_Module, a1, a2, a3);
}
