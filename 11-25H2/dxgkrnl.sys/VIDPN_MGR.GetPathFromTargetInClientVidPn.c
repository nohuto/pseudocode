/*
 * XREFs of ?GetPathFromTargetInClientVidPn@VIDPN_MGR@@QEAAPEBVDMMVIDPNPRESENTPATH@@I@Z
 * Callers:
 *     ?DmmGetClientVidPnPathVirtualModeSupported@@YAJQEAXIPEAE@Z
 *     ?DmmIsHdrAllowedOnTarget@@YA_NPEAVDXGADAPTER@@I@Z
 *     ?ReleaseDisplayManagerObject@DMMVIDEOPRESENTTARGET@@QEAAJXZ
 * Callees:
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 */

const struct DMMVIDPNPRESENTPATH *__fastcall VIDPN_MGR::GetPathFromTargetInClientVidPn(
        struct _KTHREAD **this,
        unsigned int a2)
{
  __int64 v3; // rsi
  struct DMMVIDPNPRESENTPATH *v4; // rbx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v6; // rdi
  int PathSourceFromTarget; // eax
  struct DMMVIDPNPRESENTPATH *Path; // rdi
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( this[8] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1713;
  }
  v4 = 0LL;
  v11 = 0LL;
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef((VIDPN_MGR *)this);
  auto_rc<DMMVIDPN const>::reset(&v11, (__int64)ClientCommittedVidPnRef);
  if ( v11 )
  {
    v6 = (DMMVIDPNTOPOLOGY *)(v11 + 96);
    if ( v11 == -96 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1732;
    }
    PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(v6, (unsigned int)v3);
    if ( PathSourceFromTarget == -1 )
    {
      WdLogSingleEntry1(7LL, v3);
      WdLogGlobalForLineNumber = 1741;
    }
    else
    {
      Path = DMMVIDPNTOPOLOGY::FindPath(v6, PathSourceFromTarget, v3);
      if ( !Path )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1751;
      }
      v4 = Path;
    }
    auto_rc<DMMVIDPN const>::reset(&v11, 0LL);
    return v4;
  }
  else
  {
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
    WdLogSingleEntry1(7LL, (__int64)ContainingAdapter);
    WdLogGlobalForLineNumber = 1722;
    auto_rc<DMMVIDPN const>::reset(&v11, 0LL);
    return 0LL;
  }
}
