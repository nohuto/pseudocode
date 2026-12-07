/*
 * XREFs of ?RuntimeClassInitialize@CMicBoostNotificationsHandler@@QEAAJPEAUIMMDevice@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCMicBoostNotificationsHandler@@V1@AEAPEAUIMMDevice@@@Details@WRL@Microsoft@@YAJPEAPEAVCMicBoostNotificationsHandler@@AEAPEAUIMMDevice@@@Z
 * Callees:
 *     ??4?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIMMDevice@@@Z
 *     ?TryGetMicBoostPartAndInterfacesFromDevice@@YAJPEAUIMMDevice@@PEAPEAUIPart@@PEAPEAUIAudioVolumeLevel@@PEAPEAUIAudioMute@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMicBoostNotificationsHandler::RuntimeClassInitialize(
        CMicBoostNotificationsHandler *this,
        struct IMMDevice *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int MicBoostPartAndInterfacesFromDevice; // eax
  unsigned int v8; // ecx

  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::operator=((__int64 *)this + 5, (__int64)a2);
  v4 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  MicBoostPartAndInterfacesFromDevice = TryGetMicBoostPartAndInterfacesFromDevice(
                                          a2,
                                          (struct IPart **)this + 6,
                                          (struct IAudioVolumeLevel **)this + 8,
                                          (struct IAudioMute **)this + 7);
  v8 = 0;
  if ( MicBoostPartAndInterfacesFromDevice < 0 )
  {
    return (unsigned int)MicBoostPartAndInterfacesFromDevice;
  }
  return v8;
}
