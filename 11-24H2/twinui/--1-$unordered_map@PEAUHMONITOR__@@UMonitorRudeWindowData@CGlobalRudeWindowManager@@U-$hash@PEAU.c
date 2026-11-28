/*
 * XREFs of ??1?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAA@XZ @ 0x18007E450
 * Callers:
 *     _CGlobalRudeWindowManager::ViewVirtualDesktopChanged_::_1_::dtor$3 @ 0x1803B6522 (_CGlobalRudeWindowManager--ViewVirtualDesktopChanged_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$3 @ 0x1803B65E0 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$3.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::~unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>(
        __int64 a1)
{
  __int64 v2; // rcx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 40) - v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v3 = *(_QWORD ***)(a1 + 8);
  *v3[1] = 0LL;
  v4 = *v3;
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_Deallocate<16,0>(v4, 48LL);
      v4 = v5;
    }
    while ( v5 );
  }
  operator delete(*(void **)(a1 + 8), (const struct std::nothrow_t *)0x30);
}
