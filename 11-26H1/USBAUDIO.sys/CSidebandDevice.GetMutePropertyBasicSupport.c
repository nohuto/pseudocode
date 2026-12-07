/*
 * XREFs of ?GetMutePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 * Callers:
 *     ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMutePropertyValues@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetNodeOfType@CSidebandDevice@@SAJKKPEAU_KSFILTER_DESCRIPTOR@@PEBU_GUID@@PEAK@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     PropertyGetBooleanBasicSupportSideband
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::GetMutePropertyBasicSupport(
        CSidebandDevice *this,
        int a2,
        unsigned int *a3,
        __int64 a4)
{
  __int64 v7; // rax
  __int64 v9; // rbp
  char v10; // bl
  char v11; // dl
  char v12; // r8
  int PinFromEpIndex; // edi
  char v14; // dl
  char v15; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // dl
  unsigned int *v21; // [rsp+20h] [rbp-88h]
  USHORT v22; // [rsp+30h] [rbp-78h]
  unsigned int v23; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v24; // [rsp+54h] [rbp-54h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v25; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v26; // [rsp+B0h] [rbp+8h] BYREF

  v26 = -1;
  v23 = -1;
  v24 = -1;
  v7 = *((_QWORD *)this + 4);
  v25 = 0LL;
  v9 = *(_QWORD *)(v7 + 16);
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v21,
      9u,
      0x8Au,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, a2, &v26, &v25);
  if ( PinFromEpIndex >= 0 )
  {
    PinFromEpIndex = CSidebandDevice::GetBridgePinForDataPin((struct _KSFILTER_DESCRIPTOR *)(v9 + 128), v26, &v23);
    if ( PinFromEpIndex >= 0 )
    {
      PinFromEpIndex = CSidebandDevice::GetNodeOfType(
                         v23,
                         v26,
                         (struct _KSFILTER_DESCRIPTOR *)(v9 + 128),
                         &GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1,
                         &v24);
      if ( PinFromEpIndex >= 0 )
      {
        PinFromEpIndex = PropertyGetBooleanBasicSupportSideband(
                           *(_QWORD *)(v9 + 200) + *(_DWORD *)(v9 + 196) * v24,
                           (int *)a3,
                           a4);
        if ( PinFromEpIndex >= 0 )
        {
          goto LABEL_45;
        }
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v14 = 0;
        }
        v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v14 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_45;
        }
        v22 = 142;
      }
      else
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v14 = 0;
        }
        v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v14 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_45;
        }
        v22 = 141;
      }
    }
    else
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v14 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_45;
      }
      v22 = 140;
    }
    AutoLogContext = v18->AutoLogContext;
    Logger = v18->Logger;
    goto LABEL_19;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v14 = 0;
  }
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
    Logger = WPP_GLOBAL_Control->Logger;
    v22 = 139;
LABEL_19:
    WPP_RECORDER_AND_TRACE_SF_d(
      Logger,
      v14,
      v15,
      AutoLogContext,
      (__int64)v21,
      9u,
      v22,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
LABEL_45:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v19 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v19 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v19,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v21,
      9u,
      0x8Fu,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return (unsigned int)PinFromEpIndex;
}
