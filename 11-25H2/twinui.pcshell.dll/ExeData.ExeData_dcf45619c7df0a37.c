/*
 * XREFs of ??0ExeData@@QEAA@IAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 * Callers:
 *     ??$_Try_emplace@AEBQEAUHWND__@@AEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@?$map@PEAUHWND__@@UExeData@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UExeData@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UExeData@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@AEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@2@Z
 *     ?FindExeDataForPid@Win32AppEngagementInfo@@QEAA?AV?$optional@UExeData@@@std@@I@Z
 *     ?FindExeDataForPid@Win32AppInfo@@QEAA?AV?$optional@UExeData@@@std@@I@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall ExeData::ExeData(_DWORD *a1, int a2, __int64 a3, __int64 a4)
{
  *a1 = a2;
  std::wstring::wstring((__int64)(a1 + 2), (_RTL_CRITICAL_SECTION *)a3);
  std::wstring::wstring((__int64)(a1 + 10), (_RTL_CRITICAL_SECTION *)a4);
  return a1;
}
