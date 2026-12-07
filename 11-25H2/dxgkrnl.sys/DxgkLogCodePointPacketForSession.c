/*
 * XREFs of ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 * Callers:
 *     ?ConnectSessionDisplayBroker@DXGSESSIONDATA@@QEAAJXZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 *     ?DmmLogDriverRecommendVidPnPacket@@YAXPEBVDMMVIDPNTOPOLOGY@@W4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@@Z
 *     ?HandleLinkTrainingTimeout@VIDPN_MGR@@QEAAXIEPEAE0@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?TdrCompleteRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N1@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     _lambda_4d2358d7a59f9862d39587a9c5c8147c_::operator()
 *     _lambda_ab20bd11cb5e847b50387722fd71407e_::operator()
 *     _lambda_cbfcde231c2a8d1b9d404329183532d4_::operator()
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkRegisterDwmProcess
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DxgkLogCodePointPacketForSession(
        int a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        __int64 a6)
{
  _OWORD v11[5]; // [rsp+20h] [rbp-60h] BYREF

  memset(v11, 0, 0x48uLL);
  if ( a6 )
  {
    DWORD2(v11[2]) = 0;
    *(_QWORD *)&v11[2] = 0LL;
    HIDWORD(v11[3]) = a5;
    v11[0] = 0x480000001EuLL;
    *(_QWORD *)&v11[4] = a6;
  }
  else
  {
    v11[0] = 0x4000000006uLL;
    HIDWORD(v11[3]) = a5;
    DWORD2(v11[2]) = 0;
    *(_QWORD *)&v11[2] = 0LL;
  }
  *(_QWORD *)((char *)&v11[3] + 4) = __PAIR64__(a4, a3);
  LODWORD(v11[3]) = a1;
  v11[1] = 0LL;
  return DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v11, a2);
}
