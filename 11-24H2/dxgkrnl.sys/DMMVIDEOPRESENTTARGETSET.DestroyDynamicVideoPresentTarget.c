/*
 * XREFs of ?DestroyDynamicVideoPresentTarget@DMMVIDEOPRESENTTARGETSET@@QEAAJIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 * Callers:
 *     ?DmmDestroyDynamicVideoPresentTarget@@YAJPEAXIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 * Callees:
 *     ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?RemoveChildTarget@DMMVIDEOPRESENTTARGET@@QEAAXAEAV1@@Z
 *     ?RemoveJoinedTarget@DMMVIDEOPRESENTTARGET@@QEAAXAEAV1@@Z
 *     ?RemoveTarget@DMMVIDEOPRESENTTARGETSET@@QEAAXPEAVDMMVIDEOPRESENTTARGET@@@Z
 *     ?SetPowerState@DMMVIDEOPRESENTTARGET@@QEAAXPEAVDXGADAPTER@@E@Z
 */

__int64 __fastcall DMMVIDEOPRESENTTARGETSET::DestroyDynamicVideoPresentTarget(
        VIDPN_MGR **this,
        unsigned int a2,
        enum _CONNECTION_CHANGE_FAILURE_REASON *a3)
{
  __int64 v4; // rsi
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  DMMVIDEOPRESENTTARGET *v7; // rbx
  struct DXGADAPTER *ContainingAdapter; // rax
  struct DXGADAPTER *v10; // rax
  struct DXGADAPTER *v11; // rax
  DMMVIDEOPRESENTTARGET *v12; // rcx
  DMMVIDEOPRESENTTARGET *v13; // rcx

  v4 = a2;
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)this, a2);
  v7 = TargetById;
  if ( !TargetById )
  {
    *(_DWORD *)a3 = 1;
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this[11]);
    WdLogSingleEntry4(1LL, (unsigned int)v4, (__int64)ContainingAdapter, -1073741811LL, 1LL);
    WdLogGlobalForLineNumber = 1639;
    return 3221225485LL;
  }
  if ( !*((_QWORD *)TargetById + 59) )
  {
    *(_DWORD *)a3 = 5;
    v10 = VIDPN_MGR::GetContainingAdapter(this[11]);
    WdLogSingleEntry4(1LL, v4, (__int64)v10, -1073741811LL, 2LL);
    WdLogGlobalForLineNumber = 1652;
    return 3221225485LL;
  }
  DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer(TargetById);
  v11 = VIDPN_MGR::GetContainingAdapter(this[11]);
  DMMVIDEOPRESENTTARGET::SetPowerState(v7, v11, 0);
  v12 = (DMMVIDEOPRESENTTARGET *)*((_QWORD *)v7 + 66);
  if ( v12 )
  {
    DMMVIDEOPRESENTTARGET::RemoveJoinedTarget(v12, v7);
  }
  v13 = (DMMVIDEOPRESENTTARGET *)*((_QWORD *)v7 + 59);
  if ( v13 )
  {
    DMMVIDEOPRESENTTARGET::RemoveChildTarget(v13, v7);
  }
  DMMVIDEOPRESENTTARGETSET::RemoveTarget((DMMVIDEOPRESENTTARGETSET *)this, v7);
  return 0LL;
}
