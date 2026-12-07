/*
 * XREFs of ?UnRegisterCallback@NotesManager@@EEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ
 *     ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::UnRegisterCallback(RTL_SRWLOCK *this, int a2)
{
  _DWORD *i; // r8
  RTL_SRWLOCK *v6; // [rsp+20h] [rbp-178h] BYREF
  __int64 v7; // [rsp+28h] [rbp-170h] BYREF
  volatile signed __int32 *v8[42]; // [rsp+30h] [rbp-168h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"UnRegisterCallback");
  v8[0] = (volatile signed __int32 *)&NotesManagerTelemetry::UnRegisterCallback::`vftable';
  NotesManagerTelemetry::UnRegisterCallback::StartActivity((NotesManagerTelemetry::UnRegisterCallback *)v8, a2);
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v6, this + 42);
  for ( i = this[50].Ptr; ; i += 4 )
  {
    if ( i == this[51].Ptr )
    {
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
      NotesManagerTelemetry::UnRegisterCallback::~UnRegisterCallback(v8);
      return 2147500037LL;
    }
    if ( *i == a2 )
    {
      break;
    }
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(
    (__int64)&this[50],
    &v7,
    (__int64)i);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v8);
  NotesManagerTelemetry::UnRegisterCallback::~UnRegisterCallback(v8);
  return 0LL;
}
