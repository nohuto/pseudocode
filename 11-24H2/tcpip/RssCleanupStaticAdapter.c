/*
 * XREFs of RssCleanupStaticAdapter @ 0x14028528C
 * Callers:
 *     RssRemoveAdapter @ 0x14028566C (RssRemoveAdapter.c)
 *     RssUpdateAdapter @ 0x140285A74 (RssUpdateAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssCleanupStaticAdapter(__int64 a1, char a2)
{
  __int64 i; // rdi
  ULONG v5; // r14d
  char *v6; // rdx

  if ( !a2 )
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * i);
    if ( RtlTestBit((PRTL_BITMAP)(a1 + 40), v5) )
    {
      v6 = (char *)RssProcessorBlocks + 64 * (unsigned __int64)v5;
      *(_DWORD *)v6 -= *(unsigned __int8 *)(a1 + 144);
      *((_DWORD *)qword_14022E210 + *((unsigned __int16 *)v6 + 2)) -= *(unsigned __int8 *)(a1 + 144);
    }
  }
  RtlClearAllBits((PRTL_BITMAP)(a1 + 40));
  *(_DWORD *)(a1 + 56) = 0;
  if ( !a2 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
