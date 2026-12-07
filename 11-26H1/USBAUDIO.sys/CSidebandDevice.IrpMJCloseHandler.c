/*
 * XREFs of ?IrpMJCloseHandler@CSidebandDevice@@UEAAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveFileFromOpenHandles@CSidebandDevice@@AEAAJPEAU_FILE_OBJECT@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::IrpMJCloseHandler(
        CSidebandDevice *this,
        struct _DEVICE_OBJECT *a2,
        struct _IRP *a3)
{
  char v5; // bl
  char v6; // dl
  char v7; // r8
  char v8; // dl
  __int64 v10; // [rsp+20h] [rbp-68h]

  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      9u,
      0xA0u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  CSidebandDevice::RemoveFileFromOpenHandles(this, a3->Tail.Overlay.CurrentStackLocation->FileObject);
  if ( !--**((_DWORD **)this + 5) )
  {
    (*(void (__fastcall **)(CSidebandDevice *))(*(_QWORD *)this + 16LL))(this);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v8 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      9u,
      0xA1u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return 0LL;
}
