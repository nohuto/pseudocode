/*
 * XREFs of ??1PerfRegion@InputTraceLogging@@QEAA@XZ
 * Callers:
 *     ?ManipulationThreadCallback@CManipulationManager@@SAHPEAU_MIT_INPUT_INTEROP_MESSAGE@@PEAX@Z
 *     ?OnInput@CManipulationManager@@IEAAXXZ
 *     ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 *     ?s_HitTestRequest@CInputManager@@SAHPEAUtagDITCALLBACKSTRUCT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall InputTraceLogging::PerfRegion::~PerfRegion(InputTraceLogging::PerfRegion *this)
{
  const struct _tlgProvider_t *v2; // rax
  const GUID *v3; // r9
  const char *v4; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)this )
  {
    v2 = InputTraceLogging::Provider();
    if ( *(_DWORD *)v2 > 6u && (*((_BYTE *)v2 + 16) & 1) != 0 && (*((_QWORD *)v2 + 3) & 1LL) == *((_QWORD *)v2 + 3) )
    {
      v3 = (const GUID *)*((_QWORD *)this + 6);
      v4 = (const char *)*((_QWORD *)this + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (__int64)v2,
        byte_1804174C6,
        (const GUID *)this + 1,
        v3,
        &v4);
    }
  }
}
