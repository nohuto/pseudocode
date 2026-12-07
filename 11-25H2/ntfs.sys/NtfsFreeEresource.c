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
  if ( dword_1400997F8 < (unsigned int)dword_1400997FC )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_1400997F8 < (unsigned int)dword_1400997FC )
    {
      *((_QWORD *)qword_140099808 + (unsigned int)dword_1400997F8++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
