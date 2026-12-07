/*
 * XREFs of ??$make_shared@VWin32AppEngagementProcessInfo@@AEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VWin32AppEngagementProcessInfo@@@0@AEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 * Callers:
 *     ?UpdateView@Win32AppEngagementInfo@@QEAAXIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callees:
 *     ??$?0AEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Ref_count_obj2@VWin32AppEngagementProcessInfo@@@std@@QEAA@AEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Win32AppEngagementProcessInfo,unsigned int &,std::wstring const &>(
        _QWORD *a1,
        int *a2,
        __int64 a3)
{
  __int64 v6; // rax
  void *v8; // [rsp+40h] [rbp+8h]

  v8 = operator new(72LL);
  v6 = std::_Ref_count_obj2<Win32AppEngagementProcessInfo>::_Ref_count_obj2<Win32AppEngagementProcessInfo>(
         (__int64)v8,
         a2,
         a3);
  *a1 = v6 + 16;
  a1[1] = v6;
  return a1;
}
