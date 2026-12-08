/*
 * XREFs of ?ManipulationThreadMain@CGlobalManipulationManager@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetupMessageCallThreadInfo@CManipulationManager@@IEAAJPEAUIMessageSession@@P6AJPEAXPEBXH@ZPEAUMessageCallThreadInfo@1@@Z
 *     ?UpdateMMCSSTask@CGlobalManipulationManager@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsRegisterManipulationThreadPresent
 *     McGenEventWrite_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CGlobalManipulationManager::ManipulationThreadMain(
        CGlobalManipulationManager *this,
        __int64 a2,
        __int64 a3)
{
  struct IMessageSession **v4; // rdi
  signed __int32 v5; // eax
  __int64 v6; // r8
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  int LastError; // eax
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &MANIPULATION_THREAD_STARTUP,
      a3,
      1u,
      &v13);
  }
  v4 = (struct IMessageSession **)((char *)this + 24);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
  v5 = CoreUICreateEx(1LL, (__int64)this + 24);
  if ( v5 < 0 )
  {
    ModuleFailFastForHRESULT(v5, retaddr);
  }
  EnterCriticalSection(&stru_18044C258);
  byte_18044C254 = 0;
  LeaveCriticalSection(&stru_18044C258);
  EnterCriticalSection(&stru_18044C218);
  byte_18044C214 = 0;
  LeaveCriticalSection(&stru_18044C218);
  if ( IsRegisterManipulationThreadPresent() )
  {
    if ( !(unsigned int)RegisterManipulationThread(
                          (__int64)CManipulationManager::ManipulationThreadCallback,
                          (__int64)this) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      if ( LastError >= 0 )
      {
        LastError = -2003304445;
      }
      ModuleFailFastForHRESULT(LastError, retaddr);
    }
    CGlobalManipulationManager::UpdateMMCSSTask(this);
    v7 = CManipulationManager::SetupMessageCallThreadInfo(
           this,
           *v4,
           (int (*)(void *, const void *, int))CManipulationManager::s_ManipulationThreadEndpointProc,
           (CGlobalManipulationManager *)((char *)this + 32));
    if ( v7 < 0 )
    {
      ModuleFailFastForHRESULT(v7, retaddr);
    }
    v8 = (*(__int64 (__fastcall **)(struct IMessageSession *, HANDLE, __int64 (__fastcall *)(CManipulationManager *), CGlobalManipulationManager *))(*(_QWORD *)*v4 + 272LL))(
           *v4,
           hEvent,
           lambda_19664e0b56b7920f045ba8c67b2f55c3_::_lambda_invoker_cdecl_,
           this);
    if ( v8 < 0 )
    {
      ModuleFailFastForHRESULT(v8, retaddr);
    }
    v9 = (*(__int64 (__fastcall **)(struct IMessageSession *, HANDLE, __int64 (__fastcall *)(CManipulationManager *), CGlobalManipulationManager *))(*(_QWORD *)*v4 + 272LL))(
           *v4,
           CManipulationManager::s_rghWaitEvents,
           lambda_efd5facd022cf831717386964e02a8d7_::_lambda_invoker_cdecl_,
           this);
    if ( v9 < 0 )
    {
      ModuleFailFastForHRESULT(v9, retaddr);
    }
    v10 = (*(__int64 (__fastcall **)(struct IMessageSession *, HANDLE, __int64 (__fastcall *)(__int64), CGlobalManipulationManager *))(*(_QWORD *)*v4 + 272LL))(
            *v4,
            qword_18044E110,
            lambda_08f8e6791065478e4a38815f49fd4aba_::_lambda_invoker_cdecl_,
            this);
    if ( v10 < 0 )
    {
      ModuleFailFastForHRESULT(v10, retaddr);
    }
    SetEvent(CManipulationManager::s_hManipThreadInitializedWaitEvent);
    (*(void (__fastcall **)(struct IMessageSession *))(*(_QWORD *)*v4 + 232LL))(*v4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
  }
  CManipulationManager::s_dwManipulationThreadId = 0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &MANIPULATION_THREAD_CLEANUP,
      v6,
      1u,
      &v13);
  }
  return 0LL;
}
