/*
 * XREFs of ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 * Callers:
 *     ?HandleDisplayModeChange@CDwmAppHost@@AEAAJXZ
 *     ?NotifyWndProc@CDwmAppHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnSettingChange@CDwmAppHost@@AEAAX_K_J@Z
 *     ?PropagateUserLogon@CSettingsManager@@QEAAXPEAUHKEY__@@00_N@Z
 *     ?s_LpcCommandHandler@CDwmAppHost@@CAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 * Callees:
 *     ??0CPortClient@@QEAA@I@Z
 *     ??1CPortClient@@UEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendComplexAsyncRequest@CPortClient@@QEAAJKPEBXF@Z
 */

__int64 __fastcall CDwmAppHost::LpcNotifySettingsChange(CDwmAppHost *this)
{
  unsigned __int32 v1; // ebx
  int v2; // edx
  signed __int32 v3; // eax
  HANDLE v5[7]; // [rsp+30h] [rbp-38h] BYREF
  HANDLE v6; // [rsp+70h] [rbp+8h] BYREF

  v6 = this;
  v1 = 0;
  if ( *(&hInstance + 1) )
  {
    CPortClient::CPortClient((CPortClient *)v5);
    v5[2] = *(&hInstance + 1);
    LODWORD(v6) = 1073741871;
    HIDWORD(v6) = v2;
    v3 = CPortClient::SendComplexAsyncRequest(v5, 0x4000002Fu, &v6);
    v1 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v3, 0x17Cu, 0LL);
    }
    CPortClient::~CPortClient((CPortClient *)v5);
  }
  return v1;
}
