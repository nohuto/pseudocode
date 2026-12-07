/*
 * XREFs of ?FailFastInLoaderCallout@details@wil@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::FailFastInLoaderCallout(wil::details *this)
{
  void (*NtDllProcedureAddress)(void); // rax

  NtDllProcedureAddress = (void (*)(void))wil_details_GetNtDllProcedureAddress("LdrFastFailInLoaderCallout");
  if ( NtDllProcedureAddress )
  {
    NtDllProcedureAddress();
  }
}
