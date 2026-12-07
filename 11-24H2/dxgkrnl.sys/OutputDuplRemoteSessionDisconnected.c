/*
 * XREFs of OutputDuplRemoteSessionDisconnected
 * Callers:
 *     DxgkSessionDisconnected
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?ProcessRemoteSessionDisconnect@OUTPUTDUPL_MGR@@QEAAXXZ
 */

void OutputDuplRemoteSessionDisconnected()
{
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rax
  OUTPUTDUPL_MGR *v1; // rbx
  _BYTE v2[40]; // [rsp+20h] [rbp-28h] BYREF

  RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
  v1 = RemoteOutputDuplMgr;
  if ( RemoteOutputDuplMgr )
  {
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v2, (struct _KTHREAD **)RemoteOutputDuplMgr + 3, 0);
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v2);
    *((_DWORD *)v1 + 18) = 0;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v2);
    OUTPUTDUPL_MGR::ProcessRemoteSessionDisconnect(v1);
  }
}
