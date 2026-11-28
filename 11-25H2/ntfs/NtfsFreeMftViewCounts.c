/*
 * XREFs of NtfsFreeMftViewCounts @ 0x14017EE74
 * Callers:
 *     NtfsDeleteVcb @ 0x14017E140 (NtfsDeleteVcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeMftViewCounts(__int64 a1)
{
  _QWORD *v2; // rbp
  unsigned int i; // edi
  void *v4; // rdx

  if ( *(_DWORD *)(a1 + 7464) )
  {
    v2 = *(_QWORD **)(a1 + 7480);
    for ( i = 0; i < *(_DWORD *)(a1 + 7472); ++i )
    {
      v4 = (void *)v2[2 * i + 1];
      if ( v4 )
      {
        ExFreeToLookasideListEx(&NtfsMftViewReferenceLookasideList, v4);
        v2[2 * i + 1] = 0LL;
      }
    }
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 7480) = 0LL;
    *(_DWORD *)(a1 + 7472) = 0;
    *(_DWORD *)(a1 + 7456) = 0;
    *(_DWORD *)(a1 + 7460) = 0;
    *(_DWORD *)(a1 + 7464) = 0;
    *(_DWORD *)(a1 + 7468) = 0;
  }
}
