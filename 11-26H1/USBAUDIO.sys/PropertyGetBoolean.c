/*
 * XREFs of PropertyGetBoolean
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF__guid_d
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 */

__int64 __fastcall PropertyGetBoolean(_IRP *a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbp
  PKSFILTER FilterFromIrp; // rsi
  char v8; // bl
  char v9; // dl
  unsigned int v10; // edi
  __int64 v12; // rdi
  const KSNODE_DESCRIPTOR *NodeDescriptors; // rsi
  const GUID *Type; // r15
  char v15; // dl
  __int64 v16; // [rsp+20h] [rbp-88h]
  __int64 v17; // [rsp+28h] [rbp-80h]
  __int64 v18; // [rsp+38h] [rbp-70h]

  v3 = *(unsigned int *)(a2 + 32);
  FilterFromIrp = KsGetFilterFromIrp(a1);
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 9u)
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF__guid_d(
      WPP_GLOBAL_Control->Logger,
      v9,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v16,
      v17,
      0xFu,
      v18,
      a2);
  }
  if ( !FilterFromIrp )
  {
    goto LABEL_8;
  }
  v12 = 7LL * *(unsigned int *)(a2 + 24);
  NodeDescriptors = FilterFromIrp->Descriptor->NodeDescriptors;
  Type = NodeDescriptors[v12 + 5].Type;
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 9u)
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v15,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v16,
      0xAu,
      0x10u,
      (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
  }
  if ( (unsigned int)v3 < HIDWORD(NodeDescriptors[v12 + 3].Name) )
  {
    v10 = 0;
    *a3 = Type[v3].Data4[4];
    a1->IoStatus.Information = 4LL;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 9u)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v16,
        0xAu,
        0x12u,
        (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
    }
  }
  else
  {
LABEL_8:
    v10 = -1073741808;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 9u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v16,
        0xAu,
        0x11u,
        (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
    }
  }
  return v10;
}
