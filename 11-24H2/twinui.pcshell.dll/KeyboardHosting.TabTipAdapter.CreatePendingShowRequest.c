/*
 * XREFs of ?CreatePendingShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 * Callers:
 *     ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 * Callees:
 *     ??$PreviousPendingRequestCanceled@IIAEAY0L@$$CBD@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI0AEAY0L@$$CBD@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1PendingRequestCreated@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?StartActivity@PendingRequestCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::CreatePendingShowRequest(__int64 a1, int a2, int a3, char a4)
{
  DWORD v8; // edx
  __int64 v9; // r8
  int *v10; // rdi
  int *v11; // rsi
  int v13; // [rsp+20h] [rbp-1A8h] BYREF
  int v14; // [rsp+24h] [rbp-1A4h] BYREF
  RTL_SRWLOCK *v15; // [rsp+28h] [rbp-1A0h] BYREF
  volatile signed __int32 *v16[42]; // [rsp+30h] [rbp-198h] BYREF

  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"PendingRequestCreated");
  v16[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::PendingRequestCreated::`vftable';
  TouchKeyboardExperienceTelemetryLogger::PendingRequestCreated::StartActivity((__int64)v16, a2, a3, a4);
  wil::AcquireSRWLockExclusive(&v15, (RTL_SRWLOCK *)(a1 + 856));
  v10 = (int *)(a1 + 836);
  v11 = (int *)(a1 + 840);
  if ( *(_BYTE *)(a1 + 832) )
  {
    v13 = *v10;
    v14 = *v11;
    TouchKeyboardExperienceTelemetryLogger::PreviousPendingRequestCanceled<unsigned int,unsigned int,char const (&)[11]>(
      &v14,
      &v13,
      v9);
    *(_BYTE *)(a1 + 833) = 0;
    *(_DWORD *)(a1 + 836) = 0;
    *(_DWORD *)(a1 + 840) = 11;
  }
  *(_BYTE *)(a1 + 832) = 1;
  *(_BYTE *)(a1 + 833) = a4;
  *v10 = a3;
  *v11 = a2;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v16, v8);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
  TouchKeyboardExperienceTelemetryLogger::PendingRequestCreated::~PendingRequestCreated(v16);
  return 0LL;
}
