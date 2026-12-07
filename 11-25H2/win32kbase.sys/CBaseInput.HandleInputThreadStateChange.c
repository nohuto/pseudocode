/*
 * XREFs of ?HandleInputThreadStateChange@CBaseInput@@QEAAXW4InputThreadState@@@Z
 * Callers:
 *     HandleInputThreadDeactivated
 *     UserActivateMITInputProcessing
 * Callees:
 *     ?ForwardPnpNotificationToISM@CBaseInput@@CAXW4_KnownRIMDeviceKind@@PEBUDEVICEINFO@@QEAXK@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 *     GetKnownRIMDeviceKind
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimInputTypeToDeviceInputType
 */

__int64 __fastcall CBaseInput::HandleInputThreadStateChange(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  unsigned __int64 *v5; // rbx
  int v6; // ebp
  __int64 i; // rdi
  int KnownRIMDeviceKind; // eax
  __int64 result; // rax

  v3 = a2;
  if ( !IsInputThread(a1, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1471);
  }
  if ( v3 )
  {
    if ( v3 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1506);
    }
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    if ( result )
    {
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)result + 8LL))(result);
    }
  }
  else
  {
    v5 = *(unsigned __int64 **)(a1 + 1232);
    W32AcquirePushLockSharedEx(v5, 0);
    v6 = RimInputTypeToDeviceInputType(*(_DWORD *)(a1 + 144));
    for ( i = **(_QWORD **)(a1 + 1240); i; i = *(_QWORD *)(i + 56) )
    {
      if ( *(_DWORD *)(i + 48) == v6 )
      {
        KnownRIMDeviceKind = GetKnownRIMDeviceKind(i);
        CBaseInput::ForwardPnpNotificationToISM(KnownRIMDeviceKind, i, *(_QWORD *)i, 2);
      }
    }
    ExReleasePushLockSharedEx(v5, 0);
    KeLeaveCriticalRegion();
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    if ( result )
    {
      return (**(__int64 (__fastcall ***)(__int64))result)(result);
    }
  }
  return result;
}
