/*
 * XREFs of ??1CDspObjectBase@@UEAA@XZ
 * Callers:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCDspObjectBase@@UIDeviceGraphBuffer@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1CDspApo@@UEAA@XZ
 *     ??1CDspAudioEndpoint@@UEAA@XZ
 *     ??1CDspAudioEngineAudioOutputEndpoint@@UEAA@XZ
 *     ??1CDspCrossProcessAudioEndpointBase@@UEAA@XZ
 *     ??1CDspDeviceGraphConnectionProperty@@UEAA@XZ
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDspObjectBase@@UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_ECDspAudioEngineAudioEndpoint@@UEAAPEAXI@Z
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDspAudioEngineAudioEndpoint@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDspObjectBase@@UIDspAudioEndpoint@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_GCDspObjectBase@@UEAAPEAXI@Z
 * Callees:
 *     ??$SendAndValidateAudioDgDriverResponse@UAudioDg_Command_DestroyDspObject@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DestroyDspObject@@@Z
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DestroyDspObject@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DestroyDspObject@@@Z
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 */

void __fastcall CDspObjectBase::~CDspObjectBase(CDspObjectBase *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  *(_QWORD *)this = &CDspObjectBase::`vftable';
  if ( *((_QWORD *)this + 5) )
  {
    v5 = 0LL;
    v6 = 0LL;
    if ( *((_QWORD *)this + 4) )
    {
      CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DestroyDspObject>(
        this,
        (__int64)&v5,
        a3,
        a4);
    }
    else
    {
      CDspObjectBase::SendAndValidateAudioDgDriverResponse<AudioDg_Command_DestroyDspObject>(this, (__int64)&v5, a3, a4);
    }
  }
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)this + 4);
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)this + 3);
}
