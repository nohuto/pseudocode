/*
 * XREFs of ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ
 * Callers:
 *     ??1CCscPropHelper@@QEAA@XZ
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z
 * Callees:
 *     ??1?$CComTaskThread@VCCscComTaskContext@@@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::Release(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1);
  if ( !v2 && a1 )
  {
    CComTaskThread<CCscComTaskContext>::~CComTaskThread<CCscComTaskContext>();
    operator delete((void *)a1, (const struct std::nothrow_t *)0x70);
  }
  return v2;
}
