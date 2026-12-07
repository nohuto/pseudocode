/*
 * XREFs of ?push_back@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z
 * Callers:
 *     ?DeleteDesktopSpotlightCreative@DesktopSpotlightHelpers@CreativeFramework@@YAJPEB_WPEA_N@Z
 *     ?DeleteLockScreenRegistryKeys@SetLockScreenHotspotsService@Actions@CreativeFramework@@AEAAJXZ
 *     ?SplitString@StringUtils@CommonHelper@CreativeFramework@@YA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@PEB_W@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ?_Reserve@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@IEAAX_K@Z
 */

_QWORD *__fastcall std::vector<std::wstring>::push_back(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rdi
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // rdi
  _QWORD *result; // rax

  v3 = a2;
  v4 = a1[1];
  if ( (unsigned __int64)a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = (unsigned __int64)a2 - *a1;
    if ( v4 == a1[2] )
    {
      std::vector<std::wstring>::_Reserve((__int64)a1);
    }
    v3 = (_QWORD *)(*a1 + (v6 & 0xFFFFFFFFFFFFFFE0uLL));
  }
  else if ( v4 == a1[2] )
  {
    std::vector<std::wstring>::_Reserve((__int64)a1);
  }
  result = std::wstring::wstring((_QWORD *)a1[1], v3);
  a1[1] += 32LL;
  return result;
}
