/*
 * XREFs of ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x18015BF30
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$4 @ 0x18036B82B (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$1 @ 0x180387CB7 (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Performance::TdhTools::CEventInformation::~CEventInformation(
        Performance::TdhTools::CEventInformation *this,
        const struct std::nothrow_t *a2)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
    operator delete(v2, a2);
}
