/*
 * XREFs of SmpMarkThreadFree
 * Callers:
 *     SmpApiCallback
 * Callees:
 *     <none>
 */

void __fastcall SmpMarkThreadFree(__int64 a1)
{
  ULONG v2; // edi

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1);
  if ( (unsigned int)(*(_DWORD *)(a1 + 20))-- < *(_DWORD *)(a1 + 16) )
  {
    v2 = *(_DWORD *)(a1 + 20) + 1;
    if ( TpSetPoolMinThreads(*(PTP_POOL *)(a1 + 8), v2) >= 0 )
    {
      *(_DWORD *)(a1 + 16) = v2;
    }
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1);
}
