/*
 * XREFs of ?GetSidetoneNodes@CSidebandDevice@@SAJKPEAU_KSFILTER_DESCRIPTOR@@PEAK1@Z
 * Callers:
 *     ?GetEndpointCapabilities@CSidebandDevice@@AEAAJKPEAU_SIDEBANDAUDIO_ENDPOINT_CAPABILITIES@@@Z
 *     ?GetSidetoneImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSidetoneVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?SetSidetone@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?FindConnectedCapturePin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetNodesInPath@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KKPEAU_LIST_ENTRY@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::GetSidetoneNodes(
        unsigned int a1,
        struct _KSFILTER_DESCRIPTOR *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  int ConnectedCapturePin; // ebx
  char v9; // di
  char v10; // dl
  char v11; // r8
  ULONG ConnectionsCount; // r8d
  const KSTOPOLOGY_CONNECTION *Connections; // r9
  int v14; // ecx
  ULONG i; // eax
  char v16; // dl
  int v17; // ebp
  _LIST_ENTRY *Flink; // rbx
  char v19; // dl
  char v20; // r8
  _QWORD *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  _LIST_ENTRY *v24; // rcx
  _LIST_ENTRY *Blink; // rax
  _DWORD *v26; // rax
  char v27; // dl
  __int64 v29; // [rsp+20h] [rbp-88h]
  struct _LIST_ENTRY P[4]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v31; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int *v32; // [rsp+C0h] [rbp+18h]

  v32 = a3;
  v4 = -1;
  v31 = -1;
  ConnectedCapturePin = -1073741275;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      v29,
      9u,
      0x31u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  ConnectionsCount = a2->ConnectionsCount;
  if ( ConnectionsCount )
  {
    Connections = a2->Connections;
    v14 = 0;
    for ( i = 0; i < ConnectionsCount; ++i )
    {
      if ( Connections[i].ToNode == -1 && Connections[i].ToNodePin == a1 )
      {
        v14 = 1;
      }
    }
    if ( v14 )
    {
      ConnectedCapturePin = CSidebandDevice::FindConnectedCapturePin(a2, a1, &v31);
      if ( ConnectedCapturePin >= 0 )
      {
        P[0].Blink = P;
        P[0].Flink = P;
        v17 = -1;
        if ( (int)CSidebandDevice::GetNodesInPath(a2, v31, a1, P) < 0 )
        {
          goto LABEL_55;
        }
        while ( 1 )
        {
          Flink = P[0].Flink;
          if ( P[0].Flink == P )
          {
            break;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v19 = 0;
          }
          if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v20 = 0;
          }
          if ( v19 || v20 )
          {
            WPP_RECORDER_AND_TRACE_SF_ddd(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              WPP_GLOBAL_Control->AutoLogContext,
              v29,
              9u,
              0x33u,
              (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
          }
          v21 = *(const GUID **)((char *)&a2->NodeDescriptors->Type + a2->NodeDescriptorSize * LODWORD(Flink[1].Flink));
          v22 = *v21 - *(_QWORD *)&GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1.Data1;
          if ( *v21 == *(_QWORD *)&GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1.Data1 )
          {
            v22 = v21[1] - *(_QWORD *)GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1.Data4;
          }
          if ( !v22 && v17 == -1 )
          {
            v17 = (int)Flink[1].Flink;
          }
          v23 = *v21 - *(_QWORD *)&GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1.Data1;
          if ( *v21 == *(_QWORD *)&GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1.Data1 )
          {
            v23 = v21[1] - *(_QWORD *)GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1.Data4;
          }
          if ( !v23 && v4 == -1 )
          {
            v4 = (unsigned int)Flink[1].Flink;
          }
          v24 = Flink->Flink;
          if ( Flink->Flink->Blink != Flink || (Blink = Flink->Blink, Blink->Flink != Flink) )
          {
            __fastfail(3u);
          }
          Blink->Flink = v24;
          v24->Blink = Blink;
          ExFreePool(Flink);
        }
        if ( v17 == -1 && v4 == -1 )
        {
LABEL_55:
          ConnectedCapturePin = -1073741275;
        }
        else
        {
          v26 = v32;
          ConnectedCapturePin = 0;
          *a4 = v4;
          *v26 = v17;
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v16 = 0;
        }
        if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v16,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v29,
            9u,
            0x32u,
            (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v27 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v27 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v27,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      v29,
      9u,
      0x34u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return (unsigned int)ConnectedCapturePin;
}
