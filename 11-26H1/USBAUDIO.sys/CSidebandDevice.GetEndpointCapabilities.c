/*
 * XREFs of ?GetEndpointCapabilities@CSidebandDevice@@AEAAJKPEAU_SIDEBANDAUDIO_ENDPOINT_CAPABILITIES@@@Z
 * Callers:
 *     ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetNodeOfType@CSidebandDevice@@SAJKKPEAU_KSFILTER_DESCRIPTOR@@PEBU_GUID@@PEAK@Z
 *     ?GetSidetoneNodes@CSidebandDevice@@SAJKPEAU_KSFILTER_DESCRIPTOR@@PEAK1@Z
 *     ?IsFeedbackSupported@CSidebandDevice@@AEAAJPEAU_KSDEVICE@@KPEAH@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::GetEndpointCapabilities(
        CSidebandDevice *this,
        int a2,
        struct _SIDEBANDAUDIO_ENDPOINT_CAPABILITIES *a3)
{
  struct _KSFILTER_DESCRIPTOR *v6; // rsi
  char v7; // bl
  char v8; // dl
  char v9; // r8
  int BridgePinForDataPin; // edi
  unsigned int v11; // edi
  int NodeOfType; // eax
  char v13; // dl
  char v14; // dl
  int v15; // eax
  char v16; // dl
  char v17; // dl
  int SidetoneNodes; // eax
  char v19; // dl
  char v20; // dl
  int v21; // ecx
  char v22; // dl
  char v23; // dl
  char v24; // dl
  unsigned int *v26; // [rsp+20h] [rbp-50h]
  unsigned int *v27; // [rsp+20h] [rbp-50h]
  unsigned int *v28; // [rsp+20h] [rbp-50h]
  __int64 v29; // [rsp+28h] [rbp-48h]
  unsigned int v30; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v31; // [rsp+64h] [rbp-Ch] BYREF
  unsigned int v32; // [rsp+68h] [rbp-8h] BYREF
  int v33; // [rsp+6Ch] [rbp-4h] BYREF
  unsigned int v34; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v35; // [rsp+C8h] [rbp+58h] BYREF

  v6 = (struct _KSFILTER_DESCRIPTOR *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 128LL);
  v34 = -1;
  v35 = -1;
  v33 = 0;
  v30 = -1;
  v31 = -1;
  v32 = -1;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v26,
      9u,
      0x44u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  BridgePinForDataPin = CSidebandDevice::GetBridgePinForDataPin(v6, a2, &v34);
  if ( BridgePinForDataPin >= 0 )
  {
    v11 = v34;
    NodeOfType = CSidebandDevice::GetNodeOfType(v34, a2, v6, &GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1, &v35);
    if ( NodeOfType < 0 )
    {
      if ( NodeOfType == -1073741275 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v14 = 0;
        }
        if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_dd(
            WPP_GLOBAL_Control->Logger,
            v14,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v27,
            v29,
            0x47u,
            (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
        }
      }
    }
    else
    {
      a3->Volume = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v13 = 0;
      }
      if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_ddd(
          WPP_GLOBAL_Control->Logger,
          v13,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v27,
          9u,
          0x46u,
          (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
      }
    }
    v15 = CSidebandDevice::GetNodeOfType(v11, a2, v6, &GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1, &v30);
    if ( v15 < 0 )
    {
      if ( v15 == -1073741275 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v17 = 0;
        }
        if ( v17 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_dd(
            WPP_GLOBAL_Control->Logger,
            v17,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v28,
            v29,
            0x49u,
            (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
        }
      }
    }
    else
    {
      a3->Mute = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v16 = 0;
      }
      if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_ddd(
          WPP_GLOBAL_Control->Logger,
          v16,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v28,
          9u,
          0x48u,
          (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
      }
    }
    SidetoneNodes = CSidebandDevice::GetSidetoneNodes(v11, v6, &v32, &v31);
    if ( SidetoneNodes < 0 )
    {
      if ( SidetoneNodes == -1073741275 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v20 = 0;
        }
        if ( v20 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v20,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v28,
            9u,
            0x4Bu,
            (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
        }
      }
    }
    else
    {
      a3->Sidetone = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v19 = 0;
      }
      if ( v19 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v19,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v28,
          v29,
          0x4Au,
          (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
      }
    }
    BridgePinForDataPin = CSidebandDevice::IsFeedbackSupported(this, *((struct _KSDEVICE **)this + 4), a2, &v33);
    if ( BridgePinForDataPin >= 0 )
    {
      v21 = v33;
      a3->Feedback = v33;
      if ( v21 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v22 = 0;
        }
        if ( v22 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v28,
            9u,
            0x4Cu,
            (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v23 = 0;
        }
        if ( v23 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v23,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v28,
            9u,
            0x4Du,
            (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
        }
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v24 || v7 )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v24,
        v7,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v28,
        9u,
        0x4Eu,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v26,
        9u,
        0x45u,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
  }
  return (unsigned int)BridgePinForDataPin;
}
