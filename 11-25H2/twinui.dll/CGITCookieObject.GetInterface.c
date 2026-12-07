/*
 * XREFs of ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIShellTargetingChangeNotification@@V?$ComPtr@UIShellTargetingChangeNotification@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ
 *     _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator()
 *     _lambda_5845e6e4604f51f91a2809903abb4c7b_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__&_::Run
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGITCookieObject::GetInterface(CGITCookieObject *this, const struct _GUID *a2, void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 7) + 40LL))(
         *((_QWORD *)this + 7),
         *((unsigned int *)this + 12),
         a2,
         a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      53LL,
      (__int64)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
