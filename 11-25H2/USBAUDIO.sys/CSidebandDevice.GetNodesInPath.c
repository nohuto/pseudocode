/*
 * XREFs of ?GetNodesInPath@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KKPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?GetNodeOfType@CSidebandDevice@@SAJKKPEAU_KSFILTER_DESCRIPTOR@@PEBU_GUID@@PEAK@Z
 *     ?GetSidetoneNodes@CSidebandDevice@@SAJKPEAU_KSFILTER_DESCRIPTOR@@PEAK1@Z
 *     ?ValidateSupportedSidebandTopologyPathNodes@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@KK@Z
 * Callees:
 *     ?TraverseBackward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 *     ?TraverseForward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::GetNodesInPath(
        struct _KSFILTER_DESCRIPTOR *a1,
        int a2,
        int a3,
        struct _LIST_ENTRY *a4)
{
  int v8; // esi
  char v9; // bl
  char v10; // dl
  char v11; // r8
  ULONG i; // edi
  const KSTOPOLOGY_CONNECTION *v13; // rdx
  int v14; // eax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v16; // rdx
  _LIST_ENTRY *Blink; // rax
  char v18; // dl
  __int64 v20; // [rsp+20h] [rbp-58h]

  v8 = -1073741275;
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
      v20,
      9u,
      0x2Cu,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  for ( i = 0; i < a1->ConnectionsCount; ++i )
  {
    v13 = &a1->Connections[i];
    if ( v13->ToNode == -1 && v13->ToNodePin == a2 )
    {
      v14 = CSidebandDevice::TraverseBackward(a1, v13, a3, a4);
    }
    else
    {
      if ( v13->FromNode != -1 || v13->FromNodePin != a2 )
      {
        goto LABEL_19;
      }
      v14 = CSidebandDevice::TraverseForward(a1, v13, a3, a4);
    }
    v8 = v14;
LABEL_19:
    if ( v8 >= 0 )
    {
      goto LABEL_26;
    }
  }
  while ( 1 )
  {
    Flink = a4->Flink;
    if ( a4->Flink == a4 )
    {
      break;
    }
    v16 = Flink->Flink;
    if ( Flink->Flink->Blink != Flink || (Blink = Flink->Blink, Blink->Flink != Flink) )
    {
      __fastfail(3u);
    }
    Blink->Flink = v16;
    v16->Blink = Blink;
    ExFreePool(Flink);
  }
LABEL_26:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v18 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      v20,
      9u,
      0x2Du,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  return (unsigned int)v8;
}
