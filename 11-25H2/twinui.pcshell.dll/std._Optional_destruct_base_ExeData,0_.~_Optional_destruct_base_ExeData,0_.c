/*
 * XREFs of ??1?$_Optional_destruct_base@UExeData@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ??1?$optional@UExeData@@@std@@QEAA@XZ
 *     ?UpdateAppEngagementStateWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 *     ?UpdateAppViewWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 * Callees:
 *     ??1ExeData@@QEAA@XZ
 */

void __fastcall std::_Optional_destruct_base<ExeData,0>::~_Optional_destruct_base<ExeData,0>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 72) )
  {
    ExeData::~ExeData((void **)a1);
  }
}
