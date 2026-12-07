/*
 * XREFs of ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 * Callers:
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_d164783eb83be554e1610dcbf87b8416_@@CA@PEAX@Z
 *     ProcessHidRawInput
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 */

void __fastcall InputTraceLogging::ThreadLockedPerfRegion::Cleanup(const size_t ***this)
{
  const size_t **v2; // rbx
  __int64 UserSessionState; // rax
  const GUID *v4; // r8
  const GUID *v5; // r9
  const size_t *v6; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1403BEC60 > 6 && (qword_1403BEC70 & 1) != 0 && (qword_1403BEC78 & 1) == qword_1403BEC78 )
  {
    v4 = (const GUID *)(*this + 1);
    v5 = (const GUID *)(*this)[5];
    v6 = **this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1403BEC60,
      byte_1403874F1,
      v4,
      v5,
      &v6);
  }
  v2 = *this;
  UserSessionState = W32GetUserSessionState(this);
  Win32FreeToPagedLookasideList(*(_QWORD *)(UserSessionState + 20528), (__int64)v2);
}
