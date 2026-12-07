/*
 * XREFs of ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 * Callers:
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_d164783eb83be554e1610dcbf87b8416_@@CA@PEAX@Z
 *     ProcessHidRawInput
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 */

void __fastcall InputTraceLogging::ThreadLockedPerfRegion::Cleanup(const size_t ***this, __int64 a2)
{
  const size_t **v3; // rbx
  __int64 UserSessionState; // rax
  const GUID *v5; // r8
  const GUID *v6; // r9
  const size_t *v7; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1403BFC60 > 6 && (qword_1403BFC70 & 1) != 0 && (qword_1403BFC78 & 1) == qword_1403BFC78 )
  {
    v5 = (const GUID *)(*this + 1);
    v6 = (const GUID *)(*this)[5];
    v7 = **this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1403BFC60,
      byte_1403884F1,
      v5,
      v6,
      &v7);
  }
  v3 = *this;
  UserSessionState = W32GetUserSessionState(this, a2);
  Win32FreeToPagedLookasideList(*(_QWORD *)(UserSessionState + 20528), (__int64)v3);
}
