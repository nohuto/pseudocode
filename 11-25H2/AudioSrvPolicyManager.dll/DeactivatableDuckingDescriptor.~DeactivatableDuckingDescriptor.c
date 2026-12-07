/*
 * XREFs of ??1DeactivatableDuckingDescriptor@@UEAA@XZ
 * Callers:
 *     ??_EDeactivatableDuckingDescriptor@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall DeactivatableDuckingDescriptor::~DeactivatableDuckingDescriptor(DeactivatableDuckingDescriptor *this)
{
  std::_Ref_count_base *v2; // rcx

  wil::com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>::~com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>((__int64 *)this + 3);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  *(_QWORD *)this = &IDuckingDescriptor::`vftable';
}
