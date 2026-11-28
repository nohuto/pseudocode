/*
 * XREFs of NtfsCommonDispatchCallout @ 0x1402742C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 */

void __fastcall NtfsCommonDispatchCallout(_DWORD *Parameter)
{
  Parameter[8] = (*((__int64 (__fastcall **)(_QWORD, _QWORD))Parameter + 2))(
                   *(_QWORD *)Parameter,
                   *((_QWORD *)Parameter + 1));
}
