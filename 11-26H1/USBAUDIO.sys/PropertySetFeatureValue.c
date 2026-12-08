/*
 * XREFs of PropertySetFeatureValue
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DeviceRequestPowerUp
 *     QueuePropertyRequest
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall PropertySetFeatureValue(PIRP Irp, __int64 a2, _LIST_ENTRY *a3)
{
  PKSFILTER FilterFromIrp; // rax
  PKSFILTER v7; // rdi
  int v8; // ebp
  __int64 v9; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  const KSNODE_DESCRIPTOR *NodeDescriptors; // r13
  char v12; // dl
  _QWORD *Context; // r10
  unsigned int v15; // ecx
  const KSNODE_DESCRIPTOR *v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-78h]
  unsigned int v18; // [rsp+A8h] [rbp+10h] BYREF

  v18 = 0;
  FilterFromIrp = KsGetFilterFromIrp(Irp);
  v7 = FilterFromIrp;
  v8 = -1073741811;
  if ( !FilterFromIrp )
  {
    return (unsigned int)v8;
  }
  v9 = *(unsigned int *)(a2 + 24);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  NodeDescriptors = FilterFromIrp->Descriptor->NodeDescriptors;
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v12,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v17,
      0xAu,
      0xBu,
      (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
  }
  Context = v7->Context;
  if ( *(_DWORD *)(Context[2] + 536LL) == 1 )
  {
    v15 = *(_DWORD *)(a2 + 32);
    v16 = &NodeDescriptors[7 * v9];
    if ( v15 < HIDWORD(v16[3].Name) )
    {
      v8 = ((__int64 (__fastcall *)(_QWORD *, const KSNODE_DESCRIPTOR *, _QWORD, _LIST_ENTRY *, unsigned int, int, unsigned int *))v16[5].Name)(
             Context,
             v16,
             CurrentStackLocation->Parameters.Read.Length,
             a3,
             v15,
             1,
             &v18);
      if ( v8 >= 0 )
      {
        Irp->IoStatus.Information = v18;
      }
    }
    return (unsigned int)v8;
  }
  if ( DeviceRequestPowerUp((PKSDEVICE)v7->Context) < 0 )
  {
    return 3221225635LL;
  }
  else
  {
    return QueuePropertyRequest(Irp, (_LIST_ENTRY *)a2, a3, (_LIST_ENTRY *)PropertySetFeatureValue);
  }
}
