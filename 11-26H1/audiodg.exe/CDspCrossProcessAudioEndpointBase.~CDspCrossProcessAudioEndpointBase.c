/*
 * XREFs of ??1CDspCrossProcessAudioEndpointBase@@UEAA@XZ
 * Callers:
 *     ??_ECDspCrossProcessAudioEndpointBase@@UEAAPEAXI@Z
 *     ??_GCDspCrossProcessInputAudioEndpoint@@UEAAPEAXI@Z
 *     ??_GCDspSpatialCrossProcessInputAudioEndpoint@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CDspObjectBase@@UEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall CDspCrossProcessAudioEndpointBase::~CDspCrossProcessAudioEndpointBase(
        CDspCrossProcessAudioEndpointBase *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  std::_Ref_count_base *v5; // rcx

  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 13);
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)this + 12);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 10);
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  CDspObjectBase::~CDspObjectBase(this, v2, v3, v4);
}
