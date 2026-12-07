/*
 * XREFs of ??1CDspDeviceGraphBuffer@@UEAA@XZ
 * Callers:
 *     ??_ECDspDeviceGraphBuffer@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCDspObjectBase@@UIDeviceGraphBuffer@@@Details@WRL@Microsoft@@UEAA@XZ
 */

void __fastcall CDspDeviceGraphBuffer::~CDspDeviceGraphBuffer(CDspDeviceGraphBuffer *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)this + 11);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CDspObjectBase,IDeviceGraphBuffer>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CDspObjectBase,IDeviceGraphBuffer>(
    (__int64)this,
    v2,
    v3,
    v4);
}
