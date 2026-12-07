/*
 * XREFs of ?TraverseToCaptureBridgePin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@PEAK@Z
 * Callers:
 *     ?FindConnectedCapturePin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 * Callees:
 *     ?AddConnectionToTravelStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@PEBUKSTOPOLOGY_CONNECTION@@@Z
 *     _scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit
 *     _scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::TraverseToCaptureBridgePin(
        struct _KSFILTER_DESCRIPTOR *a1,
        const struct KSTOPOLOGY_CONNECTION *a2,
        unsigned int *a3)
{
  char v4; // bl
  int v5; // edi
  unsigned int i; // ecx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v9; // rax
  bool v10; // zf
  unsigned int Flink_high; // ecx
  __int64 v12; // rdx
  const KSPIN_DESCRIPTOR_EX *PinDescriptors; // rax
  ULONG j; // esi
  char v15; // dl
  __int64 v16; // [rsp+20h] [rbp-49h]
  _LIST_ENTRY *v17; // [rsp+50h] [rbp-19h] BYREF
  struct _LIST_ENTRY v18; // [rsp+58h] [rbp-11h] BYREF
  _LIST_ENTRY **v19; // [rsp+68h] [rbp-1h] BYREF
  char v20; // [rsp+70h] [rbp+7h]
  struct _LIST_ENTRY *v21; // [rsp+78h] [rbp+Fh] BYREF
  char v22; // [rsp+80h] [rbp+17h]
  unsigned int v24; // [rsp+E8h] [rbp+7Fh]

  *a3 = -1;
  v18.Blink = &v18;
  v4 = 1;
  v18.Flink = &v18;
  v22 = 1;
  v21 = &v18;
  v5 = CSidebandDevice::AddConnectionToTravelStack(&v18, a2);
  if ( v5 >= 0 )
  {
    for ( i = 0; ; i = v24 )
    {
      Flink = v18.Flink;
      if ( v18.Flink == &v18 || i >= 0x3E8 )
      {
        break;
      }
      if ( v18.Flink->Blink != &v18 || (v9 = v18.Flink->Flink, v18.Flink->Flink->Blink != v18.Flink) )
      {
        __fastfail(3u);
      }
      v18.Flink = v18.Flink->Flink;
      v24 = i + 1;
      v9->Blink = &v18;
      v17 = Flink;
      v10 = LODWORD(Flink[1].Flink) == -1;
      v19 = &v17;
      v20 = 1;
      if ( v10 )
      {
        Flink_high = HIDWORD(Flink[1].Flink);
        v12 = a1->PinDescriptorSize * Flink_high;
        PinDescriptors = a1->PinDescriptors;
        if ( *(KSPIN_COMMUNICATION *)((char *)&PinDescriptors->PinDescriptor.Communication + v12) == KSPIN_COMMUNICATION_BRIDGE
          && *(KSPIN_DATAFLOW *)((char *)&PinDescriptors->PinDescriptor.DataFlow + v12) == KSPIN_DATAFLOW_IN )
        {
          v5 = 0;
          *a3 = Flink_high;
          scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v19);
          break;
        }
      }
      else
      {
        for ( j = 0; j < a1->ConnectionsCount; ++j )
        {
          if ( a1->Connections[j].ToNode == LODWORD(Flink[1].Flink) )
          {
            v5 = CSidebandDevice::AddConnectionToTravelStack(&v18, &a1->Connections[j]);
            if ( v5 < 0 )
            {
              v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
                 && WPP_GLOBAL_Control->Level >= 2u;
              if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  v15,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  v16,
                  9u,
                  0x39u,
                  (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
              }
              break;
            }
            Flink = v17;
          }
        }
      }
      scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v19);
    }
  }
  else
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
        v16,
        9u,
        0x38u,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
  }
  scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit((__int64)&v21);
  return (unsigned int)v5;
}
