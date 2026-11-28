/*
 * XREFs of ?FailFastInLoaderCallout@details@wil@@YAXXZ @ 0x1800158B0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x18001CE28 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::FailFastInLoaderCallout(wil::details *this)
{
  void (*NtDllProcedureAddress)(void); // rax

  NtDllProcedureAddress = (void (*)(void))wil_details_GetNtDllProcedureAddress("LdrFastFailInLoaderCallout");
  if ( NtDllProcedureAddress )
    NtDllProcedureAddress();
}
