/*
 * XREFs of UCX_LOCK_BUFFER_PAGES_IN_URB_FOR_DMA @ 0x140006AD0
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x140006B50 (UCX_LockBufferPagesInUrbForDMA.c)
 */

char __fastcall UCX_LOCK_BUFFER_PAGES_IN_URB_FOR_DMA(__int64 a1)
{
  __int16 v2; // ax

  v2 = *(_WORD *)(a1 + 2) - 8;
  switch ( *(_WORD *)(a1 + 2) )
  {
    case '9':
    case ':':
      return v2;
    default:
      *(_DWORD *)(a1 + 16) &= ~0x20000000u;
      LOBYTE(v2) = KeGetCurrentIrql();
      if ( (unsigned __int8)v2 < 2u && !*(_QWORD *)(a1 + 48) && *(_QWORD *)(a1 + 40) && *(_DWORD *)(a1 + 36) )
        LOBYTE(v2) = UCX_LockBufferPagesInUrbForDMA(a1);
      break;
  }
  return v2;
}
