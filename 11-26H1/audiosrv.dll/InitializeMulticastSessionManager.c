/*
 * XREFs of ?InitializeMulticastSessionManager@@YAJPEAPEAUIMulticastSessionManager@@@Z
 * Callers:
 *     ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 * Callees:
 *     ??$copy_to@UIMulticastSessionManager@@@?$com_ptr_t@VCMulticastSessionManager@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIMulticastSessionManager@@@Z
 *     ??$MakeAndInitialize@VCMulticastSessionManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCMulticastSessionManager@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMulticastSessionManager@@UIMulticastManagerNotificationClient@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall InitializeMulticastSessionManager(struct IMulticastSessionManager **a1, volatile int *a2)
{
  CMulticastSessionManager *v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = s_MulticastSessionManager;
  s_MulticastSessionManager = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMulticastSessionManager,IMulticastManagerNotificationClient>::Release(
      (__int64)v3,
      a2);
  }
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CMulticastSessionManager,CMulticastSessionManager,>(&s_MulticastSessionManager);
  v6 = v4;
  if ( v4 >= 0 )
  {
    wil::com_ptr_t<CMulticastSessionManager,wil::err_returncode_policy>::copy_to<IMulticastSessionManager>(v5, a1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      57LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\multicastsessionmanager.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
}
