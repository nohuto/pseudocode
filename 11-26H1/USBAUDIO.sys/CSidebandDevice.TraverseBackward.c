/*
 * XREFs of ?TraverseBackward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?GetNodesInPath@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KKPEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ?AddConnectionToTravelStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@PEBUKSTOPOLOGY_CONNECTION@@@Z
 *     ?AddNodeListToNodeListStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@@Z
 *     ?AddNodeToNodeListStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@K@Z
 *     ?DeleteTopListFromNodeListStack@CSidebandDevice@@SAXPEAU_LIST_ENTRY@@@Z
 *     ?MoveNodesFromNodesListStackToList@CSidebandDevice@@SAXPEAU_LIST_ENTRY@@0@Z
 *     _scope_exit__lambda_41624085b4e50989a736788818b50e03____::_2_::scope_exit::_scope_exit
 *     _scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit
 *     _scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::TraverseBackward(
        struct _KSFILTER_DESCRIPTOR *a1,
        const struct KSTOPOLOGY_CONNECTION *a2,
        int a3,
        struct _LIST_ENTRY *a4)
{
  struct _KSFILTER_DESCRIPTOR *v4; // rsi
  char v5; // bl
  int v6; // r14d
  int v7; // edi
  unsigned int v9; // r15d
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v11; // rcx
  int v12; // edx
  const KSTOPOLOGY_CONNECTION *Connections; // r13
  unsigned int v14; // r14d
  ULONG ConnectionsCount; // r12d
  ULONG i; // esi
  const struct KSTOPOLOGY_CONNECTION *v17; // rdx
  unsigned int j; // esi
  __int64 v19; // [rsp+28h] [rbp-69h]
  _LIST_ENTRY *v20; // [rsp+58h] [rbp-39h] BYREF
  struct _LIST_ENTRY v21; // [rsp+60h] [rbp-31h] BYREF
  struct _LIST_ENTRY v22; // [rsp+70h] [rbp-21h] BYREF
  _LIST_ENTRY **v23; // [rsp+80h] [rbp-11h] BYREF
  char v24; // [rsp+88h] [rbp-9h]
  struct _LIST_ENTRY *v25; // [rsp+90h] [rbp-1h] BYREF
  char v26; // [rsp+98h] [rbp+7h]
  struct _LIST_ENTRY *v27; // [rsp+A0h] [rbp+Fh] BYREF
  char v28; // [rsp+A8h] [rbp+17h]

  v4 = a1;
  v21.Blink = &v21;
  v5 = 1;
  v21.Flink = &v21;
  v6 = a3;
  v26 = 1;
  v25 = &v21;
  v7 = CSidebandDevice::AddConnectionToTravelStack(&v21, a2);
  if ( v7 >= 0 )
  {
    v28 = 1;
    v22.Blink = &v22;
    v22.Flink = &v22;
    v27 = &v22;
    v7 = CSidebandDevice::AddNodeListToNodeListStack(&v22);
    if ( v7 >= 0 )
    {
      v9 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          Flink = v21.Flink;
          if ( v21.Flink == &v21 || v9 >= 0x3E8 )
          {
            goto LABEL_17;
          }
          if ( v21.Flink->Blink != &v21 || (v11 = v21.Flink->Flink, v21.Flink->Flink->Blink != v21.Flink) )
          {
            __fastfail(3u);
          }
          v21.Flink = v21.Flink->Flink;
          v11->Blink = &v21;
          ++v9;
          v20 = Flink;
          v12 = (int)Flink[1].Flink;
          v23 = &v20;
          v24 = 1;
          if ( v12 != -1 )
          {
            break;
          }
          if ( HIDWORD(Flink[1].Flink) == v6 )
          {
            CSidebandDevice::MoveNodesFromNodesListStackToList(&v22, a4);
            v7 = 0;
LABEL_41:
            scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v23);
            goto LABEL_17;
          }
          CSidebandDevice::DeleteTopListFromNodeListStack(&v22);
          v7 = -1073741275;
          scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v23);
        }
        v7 = CSidebandDevice::AddNodeToNodeListStack(&v22, v12);
        if ( v7 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v5 = 0;
          }
          if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v5,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              v19,
              9u,
              0x29u,
              (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
          }
          goto LABEL_41;
        }
        Connections = v4->Connections;
        v14 = 0;
        ConnectionsCount = v4->ConnectionsCount;
        for ( i = 0; i < ConnectionsCount; ++i )
        {
          v17 = &Connections[i];
          if ( v17->ToNode == LODWORD(v20[1].Flink) )
          {
            v7 = CSidebandDevice::AddConnectionToTravelStack(&v21, v17);
            if ( v7 < 0 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                || WPP_GLOBAL_Control->Level < 2u )
              {
                v5 = 0;
              }
              if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  v5,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  v19,
                  9u,
                  0x2Au,
                  (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
              }
              goto LABEL_41;
            }
            ++v14;
          }
        }
        if ( v14 > 1 )
        {
          for ( j = 0; j < v14; ++j )
          {
            v7 = CSidebandDevice::AddNodeListToNodeListStack(&v22);
            if ( v7 < 0 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                || WPP_GLOBAL_Control->Level < 2u )
              {
                v5 = 0;
              }
              if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  v5,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  v19,
                  9u,
                  0x2Bu,
                  (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
              }
              goto LABEL_41;
            }
          }
        }
        scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&v23);
        v4 = a1;
        v6 = a3;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v19,
        9u,
        0x28u,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
LABEL_17:
    scope_exit__lambda_41624085b4e50989a736788818b50e03____::_2_::scope_exit::_scope_exit((__int64)&v27);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v19,
        9u,
        0x27u,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
  }
  scope_exit__lambda_a16b11757b8cb69a258309176305b33d____::_2_::scope_exit::_scope_exit((__int64)&v25);
  return (unsigned int)v7;
}
