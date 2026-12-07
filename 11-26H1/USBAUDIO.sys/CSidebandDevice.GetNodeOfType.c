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
  _QWORD *v13; // rdi
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  char v16; // dl
  char v17; // r8
  __int64 v18; // rcx
  _QWORD *v19; // rax
  char v20; // dl
  __int64 v22; // [rsp+20h] [rbp-98h]
  PVOID P[11]; // [rsp+60h] [rbp-58h] BYREF

  *(_OWORD *)P = 0LL;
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
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  P[1] = P;
  P[0] = P;
  NodesInPath = CSidebandDevice::GetNodesInPath(a3, a1, a2, (struct _LIST_ENTRY *)P);
  if ( NodesInPath >= 0 )
  {
    NodesInPath = -1073741275;
    while ( 1 )
    {
      v13 = P[0];
      if ( P[0] == P )
      {
        break;
      }
      v14 = *(const GUID **)((char *)&a3->NodeDescriptors->Type + a3->NodeDescriptorSize * *((_DWORD *)P[0] + 4));
      v15 = *v14 - *(_QWORD *)&a4->Data1;
      if ( *v14 == *(_QWORD *)&a4->Data1 )
      {
        v15 = v14[1] - *(_QWORD *)a4->Data4;
      }
      if ( !v15 )
      {
        *a5 = *((_DWORD *)P[0] + 4);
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
          (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
      }
      v18 = *v13;
      if ( *(_QWORD **)(*v13 + 8LL) != v13 || (v19 = (_QWORD *)v13[1], (_QWORD *)*v19 != v13) )
      {
        __fastfail(3u);
      }
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      ExFreePool(v13);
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
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return (unsigned int)NodesInPath;
}
