/*
 * XREFs of ?IsSupportedSidebandTopology@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@@Z
 * Callers:
 *     IsSupportedSidebandTopology
 * Callees:
 *     ?FindConnectedCapturePin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?ValidateSupportedSidebandTopologyEndpointCategory@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     ?ValidateSupportedSidebandTopologyPathNodes@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@KK@Z
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::IsSupportedSidebandTopology(struct _KSFILTER_DESCRIPTOR *a1)
{
  unsigned int v1; // esi
  unsigned int v2; // edx
  char v4; // bl
  int v5; // eax
  unsigned int v6; // r12d
  unsigned int v7; // r13d
  unsigned int v8; // r15d
  unsigned int v9; // r14d
  ULONG v10; // ebp
  __int64 v11; // r9
  __int64 v12; // r10
  const KSPIN_DESCRIPTOR_EX *PinDescriptors; // r15
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // rax
  char v17; // dl
  char v18; // r8
  int v19; // eax
  __int64 v20; // rax
  char v21; // dl
  char v22; // r8
  int v23; // eax
  int ConnectedCapturePin; // eax
  int v25; // ecx
  unsigned int v26; // ecx
  __int64 v28; // [rsp+20h] [rbp-98h]
  __int64 v29; // [rsp+28h] [rbp-90h]
  int v30; // [rsp+60h] [rbp-58h]
  unsigned int v31; // [rsp+64h] [rbp-54h]
  unsigned int v32[20]; // [rsp+68h] [rbp-50h] BYREF
  unsigned int v33; // [rsp+C0h] [rbp+8h]
  unsigned int v34; // [rsp+C8h] [rbp+10h] BYREF
  unsigned int v35; // [rsp+D0h] [rbp+18h] BYREF
  unsigned int v36; // [rsp+D8h] [rbp+20h]

  v1 = -1;
  v33 = 0;
  v2 = 0;
  v34 = -1;
  v35 = -1;
  v4 = 1;
  v32[0] = -1;
  v5 = 0;
  v6 = 0;
  v30 = 0;
  v7 = 0;
  v8 = 0;
  v9 = -1;
  v36 = 0;
  v10 = 0;
  v31 = -1;
  if ( !a1->PinDescriptorsCount )
  {
    goto LABEL_84;
  }
  v11 = *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4;
  v12 = *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1;
  do
  {
    PinDescriptors = a1->PinDescriptors;
    v14 = a1->PinDescriptorSize * v10;
    v15 = v14;
    if ( *(KSPIN_COMMUNICATION *)((char *)&PinDescriptors->PinDescriptor.Communication + v14) != KSPIN_COMMUNICATION_BRIDGE )
    {
      v16 = *(__int64 *)((char *)&PinDescriptors->PinDescriptor.DataRanges + v14);
      if ( *(_QWORD *)(*(_QWORD *)v16 + 32LL) != v12 || *(_QWORD *)(*(_QWORD *)v16 + 40LL) != v11 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v17 = 0;
        }
        if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v18 = 0;
        }
        if ( v17 || v18 )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v17,
            v18,
            WPP_GLOBAL_Control->AutoLogContext,
            v28,
            9u,
            0x3Au,
            (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
          v11 = *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4;
          v12 = *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1;
        }
        v19 = *(KSPIN_DATAFLOW *)((char *)&PinDescriptors->PinDescriptor.DataFlow + v15);
        if ( v19 == 1 )
        {
          ++v6;
          v1 = v10;
        }
        else if ( v19 == 2 )
        {
          ++v7;
          v31 = v10;
        }
      }
    }
    if ( *(KSPIN_COMMUNICATION *)((char *)&PinDescriptors->PinDescriptor.Communication + v15) != KSPIN_COMMUNICATION_BRIDGE )
    {
      goto LABEL_35;
    }
    v20 = *(__int64 *)((char *)&PinDescriptors->PinDescriptor.DataRanges + v15);
    if ( *(_QWORD *)(*(_QWORD *)v20 + 32LL) != v12 || *(_QWORD *)(*(_QWORD *)v20 + 40LL) != v11 )
    {
      goto LABEL_35;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v22 = 0;
    }
    if ( v21 || v22 )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        WPP_GLOBAL_Control->AutoLogContext,
        v28,
        9u,
        0x3Bu,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
      v11 = *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4;
      v12 = *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1;
    }
    v23 = *(KSPIN_DATAFLOW *)((char *)&PinDescriptors->PinDescriptor.DataFlow + v15);
    if ( v23 == 1 )
    {
      ++v36;
LABEL_35:
      v8 = v33;
      goto LABEL_36;
    }
    if ( v23 != 2 )
    {
      goto LABEL_35;
    }
    v8 = ++v33;
    ConnectedCapturePin = CSidebandDevice::FindConnectedCapturePin(a1, v10, v32);
    v25 = v30;
    v11 = *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4;
    v12 = *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1;
    if ( ConnectedCapturePin >= 0 )
    {
      v25 = 1;
    }
    v30 = v25;
LABEL_36:
    ++v10;
  }
  while ( v10 < a1->PinDescriptorsCount );
  if ( v6 > 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v28,
        9u,
        0x3Cu,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
    return 0LL;
  }
  if ( v6 == 1 )
  {
    if ( (int)CSidebandDevice::GetBridgePinForDataPin(a1, v1, &v34) < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v4 = 0;
      }
      if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v4,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v28,
          v29,
          0x3Du,
          (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
      }
      return 0LL;
    }
    if ( !(unsigned int)CSidebandDevice::ValidateSupportedSidebandTopologyEndpointCategory(a1, v34)
      || !(unsigned int)CSidebandDevice::ValidateSupportedSidebandTopologyPathNodes(a1, v1, v34) )
    {
      return 0LL;
    }
  }
  if ( v7 > 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v28,
        9u,
        0x3Eu,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
    return 0LL;
  }
  if ( v7 == 1 )
  {
    if ( (int)CSidebandDevice::GetBridgePinForDataPin(a1, v31, &v35) < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v4 = 0;
      }
      if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v4,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v28,
          v29,
          0x3Fu,
          (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
      }
      return 0LL;
    }
    v9 = v35;
    if ( !(unsigned int)CSidebandDevice::ValidateSupportedSidebandTopologyEndpointCategory(a1, v35)
      || !(unsigned int)CSidebandDevice::ValidateSupportedSidebandTopologyPathNodes(a1, v31, v9) )
    {
      return 0LL;
    }
  }
  else
  {
    v9 = v35;
  }
  v1 = v32[0];
  v2 = v36;
  v5 = v30;
LABEL_84:
  v26 = 1;
  if ( v5 && v1 != v9 )
  {
    v26 = 2;
  }
  if ( v8 <= 1 && v2 <= v26 )
  {
    return 1LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v4 = 0;
  }
  if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v28,
      9u,
      0x40u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return 0LL;
}
