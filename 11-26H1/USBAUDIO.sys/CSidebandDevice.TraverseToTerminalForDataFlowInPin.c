/*
 * XREFs of ?TraverseToTerminalForDataFlowInPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@PEAK@Z
 * Callers:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 * Callees:
 *     ?AddConnectionToTravelStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@PEBUKSTOPOLOGY_CONNECTION@@@Z
 *     _scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit
 *     _scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::TraverseToTerminalForDataFlowInPin(
        struct _KSFILTER_DESCRIPTOR *a1,
        const struct KSTOPOLOGY_CONNECTION *a2,
        unsigned int *a3)
{
  char v3; // di
  int v4; // ebx
  unsigned int v5; // r13d
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v7; // rax
  bool v8; // zf
  struct _KSFILTER_DESCRIPTOR *v9; // r8
  ULONG v10; // ebx
  const KSTOPOLOGY_CONNECTION *Connections; // r12
  __int64 v12; // rdx
  char v13; // dl
  __int64 v15; // [rsp+20h] [rbp-60h]
  struct _LIST_ENTRY v16; // [rsp+50h] [rbp-30h] BYREF
  _LIST_ENTRY **v17; // [rsp+60h] [rbp-20h] BYREF
  char v18; // [rsp+68h] [rbp-18h]
  struct _LIST_ENTRY *v19; // [rsp+70h] [rbp-10h] BYREF
  char v20; // [rsp+78h] [rbp-8h]
  _LIST_ENTRY *v23; // [rsp+D8h] [rbp+58h] BYREF

  *a3 = -1;
  v16.Blink = &v16;
  v3 = 1;
  v16.Flink = &v16;
  v19 = &v16;
  v20 = 1;
  v4 = CSidebandDevice::AddConnectionToTravelStack(&v16, a2);
  if ( v4 >= 0 )
  {
    v5 = 0;
    while ( 1 )
    {
      Flink = v16.Flink;
      if ( v16.Flink == &v16 || v5 >= 0x3E8 )
      {
        break;
      }
      if ( v16.Flink->Blink != &v16 || (v7 = v16.Flink->Flink, v16.Flink->Flink->Blink != v16.Flink) )
      {
        __fastfail(3u);
      }
      v16.Flink = v16.Flink->Flink;
      v7->Blink = &v16;
      v23 = Flink;
      v8 = LODWORD(Flink[1].Blink) == -1;
      v17 = &v23;
      v18 = 1;
      if ( v8 )
      {
        *a3 = HIDWORD(Flink[1].Blink);
        scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v17);
        v4 = 0;
        goto LABEL_31;
      }
      v9 = a1;
      ++v5;
      v10 = 0;
      Connections = a1->Connections;
      while ( v10 < v9->ConnectionsCount )
      {
        v12 = v10;
        if ( Connections[v12].FromNode == LODWORD(Flink[1].Blink) )
        {
          if ( (int)CSidebandDevice::AddConnectionToTravelStack(&v16, &v9->Connections[v12]) < 0 )
          {
            v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
               && WPP_GLOBAL_Control->Level >= 2u;
            if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v13,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                v15,
                9u,
                0x6Fu,
                (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
            }
            break;
          }
          Flink = v23;
          v9 = a1;
        }
        ++v10;
      }
      scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v17);
    }
    scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit((__int64)&v19);
    return 3221226021LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v3 = 0;
    }
    if ( v3 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v3,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v15,
        9u,
        0x6Eu,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
LABEL_31:
    scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit((__int64)&v19);
    return (unsigned int)v4;
  }
}
