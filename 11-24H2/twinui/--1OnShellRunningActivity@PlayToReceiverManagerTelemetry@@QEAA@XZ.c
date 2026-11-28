/*
 * XREFs of ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x180105634
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1802C4930 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003CBD8 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800C4D78 (-reset@-$shared_object@V-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflecto_ea_1800C4D78.c)
 *     ?SetUnhandledException@?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x180106C1C (-SetUnhandledException@-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity(
        PlayToReceiverManagerTelemetry::OnShellRunningActivity *this)
{
  char v2; // si
  volatile signed __int32 **v3; // rdi
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &PlayToReceiverManagerTelemetry::OnShellRunningActivity::`vftable';
  v2 = 1;
  v3 = (volatile signed __int32 **)((char *)this + 280);
  if ( !*((_QWORD *)this + 35) )
    goto LABEL_6;
  wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v4);
  if ( !*v3 || **v3 != 1 )
  {
    v2 = 0;
    wil::details::shared_object<wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v3);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
  if ( v2 )
  {
LABEL_6:
    if ( **((_DWORD **)this + 34) == 1 )
    {
      wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
      (*(void (__fastcall **)(PlayToReceiverManagerTelemetry::OnShellRunningActivity *))(*(_QWORD *)this + 8LL))(this);
    }
  }
  wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
