/*
 * XREFs of NtfsFreeEresource
 * Callers:
 *     NtfsDeleteFcb
 *     TxfCreateTxfFcb
 *     TxfDeleteTxfFcb
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(_ERESOURCE *P)
{
  _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_140099838 < (unsigned int)dword_14009983C )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_140099838 < (unsigned int)dword_14009983C )
    {
      *((_QWORD *)qword_140099848 + (unsigned int)dword_140099838++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
