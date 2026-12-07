/*
 * XREFs of _lambda_ab20bd11cb5e847b50387722fd71407e_::operator()
 * Callers:
 *     ?EnsureConnected@DispBrokerClient@@AEAAJXZ
 *     _DXGKCALLONEXIT__lambda_ab20bd11cb5e847b50387722fd71407e____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?IsClientHandleValid@DispBrokerClient@@AEAA_NXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall lambda_ab20bd11cb5e847b50387722fd71407e_::operator()(unsigned int ***a1)
{
  int v2; // ebx
  ULONG64 v3; // kr00_8
  unsigned int **v4; // rax
  unsigned int v5; // r8d
  _BYTE v6[40]; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6, (struct _KTHREAD **)*a1 + 2, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v6);
  DispBrokerClientReference::Assign((HANDLE **)*a1 + 6, (HANDLE *)*a1[1]);
  v2 = *(_DWORD *)a1[2];
  if ( v2 >= 0 != DispBrokerClient::IsClientHandleValid((DispBrokerClient *)*a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 190;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!!NT_SUCCESS(Status) == IsClientHandleValid()",
      190LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v3 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  v4 = a1[3];
  v5 = *(_DWORD *)a1[2];
  QpcTimeStamp = v3 / 0xA;
  DxgkLogCodePointPacketForSession(112, ***a1, v5, (v3 / 0xA - (unsigned __int64)*v4) / 0x3E8, 0, 0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6);
}
