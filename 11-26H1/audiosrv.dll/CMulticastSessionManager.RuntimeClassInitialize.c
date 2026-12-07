/*
 * XREFs of ?RuntimeClassInitialize@CMulticastSessionManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCMulticastSessionManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCMulticastSessionManager@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VBluetoothBroadcastProvider@@UIMulticastProvider@@AEAPEAUIMulticastManagerNotificationClient@@@Details@WRL@Microsoft@@YAJPEAPEAUIMulticastProvider@@AEAPEAUIMulticastManagerNotificationClient@@@Z
 *     ??1?$com_ptr_t@UIAudioPumpDspResourceTrackerToken@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?push_front@?$forward_list@V?$com_ptr_t@UIMulticastProvider@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIMulticastProvider@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$com_ptr_t@UIMulticastProvider@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMulticastSessionManager::RuntimeClassInitialize(CMulticastSessionManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 result; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BluetoothBroadcastProvider *v7; // [rsp+30h] [rbp+8h] BYREF
  struct IMulticastManagerNotificationClient *v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v8 = (struct IMulticastManagerNotificationClient *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
  v2 = Microsoft::WRL::Details::MakeAndInitialize<BluetoothBroadcastProvider,IMulticastProvider,IMulticastManagerNotificationClient * &>(
         &v7,
         &v8);
  v3 = v2;
  if ( v2 >= 0 )
  {
    try
    {
      std::forward_list<wil::com_ptr_t<IMulticastProvider,wil::err_returncode_policy>>::push_front(
        (_QWORD *)this + 3,
        (__int64 *)&v7);
      wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)&v7);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xA7,
                             (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\multicastsessionmanager.cpp",
                             v5);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      721LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
      (const char *)(unsigned int)v2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      162LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\multicastsessionmanager.cpp",
      (const char *)v3);
    wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)&v7);
    return v3;
  }
  return result;
}
