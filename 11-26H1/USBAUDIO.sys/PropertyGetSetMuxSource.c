/*
 * XREFs of PropertyGetSetMuxSource
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DeviceRequestPowerUp
 *     QueuePropertyRequest
 */

__int64 __fastcall PropertyGetSetMuxSource(PIRP Irp, __int64 a2, _LIST_ENTRY *a3)
{
  int v3; // ebp
  unsigned int v7; // esi
  PKSFILTER FilterFromIrp; // rcx
  __int64 v9; // r14
  _DWORD *v10; // rax
  int v11; // ebp
  unsigned int v12; // edx
  PKSDEVICE Device; // rcx

  v3 = *(_DWORD *)(a2 + 20);
  v7 = -1073741811;
  FilterFromIrp = KsGetFilterFromIrp(Irp);
  if ( !FilterFromIrp )
  {
    return v7;
  }
  v9 = (__int64)&FilterFromIrp->Descriptor->NodeDescriptors[7 * *(unsigned int *)(a2 + 24)];
  if ( !v9 )
  {
    return 3221225860LL;
  }
  v10 = *(_DWORD **)(v9 + 128);
  if ( !v10 )
  {
    return 3221225860LL;
  }
  v11 = (v3 & 1) << 7;
  if ( v11 == 128 )
  {
    LODWORD(a3->Flink) = *v10;
LABEL_8:
    Irp->IoStatus.Information = 4LL;
    return 0;
  }
  v12 = v10[1];
  if ( v12 == 1 && LODWORD(a3->Flink) == 1 )
  {
    goto LABEL_8;
  }
  if ( v12 < LODWORD(a3->Flink) || !LODWORD(a3->Flink) )
  {
    return v7;
  }
  Device = KsGetDevice(FilterFromIrp);
  if ( *((_DWORD *)Device->Context + 134) == 1 )
  {
    v7 = (*(__int64 (__fastcall **)(PKSDEVICE, __int64, _QWORD, _LIST_ENTRY *))(v9 + 136))(Device, v9, v11 | 1u, a3);
    if ( (v7 & 0x80000000) == 0 )
    {
      **(_DWORD **)(v9 + 128) = a3->Flink;
      Irp->IoStatus.Information = 4LL;
    }
    return v7;
  }
  if ( DeviceRequestPowerUp((__int64)Device) < 0 )
  {
    return 3221225635LL;
  }
  else
  {
    return QueuePropertyRequest(Irp, (_LIST_ENTRY *)a2, a3, (_LIST_ENTRY *)PropertyGetSetMuxSource);
  }
}
