/*
 * XREFs of ?OnActionLink@CActivationErrorPopup@@QEAAXXZ
 * Callers:
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ
 *     ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@ComTaskPool@Internal@Windows@@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@Z
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CActivationErrorPopup::OnActionLink(CActivationErrorPopup *this)
{
  volatile signed __int32 **v2; // rax
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rcx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  *((_DWORD *)this + 14) = 2;
  CActivationErrorPopup::_Close(this);
  if ( !*(_DWORD *)(*((_QWORD *)this + 3) + 88LL) )
  {
    v7 = *((_QWORD *)this + 3);
    v2 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5dfd1e948e0b1ad677e8f576646f0d34_>,_lambda_5dfd1e948e0b1ad677e8f576646f0d34_>(
           &v6,
           &v7);
    v3 = (__int64)*v2;
    *v2 = 0LL;
    v4 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v4);
    }
    CurrentThreadId = GetCurrentThreadId();
    SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v3, 0LL);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
