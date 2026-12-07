/*
 * XREFs of ??1CAudioSessionManagerProxy@@QEAA@XZ
 * Callers:
 *     ??_GCAudioSessionManagerProxy@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?DeleteAudioSessionClientNotification@CAudioSessionManagerProxy@@QEAAJXZ
 */

void __fastcall CAudioSessionManagerProxy::~CAudioSessionManagerProxy(CAudioSessionManagerProxy *this)
{
  if ( *((_BYTE *)this + 16) )
  {
    CAudioSessionManagerProxy::DeleteAudioSessionClientNotification(this);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 1);
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)this);
}
