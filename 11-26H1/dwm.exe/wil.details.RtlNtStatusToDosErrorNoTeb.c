/*
 * XREFs of ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (*__fastcall wil::details::RtlNtStatusToDosErrorNoTeb(wil::details *this))(void)
{
  __int64 (*result)(void); // rax
  unsigned int v2; // ebx

  result = (__int64 (*)(void))`wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb;
  v2 = (unsigned int)this;
  if ( `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb )
  {
    return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD))result)(v2);
  }
  result = wil_details_GetNtDllProcedureAddress("RtlNtStatusToDosErrorNoTeb");
  `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb = (__int64)result;
  if ( result )
  {
    return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD))result)(v2);
  }
  return result;
}
