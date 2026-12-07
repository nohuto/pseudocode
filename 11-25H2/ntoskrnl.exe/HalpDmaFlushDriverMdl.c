/*
 * XREFs of HalpDmaFlushDriverMdl
 * Callers:
 *     HalFlushAdapterBuffersEx
 *     HalMapTransferEx
 * Callees:
 *     KeFlushIoBuffers
 */

void __fastcall HalpDmaFlushDriverMdl(PMDL Mdl, BOOLEAN a2)
{
  struct _MDL *v3; // rbx

  if ( Mdl )
  {
    v3 = Mdl;
    do
    {
      KeFlushIoBuffers(v3, a2, 1u);
      v3 = v3->Next;
    }
    while ( v3 );
  }
}
