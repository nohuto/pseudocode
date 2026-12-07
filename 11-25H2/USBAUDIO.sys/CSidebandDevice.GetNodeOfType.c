/*
 * XREFs of ?GetNodeOfType@CSidebandDevice@@SAJKKPEAU_KSFILTER_DESCRIPTOR@@PEBU_GUID@@PEAK@Z
 * Callers:
 *     ?GetEndpointCapabilities@CSidebandDevice@@AEAAJKPEAU_SIDEBANDAUDIO_ENDPOINT_CAPABILITIES@@@Z
 *     ?GetMuteImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMutePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?GetVolumeImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?SetMute@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetVolume@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetNodesInPath@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KKPEAU_LIST_ENTRY@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::GetNodeOfType(
        int a1,
        int a2,
        struct _KSFILTER_DESCRIPTOR *a3,
        const struct _GUID *a4,
        unsigned int *a5)
{
  char v9; // bl
  char v10; // dl
  char v11; // r8
  int NodesInPath; // esi
  _LIST_ENTRY *Flink; // rdi
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  char v16; // dl
  char v17; // r8
  _LIST_ENTRY *v18; // rcx
  _LIST_ENTRY *Blink; // rax
  char v20; // dl
  __int64 v22; // [rsp+20h] [rbp-78h]
  struct _LIST_ENTRY P; // [rsp+60h] [rbp-38h] BYREF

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
      v22,
      9u,
      0x2Eu,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  P.Blink = &P;
  P.Flink = &P;
  NodesInPath = CSidebandDevice::GetNodesInPath(a3, a1, a2, &P);
  if ( NodesInPath >= 0 )
  {
    NodesInPath = -1073741275;
    while ( 1 )
    {
      Flink = P.Flink;
      if ( P.Flink == &P )
      {
        break;
      }
      v14 = *(const GUID **)((char *)&a3->NodeDescriptors->Type + a3->NodeDescriptorSize * LODWORD(P.Flink[1].Flink));
      v15 = *v14 - *(_QWORD *)&a4->Data1;
      if ( *v14 == *(_QWORD *)&a4->Data1 )
      {
        v15 = v14[1] - *(_QWORD *)a4->Data4;
      }
      if ( !v15 )
      {
        *a5 = (unsigned int)P.Flink[1].Flink;
        NodesInPath = 0;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v16 = 0;
      }
      if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v17 = 0;
      }
      if ( v16 || v17 )
      {
        WPP_RECORDER_AND_TRACE_SF_ddd(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          WPP_GLOBAL_Control->AutoLogContext,
          v22,
          9u,
          0x2Fu,
          (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
      }
      v18 = Flink->Flink;
      if ( Flink->Flink->Blink != Flink || (Blink = Flink->Blink, Blink->Flink != Flink) )
      {
        __fastfail(3u);
      }
      Blink->Flink = v18;
      v18->Blink = Blink;
      ExFreePool(Flink);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v20 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v20 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v20,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      9u,
      0x30u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  return (unsigned int)NodesInPath;
}
