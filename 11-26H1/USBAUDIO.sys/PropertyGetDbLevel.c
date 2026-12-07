/*
 * XREFs of PropertyGetDbLevel
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF__guid_d
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 */

__int64 __fastcall PropertyGetDbLevel(PIRP Irp, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbp
  char v7; // bl
  char v8; // dl
  PKSFILTER FilterFromIrp; // rax
  __int64 v10; // rdi
  const KSNODE_DESCRIPTOR *NodeDescriptors; // rsi
  const GUID *Type; // r12
  char v13; // dl
  unsigned int v14; // edi
  __int64 v16; // [rsp+20h] [rbp-88h]
  __int64 v17; // [rsp+28h] [rbp-80h]
  __int64 v18; // [rsp+38h] [rbp-70h]

  v3 = *(unsigned int *)(a2 + 32);
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 9u)
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF__guid_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v16,
      v17,
      0x16u,
      v18,
      a2);
  }
  FilterFromIrp = KsGetFilterFromIrp(Irp);
  if ( !FilterFromIrp )
  {
    goto LABEL_14;
  }
  v10 = 7LL * *(unsigned int *)(a2 + 24);
  NodeDescriptors = FilterFromIrp->Descriptor->NodeDescriptors;
  Type = NodeDescriptors[v10 + 5].Type;
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 9u)
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v13,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v16,
      0xAu,
      0x17u,
      (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
  }
  if ( (unsigned int)v3 < HIDWORD(NodeDescriptors[v10 + 3].Name) )
  {
    v14 = 0;
    *a3 = *(_DWORD *)&Type[2 * v3].Data4[4];
    Irp->IoStatus.Information = 4LL;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 9u)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v16,
        0xAu,
        0x19u,
        (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
    }
  }
  else
  {
LABEL_14:
    v14 = -1073741808;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 9u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v16,
        0xAu,
        0x18u,
        (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
    }
  }
  return v14;
}
