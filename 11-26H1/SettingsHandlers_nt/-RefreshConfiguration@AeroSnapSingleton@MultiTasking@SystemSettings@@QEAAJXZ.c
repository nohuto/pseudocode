/*
 * XREFs of ?RefreshConfiguration@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ @ 0x1801E58E8
 * Callers:
 *     ??0Feature_DITestHandler@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1A4C (--0Feature_DITestHandler@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1B10 (--0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1C14 (--0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSAFlyout@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1CAC (--0MultiTaskingSAFlyout@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSgUpdate@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1D50 (--0MultiTaskingSgUpdate@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1DE8 (--0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1E8C (--0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapBar@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1F30 (--0MultiTaskingSnapBar@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1FC8 (--0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E2060 (--0MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E20F8 (--0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::RefreshConfiguration(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  return (*(__int64 (__fastcall **)(void *))(SystemSettings::MultiTasking::g_AeroSnapSingleton + 8LL))(&SystemSettings::MultiTasking::g_AeroSnapSingleton);
}
