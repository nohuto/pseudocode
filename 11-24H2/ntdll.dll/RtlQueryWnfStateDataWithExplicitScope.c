/*
 * XREFs of RtlQueryWnfStateDataWithExplicitScope
 * Callers:
 *     RtlpFcStartSubscriptionManager
 *     RtlQueryWnfStateData
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpWnfUnexpectedCallbackExceptionFilter
 *     RtlResetStackOverflow
 *     ZwQueryWnfStateData
 */

NTSTATUS __fastcall RtlQueryWnfStateDataWithExplicitScope(
        ULONG *a1,
        WNF_STATE_NAME a2,
        const SID *a3,
        __int64 (__fastcall *a4)(WNF_STATE_NAME, __int64, PCWNF_TYPE_ID, __int64, _BYTE *, ULONG),
        __int64 a5,
        PCWNF_TYPE_ID TypeId)
{
  void *v8; // rsp
  NTSTATUS result; // eax
  __int64 v10; // rdx
  _BYTE Buffer[4096]; // [rsp+20h] [rbp-1000h] BYREF
  ULONG ChangeStamp; // [rsp+1020h] [rbp+0h] BYREF
  ULONG BufferLength[3]; // [rsp+1024h] [rbp+4h] BYREF
  _BYTE *v14; // [rsp+1030h] [rbp+10h]
  WNF_STATE_NAME StateName; // [rsp+1038h] [rbp+18h] BYREF

  StateName = a2;
  ChangeStamp = 0;
  v8 = alloca(4096LL);
  v14 = Buffer;
  BufferLength[0] = 4096;
  result = ZwQueryWnfStateData(&StateName, TypeId, a3, &ChangeStamp, Buffer, BufferLength);
  BufferLength[1] = result;
  if ( result >= 0 )
  {
    v10 = ChangeStamp;
    *a1 = ChangeStamp;
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))a4)(
             StateName,
             v10,
             TypeId,
             a5,
             Buffer,
             BufferLength[0]);
  }
  return result;
}
