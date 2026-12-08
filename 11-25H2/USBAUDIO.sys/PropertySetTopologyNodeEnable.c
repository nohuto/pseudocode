/*
 * XREFs of PropertySetTopologyNodeEnable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DeviceRequestPowerUp
 *     QueuePropertyRequest
 */

__int64 __fastcall PropertySetTopologyNodeEnable(PIRP Irp, __int64 a2, _LIST_ENTRY *a3)
{
  PKSFILTER FilterFromIrp; // rax
  int v7; // r10d
  struct _KSDEVICE *Context; // rcx
  __int64 v9; // rbx

  FilterFromIrp = KsGetFilterFromIrp(Irp);
  v7 = -1073741811;
  if ( !FilterFromIrp )
  {
    return (unsigned int)v7;
  }
  Context = (struct _KSDEVICE *)FilterFromIrp->Context;
  v9 = (__int64)&FilterFromIrp->Descriptor->NodeDescriptors[7 * *(unsigned int *)(a2 + 24)];
  if ( *((_DWORD *)Context->Context + 134) == 1 )
  {
    Irp->IoStatus.Information = 1LL;
    if ( *(_BYTE *)(v9 + 72) )
    {
      if ( LOBYTE(a3->Flink) == *(_BYTE *)(v9 + 73) )
      {
        return 0;
      }
      else
      {
        v7 = (*(__int64 (__fastcall **)(struct _KSDEVICE *, __int64, __int64, _LIST_ENTRY *))(v9 + 144))(
               Context,
               v9,
               1LL,
               a3);
        if ( v7 >= 0 )
        {
          *(_BYTE *)(v9 + 73) = a3->Flink;
        }
      }
    }
    return (unsigned int)v7;
  }
  if ( DeviceRequestPowerUp(Context) < 0 )
  {
    return 3221225635LL;
  }
  else
  {
    return QueuePropertyRequest(Irp, (_LIST_ENTRY *)a2, a3, (_LIST_ENTRY *)PropertySetTopologyNodeEnable);
  }
}
