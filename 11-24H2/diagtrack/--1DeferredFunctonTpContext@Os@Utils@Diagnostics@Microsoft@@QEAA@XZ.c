/*
 * XREFs of ??1DeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EA630
 * Callers:
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x1800EA1A8 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext::~DeferredFunctonTpContext(
        PTP_TIMER *this,
        __int64 a2)
{
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)(this + 1), a2);
  if ( *this )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*this);
}
