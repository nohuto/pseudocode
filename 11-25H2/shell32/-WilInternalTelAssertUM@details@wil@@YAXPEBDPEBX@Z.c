/*
 * XREFs of ?WilInternalTelAssertUM@details@wil@@YAXPEBDPEBX@Z @ 0x1802468A0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x180030138 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::WilInternalTelAssertUM(wil::details *this, const char *a2, const void *a3)
{
  FARPROC NtDllProcedureAddress; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v5; // [rsp+30h] [rbp-30h]
  __int64 v6; // [rsp+40h] [rbp-20h]
  __int64 v7; // [rsp+48h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp-10h]

  v8 = 1LL;
  v4[0] = 11LL;
  v4[1] = &_ImageBase;
  v5 = (unsigned __int64)a2;
  v6 = 0LL;
  v7 = -1LL;
  NtDllProcedureAddress = (FARPROC)`wil::details::WilInternalTelAssertUM'::`2'::pfnTelAssert;
  if ( `wil::details::WilInternalTelAssertUM'::`2'::pfnTelAssert
    || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("MicrosoftTelemetryAssertTriggeredUM"),
        (`wil::details::WilInternalTelAssertUM'::`2'::pfnTelAssert = (__int64)NtDllProcedureAddress) != 0) )
  {
    ((void (__fastcall *)(_QWORD *, const char *, const void *))NtDllProcedureAddress)(v4, a2, a3);
  }
}
