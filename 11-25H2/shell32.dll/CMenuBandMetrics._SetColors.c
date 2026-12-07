/*
 * XREFs of ?_SetColors@CMenuBandMetrics@@QEAAXXZ
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?GetLumColor@@YAKHH@Z
 */

void __fastcall CMenuBandMetrics::_SetColors(CMenuBandMetrics *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *((_DWORD *)this + 22) = GetSysColor(4);
  *((_DWORD *)this + 24) = GetSysColor(7);
  *((_DWORD *)this + 23) = GetLumColor(v2, 20);
  *((_DWORD *)this + 25) = GetLumColor(v3, -20);
}
