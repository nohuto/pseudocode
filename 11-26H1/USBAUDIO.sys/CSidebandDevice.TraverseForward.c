/*
 * XREFs of ?TraverseForward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?GetNodesInPath@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KKPEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ?AddConnectionToTravelStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@PEBUKSTOPOLOGY_CONNECTION@@@Z
 *     ?AddNodeListToNodeListStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@@Z
 *     ?AddNodeToNodeListStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@K@Z
 *     ?DeleteTopListFromNodeListStack@CSidebandDevice@@SAXPEAU_LIST_ENTRY@@@Z
 *     ?MoveNodesFromNodesListStackToList@CSidebandDevice@@SAXPEAU_LIST_ENTRY@@0@Z
 *     _scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::TraverseForward(
        struct _KSFILTER_DESCRIPTOR *a1,
        const struct KSTOPOLOGY_CONNECTION *a2,
        int a3,
        struct _LIST_ENTRY *a4)
{
  struct _KSFILTER_DESCRIPTOR *v4; // rsi
  int v5; // r14d
  int v6; // edi
  char v7; // bl
  char v8; // bl
  unsigned int v9; // r15d
  char v10; // bl
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v12; // rcx
  int Blink; // edx
  const KSTOPOLOGY_CONNECTION *Connections; // r13
  unsigned int v15; // r14d
  ULONG ConnectionsCount; // r12d
  ULONG i; // esi
  const struct KSTOPOLOGY_CONNECTION *v18; // rdx
  unsigned int j; // esi
  _LIST_ENTRY *v20; // rcx
  _LIST_ENTRY *v21; // rax
  __int64 v23; // [rsp+28h] [rbp-49h]
  PVOID P; // [rsp+58h] [rbp-19h] BYREF
  struct _LIST_ENTRY v25; // [rsp+60h] [rbp-11h] BYREF
  struct _LIST_ENTRY v26; // [rsp+70h] [rbp-1h] BYREF
  PVOID *p_P; // [rsp+80h] [rbp+Fh] BYREF
  char v28; // [rsp+88h] [rbp+17h]

  v4 = a1;
  v25.Blink = &v25;
  v5 = a3;
  v25.Flink = &v25;
  v26.Blink = &v26;
  v26.Flink = &v26;
  v6 = CSidebandDevice::AddConnectionToTravelStack(&v25, a2);
  if ( v6 < 0 )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v23,
        9u,
        0x22u,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
    goto LABEL_64;
  }
  v6 = CSidebandDevice::AddNodeListToNodeListStack(&v26);
  if ( v6 >= 0 )
  {
    v9 = 0;
    P = 0LL;
    v10 = 1;
    while ( 1 )
    {
      while ( 1 )
      {
        Flink = v25.Flink;
        if ( v25.Flink == &v25 || v9 >= 0x3E8 )
        {
          goto LABEL_64;
        }
        if ( v25.Flink->Blink != &v25 || (v12 = v25.Flink->Flink, v25.Flink->Flink->Blink != v25.Flink) )
        {
LABEL_68:
          __fastfail(3u);
        }
        v25.Flink = v25.Flink->Flink;
        v12->Blink = &v25;
        ++v9;
        P = Flink;
        Blink = (int)Flink[1].Blink;
        p_P = &P;
        v28 = 1;
        if ( Blink != -1 )
        {
          break;
        }
        if ( HIDWORD(Flink[1].Blink) == v5 )
        {
          CSidebandDevice::MoveNodesFromNodesListStackToList(&v26, a4);
          v6 = 0;
          goto LABEL_63;
        }
        CSidebandDevice::DeleteTopListFromNodeListStack(&v26);
        v6 = -1073741275;
        scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&p_P);
      }
      v6 = CSidebandDevice::AddNodeToNodeListStack(&v26, Blink);
      if ( v6 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v10 = 0;
        }
        if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v10,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v23,
            9u,
            0x24u,
            (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
        }
        goto LABEL_63;
      }
      Connections = v4->Connections;
      v15 = 0;
      ConnectionsCount = v4->ConnectionsCount;
      for ( i = 0; i < ConnectionsCount; ++i )
      {
        v18 = &Connections[i];
        if ( v18->FromNode == *((_DWORD *)P + 6) )
        {
          v6 = CSidebandDevice::AddConnectionToTravelStack(&v25, v18);
          if ( v6 < 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              v10 = 0;
            }
            if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v10,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                v23,
                9u,
                0x25u,
                (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
            }
            goto LABEL_63;
          }
          ++v15;
        }
      }
      if ( v15 > 1 )
      {
        for ( j = 0; ; ++j )
        {
          if ( j >= v15 )
          {
            goto LABEL_40;
          }
          v6 = CSidebandDevice::AddNodeListToNodeListStack(&v26);
          if ( v6 < 0 )
          {
            break;
          }
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v10 = 0;
        }
        if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v10,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v23,
            9u,
            0x26u,
            (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
        }
LABEL_63:
        scope_exit__lambda_e1a03c7d470e441fd7c9b607c19800fd____::_2_::scope_exit::_scope_exit((__int64)&p_P);
        goto LABEL_64;
      }
LABEL_40:
      ExFreePool(P);
      v4 = a1;
      v5 = a3;
    }
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 2u;
  if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      9u,
      0x23u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
LABEL_64:
  while ( 1 )
  {
    v20 = v25.Flink;
    if ( v25.Flink == &v25 )
    {
      break;
    }
    if ( v25.Flink->Blink != &v25 )
    {
      goto LABEL_68;
    }
    v21 = v25.Flink->Flink;
    if ( v25.Flink->Flink->Blink != v25.Flink )
    {
      goto LABEL_68;
    }
    v25.Flink = v25.Flink->Flink;
    v21->Blink = &v25;
    ExFreePool(v20);
  }
  while ( v26.Flink != &v26 )
  {
    CSidebandDevice::DeleteTopListFromNodeListStack(&v26);
  }
  return (unsigned int)v6;
}
