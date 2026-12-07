/*
 * XREFs of OutputDuplGetDebugInfo
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetDebugInfo@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_SNAPSHOT@@@Z
 */

__int64 __fastcall OutputDuplGetDebugInfo(struct DXGADAPTER *this, struct _D3DKMT_OUTPUTDUPL_SNAPSHOT *a2)
{
  struct DXGADAPTER **v4; // rbx
  struct DXGADAPTER **v5; // rax
  int OutputDuplManager; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int DebugInfo; // edi
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rax
  DXGADAPTER *v12; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  DXGADAPTER *v14; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-8h] BYREF
  OUTPUTDUPL_MGR *v16; // [rsp+70h] [rbp+10h] BYREF

  v14 = 0LL;
  v12 = 0LL;
  v16 = 0LL;
  if ( !this || (unsigned int)DxgIsRemoteSessionUsingXddmMonitors((__int64)this, (__int64)a2) )
  {
    RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
    v16 = RemoteOutputDuplMgr;
  }
  else
  {
    v4 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v14);
    v5 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v12);
    OutputDuplManager = FindOutputDuplManager(this, 0, v5, &v13, v4, &v15, &v16);
    DebugInfo = OutputDuplManager;
    if ( OutputDuplManager < 0 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v8, v7) + 24) = OutputDuplManager;
      WdLogGlobalForLineNumber = 2975;
      goto LABEL_10;
    }
    RemoteOutputDuplMgr = v16;
  }
  if ( RemoteOutputDuplMgr )
  {
    DebugInfo = OUTPUTDUPL_MGR::GetDebugInfo((UINT *)RemoteOutputDuplMgr, a2);
  }
  else
  {
    WdLogNewEntry5_WdTrace(v8, v7);
    WdLogGlobalForLineNumber = 2987;
    DebugInfo = -1073741275;
  }
LABEL_10:
  DXGADAPTER_REFERENCE::Assign(&v12, 0LL);
  DXGADAPTER_REFERENCE::Assign(&v14, 0LL);
  return DebugInfo;
}
