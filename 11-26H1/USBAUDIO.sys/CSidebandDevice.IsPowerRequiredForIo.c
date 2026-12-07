/*
 * XREFs of ?IsPowerRequiredForIo@CSidebandDevice@@AEAA_NK@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

bool __fastcall CSidebandDevice::IsPowerRequiredForIo(CSidebandDevice *this, int a2)
{
  char v2; // r8
  bool v3; // bl
  char v4; // al
  __int64 v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+28h] [rbp-30h]

  v2 = 1;
  v3 = a2 == 2228291;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v4 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      v7,
      0xA8u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return v3;
}
