/*
 * XREFs of ??$make_shared@VUwpAppEngagementPackageInfo@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VUwpAppEngagementPackageInfo@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 * Callers:
 *     ?UpdateAppEngagementState@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_NW4AppActivationIntent@4567@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0UwpAppEngagementPackageInfo@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<UwpAppEngagementPackageInfo,std::wstring const &>(_QWORD *a1, __int64 a2)
{
  void **v4; // rax
  _BYTE v6[64]; // [rsp+28h] [rbp-40h] BYREF
  _DWORD *v7; // [rsp+70h] [rbp+8h]

  v7 = operator new(64LL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<UwpAppPackageInfo>::`vftable';
  v4 = (void **)std::wstring::wstring((__int64)v6, (_RTL_CRITICAL_SECTION *)a2);
  UwpAppEngagementPackageInfo::UwpAppEngagementPackageInfo((__int64)(v7 + 4), v4);
  *a1 = v7 + 4;
  a1[1] = v7;
  return a1;
}
