/*
 * XREFs of RtlRegisterThreadWithCsrss
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 */

NTSTATUS RtlRegisterThreadWithCsrss(void)
{
  NTSTATUS v0; // ecx
  _CLIENT_ID ClientId; // xmm0
  _QWORD v3[6]; // [rsp+20h] [rbp-3D8h] BYREF
  int v4; // [rsp+50h] [rbp-3A8h]
  _CLIENT_ID v5; // [rsp+68h] [rbp-390h]

  memset_thunk_772440563353939046(v3, 0, 0x3B8uLL);
  v0 = 0;
  if ( CsrClientProcess || !CsrInitOnceDone || !CsrServerApiRoutine )
  {
    return v0;
  }
  if ( !LdrpIsSecureProcess )
  {
    ClientId = NtCurrentTeb()->ClientId;
    v3[5] = 0LL;
    v5 = ClientId;
    v3[0] = 5767216LL;
    v4 = 65561;
    return ((__int64 (__fastcall *)(_QWORD *, _QWORD *))CsrServerApiRoutine)(v3, v3);
  }
  return STATUS_NOT_SUPPORTED;
}
