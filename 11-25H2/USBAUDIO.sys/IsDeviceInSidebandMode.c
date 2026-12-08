/*
 * XREFs of IsDeviceInSidebandMode
 * Callers:
 *     SidebandCapableDeferredFilterFactoryCreate
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall IsDeviceInSidebandMode(struct _KSDEVICE *a1, _DWORD *a2)
{
  char *Context; // rbp
  char v4; // di
  char v5; // dl
  char v6; // r8
  unsigned __int32 v7; // esi
  char v8; // dl
  __int64 WaitMode; // [rsp+20h] [rbp-68h]
  __int64 WaitModea; // [rsp+20h] [rbp-68h]
  __int64 Alertable; // [rsp+28h] [rbp-60h]
  PVOID Object[2]; // [rsp+50h] [rbp-38h] BYREF
  LARGE_INTEGER Timeout; // [rsp+90h] [rbp+8h] BYREF

  Context = (char *)a1->Context;
  Timeout.QuadPart = -100000000LL;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      WaitMode,
      9u,
      0x13u,
      &WPP_74de0be54ead3cda59d335c16d367676_Traceguids);
  }
  Object[0] = Context + 816;
  Object[1] = Context + 840;
  v7 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, &Timeout, 0LL);
  if ( v7 == 1 )
  {
    v7 = -1073741536;
  }
  KeWaitForSingleObject(Context + 760, Executive, 0, 0, 0LL);
  *a2 = *((_DWORD *)Context + 216);
  KeReleaseMutex((PRKMUTEX)(Context + 760), 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v8 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      WaitModea,
      Alertable,
      0x14u,
      &WPP_74de0be54ead3cda59d335c16d367676_Traceguids);
  }
  return v7;
}
