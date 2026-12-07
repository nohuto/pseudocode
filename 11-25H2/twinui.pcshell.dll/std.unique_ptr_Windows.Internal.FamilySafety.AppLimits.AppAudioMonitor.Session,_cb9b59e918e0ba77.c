/*
 * XREFs of ??1?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@QEAA@XZ
 *     ?AddSession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIAudioSessionControl@@@Z
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::AddSession_::_1_::dtor$4
 * Callees:
 *     ??1Session@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>::~unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>(
        Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session **a1)
{
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session::~Session(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x58);
  }
}
