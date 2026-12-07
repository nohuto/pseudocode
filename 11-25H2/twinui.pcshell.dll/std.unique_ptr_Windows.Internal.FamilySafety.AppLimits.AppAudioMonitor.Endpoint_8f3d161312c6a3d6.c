/*
 * XREFs of ??1?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@QEAA@XZ
 *     ?RefreshWorker@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::dtor$8
 * Callees:
 *     ??1Endpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>::~unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>(
        Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint **a1)
{
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint::~Endpoint(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x10);
  }
}
