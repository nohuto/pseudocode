/*
 * XREFs of ?AddFileToOpenHandles@CSidebandDevice@@AEAAJPEAU_FILE_OBJECT@@@Z
 * Callers:
 *     ?IrpMJCreateHandler@CSidebandDevice@@UEAAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     ??2@YAPEAX_KW4_POOL_TYPE@@K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::AddFileToOpenHandles(CSidebandDevice *this, struct _FILE_OBJECT *a2)
{
  char *v4; // rax
  unsigned int v5; // ebx
  char v6; // dl
  char v7; // dl
  __int64 v9; // [rsp+20h] [rbp-38h]

  v4 = (char *)operator new(0x18uLL, (enum _POOL_TYPE)a2, 0x33627845u);
  if ( v4 )
  {
    v5 = 0;
    *((_QWORD *)v4 + 2) = v4 + 8;
    *((_QWORD *)v4 + 1) = v4 + 8;
    *(_QWORD *)v4 = a2;
    ExInterlockedInsertTailList(
      (PLIST_ENTRY)(*((_QWORD *)this + 5) + 224LL),
      (PLIST_ENTRY)(v4 + 8),
      (PKSPIN_LOCK)(*((_QWORD *)this + 5) + 240LL));
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v9,
        9u,
        0x1Au,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
  }
  else
  {
    v5 = -1073741670;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v6 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v9,
        9u,
        0x19u,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
  }
  return v5;
}
