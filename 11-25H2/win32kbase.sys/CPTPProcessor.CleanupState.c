/*
 * XREFs of ?CleanupState@CPTPProcessor@@AEAAXXZ
 * Callers:
 *     ??1CPTPProcessor@@AEAA@XZ
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ?EndInjectedInertia@CPTPProcessor@@AEAAXXZ
 *     _guard_dispatch_icall
 *     Feature_RdpTouchpadInertiaEnd__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CPTPProcessor::CleanupState(CPTPProcessor *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rcx

  if ( (unsigned int)Feature_RdpTouchpadInertiaEnd__private_IsEnabledDeviceUsageNoInline() )
  {
    CPTPProcessor::EndInjectedInertia(this);
  }
  v4 = *((_QWORD *)this + 69);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, 1LL);
  }
  *((_DWORD *)this + 131) = 0;
  CInputDest::~CInputDest((CPTPProcessor *)((char *)this + 400), v2, v3);
}
