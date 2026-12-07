/*
 * XREFs of Crashdump_Register_PrepareForHibernate
 * Callers:
 *     Crashdump_InitializeWithoutControllerReset
 * Callees:
 *     <none>
 */

void __fastcall Crashdump_Register_PrepareForHibernate(__int64 a1)
{
  __int64 **v2; // rdi
  unsigned int i; // esi

  if ( *(_DWORD *)(a1 + 28) )
  {
    PoSetHiberRange(0LL, 0x10000u, *(PVOID *)(a1 + 40), *(unsigned int *)(a1 + 48), 'CCHX');
    v2 = *(__int64 ***)(a1 + 56);
    for ( i = 0; i < *(_DWORD *)(a1 + 28); ++i )
    {
      PoSetHiberRange(0LL, 0x10000u, v2[2], *((unsigned int *)v2 + 10), 'CCHX');
      v2 = (__int64 **)*v2;
    }
  }
}
