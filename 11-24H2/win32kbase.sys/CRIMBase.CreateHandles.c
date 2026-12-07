/*
 * XREFs of ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 * Callers:
 *     ?InitializeSensor@CBaseInput@@QEAAJXZ
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CreateDispatcherHandles@SensorDispatcherObject@CRIMBase@@QEAAJAEBUDispatcherCreation@2@@Z
 *     ?GetDispatcherHandleByName@CRIMBase@@IEBAPEAXW4DispatcherHandleName@1@W4HandleAccessMode@1@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMRegisterForInputWithCallbacks
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CRIMBase::CreateHandles(
        CRIMBase *this,
        const enum CRIMBase::DispatcherHandleName *const a2,
        unsigned __int64 a3,
        void (*a4)(struct RIMDevChangeStruct *),
        void *a5)
{
  unsigned __int64 v8; // rbx
  char v9; // si
  __int64 v10; // rbp
  __int64 v11; // rdx
  int DispatcherHandles; // r14d
  char v13; // bl
  __int64 UserSessionState; // rax
  void *DispatcherHandleByName; // rbx
  void *v17; // rbp
  __int64 v18; // rax
  int v19; // ebp

  if ( a3 > 0x13 )
  {
    return 3221225485LL;
  }
  v8 = 0LL;
  v9 = 1;
  while ( v8 < a3 )
  {
    v10 = *((unsigned int *)a2 + v8);
    if ( (unsigned int)v10 >= 0x13 )
    {
      return 3221225485LL;
    }
    if ( dword_140280120[3 * v10] != (_DWORD)v10 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 197);
    }
    DispatcherHandles = CRIMBase::SensorDispatcherObject::CreateDispatcherHandles(
                          (CRIMBase *)((char *)this + 56 * v10 + 168),
                          (const struct CRIMBase::DispatcherCreation *)&dword_140280120[3 * v10]);
    if ( DispatcherHandles < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v9,
          v13,
          *(void **)(UserSessionState + 56728),
          2u,
          2u,
          0xAu,
          &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
          v10);
      }
      return (unsigned int)DispatcherHandles;
    }
    ++v8;
  }
  DispatcherHandleByName = (void *)CRIMBase::GetDispatcherHandleByName((__int64)this, 0, 0);
  if ( !DispatcherHandleByName )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 208);
  }
  v17 = (void *)CRIMBase::GetDispatcherHandleByName((__int64)this, 3u, 0);
  if ( !v17 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 211);
  }
  v18 = CRIMBase::GetDispatcherHandleByName((__int64)this, 1u, 0);
  *((_QWORD *)this + 8) = (char *)this + 80;
  *((_QWORD *)this + 9) = (char *)this + 80;
  v19 = RIMRegisterForInputWithCallbacks(
          *((_DWORD *)this + 36),
          0LL,
          0,
          0LL,
          (__int64)gpWin32kDriverObject,
          DispatcherHandleByName,
          v17,
          v18,
          (__int64)a5,
          (__int64)CBaseInput::_RIMCallBack,
          0LL,
          0,
          (HANDLE *)this + 1);
  if ( v19 >= 0 )
  {
    CPushLock::AcquireLockExclusive((PULONG_PTR)this + 19);
    v19 = RawInputManagerObjectResolveHandle(*((char **)this + 1), 3u, 1, (PVOID *)this + 2);
    if ( v19 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 239);
    }
    CPushLock::ReleaseLock((PULONG_PTR)this + 19);
  }
  return (unsigned int)v19;
}
