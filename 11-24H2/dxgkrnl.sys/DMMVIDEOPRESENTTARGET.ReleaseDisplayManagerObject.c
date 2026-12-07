/*
 * XREFs of ?ReleaseDisplayManagerObject@DMMVIDEOPRESENTTARGET@@QEAAJXZ
 * Callers:
 *     ??1VIDPN_MGR@@UEAA@XZ
 *     ?DmmClearDisplayManagerReferencesForAdapter@@YAJPEBVDXGADAPTER@@@Z
 *     ?SetTargetUsage@DMMVIDEOPRESENTTARGET@@QEAAXW4_D3DKMT_DISPLAY_TARGET_USAGE@@_N@Z
 * Callees:
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetPathFromTargetInClientVidPn@VIDPN_MGR@@QEAAPEBVDMMVIDPNPRESENTPATH@@I@Z
 *     ?ReleaseTargetOwnershipNoDmm@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 */

__int64 __fastcall DMMVIDEOPRESENTTARGET::ReleaseDisplayManagerObject(DMMVIDEOPRESENTTARGET *this)
{
  VIDPN_MGR *v2; // rdi
  struct DXGADAPTER *ContainingAdapter; // rsi
  int v4; // eax
  const struct DMMVIDPNPRESENTPATH *PathFromTargetInClientVidPn; // rax

  if ( !*((_QWORD *)this + 5) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  if ( *((_QWORD *)this + 68) )
  {
    v2 = *(VIDPN_MGR **)(*((_QWORD *)this + 5) + 88LL);
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v2);
    v4 = DXGDISPLAYMANAGEROBJECT::ReleaseTargetOwnershipNoDmm(
           *((DXGDISPLAYMANAGEROBJECT **)this + 68),
           *(struct _LUID *)((char *)ContainingAdapter + 412),
           *((_DWORD *)this + 6));
    if ( v4 < 0 )
    {
      WdLogSingleEntry1(1LL, v4);
      WdLogGlobalForLineNumber = 758;
    }
    PathFromTargetInClientVidPn = VIDPN_MGR::GetPathFromTargetInClientVidPn(
                                    (struct _KTHREAD **)v2,
                                    *((_DWORD *)this + 6));
    if ( PathFromTargetInClientVidPn )
    {
      *(_BYTE *)(4024LL * *(unsigned int *)(*((_QWORD *)PathFromTargetInClientVidPn + 11) + 24LL)
               + *(_QWORD *)(*((_QWORD *)ContainingAdapter + 396) + 128LL)
               + 765) = 1;
    }
    *((_QWORD *)this + 68) = 0LL;
  }
  return 0LL;
}
