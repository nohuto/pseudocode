/*
 * XREFs of ??$_Construct_in_place@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetShutdownTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x18019863C
 * Callers:
 *     ??$make_shared@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801985E4 (--$make_shared@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGet.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::GetShutdownTraceActionDef,>(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rcx

  result = Microsoft::Diagnostics::IActionDef::IActionDef(a1, 11);
  *v2 = &Microsoft::Diagnostics::GetShutdownTraceActionDef::`vftable';
  return result;
}
