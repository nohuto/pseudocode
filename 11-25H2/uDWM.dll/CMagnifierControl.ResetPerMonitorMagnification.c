/*
 * XREFs of ?ResetPerMonitorMagnification@CMagnifierControl@@AEAAXXZ
 * Callers:
 *     ??1CMagnifierControl@@EEAA@XZ
 *     ?OnMagnifierDestroy@CMagnifierControl@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?clear@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?UpdateMonitorMagnification@CDesktopManager@@QEAAJPEAUHMONITOR__@@MMM@Z
 */

void __fastcall CMagnifierControl::ResetPerMonitorMagnification(CMagnifierControl *this)
{
  CDesktopManager *v1; // rax
  _QWORD *v2; // rsi
  __int64 ***v3; // rdi
  __int64 **i; // rbx

  v1 = CDesktopManager::s_pDesktopManagerInstance;
  v2 = (_QWORD *)((char *)this + 192);
  if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 25) )
  {
    v3 = (__int64 ***)*((_QWORD *)this + 25);
    for ( i = *v3; i != (__int64 **)v3; i = (__int64 **)*i )
    {
      CDesktopManager::UpdateMonitorMagnification(v1, (HMONITOR)i[2], 1.0, 0.0);
      v1 = CDesktopManager::s_pDesktopManagerInstance;
    }
  }
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CMagnifierControl::PerMonitorMagState,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>,0>>::clear(v2);
}
