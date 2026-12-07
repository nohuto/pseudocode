/*
 * XREFs of PciBus_QueryPower
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciBus_QueryPower(PIRP Irp, __int64 a2, __int64 a3)
{
  int v3; // r9d
  __int64 v4; // rax
  int v6; // eax

  if ( *(_DWORD *)(a3 + 4) != 1 )
  {
    goto LABEL_7;
  }
  v3 = *(_DWORD *)(a2 + 16);
  if ( v3 )
  {
    if ( v3 != 1 )
    {
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  v4 = *(_QWORD *)(a3 + 144);
  if ( v4 && *(_BYTE *)(v4 + 12) == 2
    || !*(_QWORD *)(a3 + 416)
    || (v6 = *(_DWORD *)(a2 + 24), v6 >= 6)
    || *(_DWORD *)(a3 + 388) >= v6 )
  {
LABEL_6:
    Irp->IoStatus.Status = 0;
LABEL_7:
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), Irp);
  }
  Irp->IoStatus.Status = -1073741823;
  IofCompleteRequest(Irp, 0);
  return STATUS_UNSUCCESSFUL;
}
