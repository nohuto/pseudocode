/*
 * XREFs of ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1802661B4
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004E49C (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z @ 0x18011D82C (-load@-$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180132250 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180161F98 (--$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x180266904 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 */

char __fastcall Microsoft::Diagnostics::UtcWatchdog::IsEtwSessionReceiving(
        Microsoft::Diagnostics::UtcWatchdog *this,
        struct _EVENT_TRACE_PROPERTIES *a2)
{
  HANDLE CurrentThread; // rax
  bool v4; // [rsp+30h] [rbp-518h]
  _BYTE v5[5]; // [rsp+33h] [rbp-515h]
  unsigned int v6; // [rsp+38h] [rbp-510h]
  unsigned __int64 v7; // [rsp+48h] [rbp-500h]
  ULONGLONG UbiTimeMillis; // [rsp+58h] [rbp-4F0h]
  _CONTEXT ContextRecord; // [rsp+70h] [rbp-4D8h] BYREF
  void *retaddr; // [rsp+548h] [rbp+0h]

  *(_DWORD *)&v5[1] = ControlTraceW(0LL, L"Diagtrack-Listener", a2, 0);
  v4 = *g_hUtcWatchdogProvider && tlgKeywordOn(g_hUtcWatchdogProvider, 0LL);
  if ( !*(_DWORD *)&v5[1] )
  {
    *(_DWORD *)v5 = v4;
    if ( v4 )
      return 1;
  }
  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  v7 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 280);
  if ( v7
    && (unsigned __int64)Microsoft::Diagnostics::Utils::Math::SafeUnsignedSubtract<unsigned __int64>(UbiTimeMillis, v7) > 0x493E0 )
  {
    if ( *(_DWORD *)&v5[1] )
      v6 = *(_DWORD *)&v5[1];
    else
      v6 = 21;
    memset(&ContextRecord, 0, sizeof(ContextRecord));
    RtlCaptureContext(&ContextRecord);
    CurrentThread = GetCurrentThread();
    Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(this, v6, CurrentThread, &ContextRecord, retaddr);
  }
  return 0;
}
