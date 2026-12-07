/*
 * XREFs of PropertySetCopyProtection
 * Callers:
 *     PropertyDrmAudioStream_SetContentId
 * Callees:
 *     WalkConnectionsToTerminal
 */

__int64 __fastcall PropertySetCopyProtection(PIRP Irp, unsigned int *a2)
{
  PKSFILTER FilterFromIrp; // rbx
  PKSPIN PinFromIrp; // rax
  int v6; // r8d
  PKSPIN v7; // r14
  const KSFILTER_DESCRIPTOR *Descriptor; // rdx
  ULONG v9; // ebx
  ULONG ConnectionsCount; // edi
  const KSTOPOLOGY_CONNECTION *Connections; // rbp
  const KSTOPOLOGY_CONNECTION *v12; // rdx

  FilterFromIrp = KsGetFilterFromIrp(Irp);
  PinFromIrp = KsGetPinFromIrp(Irp);
  v6 = 0;
  v7 = PinFromIrp;
  if ( FilterFromIrp )
  {
    Descriptor = FilterFromIrp->Descriptor;
    v9 = 0;
    ConnectionsCount = Descriptor->ConnectionsCount;
    Connections = Descriptor->Connections;
    if ( ConnectionsCount )
    {
      do
      {
        v12 = &Connections[v9];
        if ( v12->FromNode == -1 )
        {
          if ( v12->FromNodePin == v7->Id )
          {
            v6 = WalkConnectionsToTerminal(Irp, (__int64)v12, a2);
          }
          if ( v6 < 0 )
          {
            break;
          }
        }
        ++v9;
      }
      while ( v9 < ConnectionsCount );
    }
  }
  return (unsigned int)v6;
}
