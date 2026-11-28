/*
 * XREFs of ??$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z @ 0x18014D6D4
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FBCA0 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::distance<JsonConstIterator>(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm1
  __int64 v3; // rdx
  unsigned int *i; // rax
  __int64 v5; // rax
  __int128 v7; // [rsp+0h] [rbp-28h]

  v2 = *a2;
  v3 = 0LL;
  v7 = *(_OWORD *)a1;
  LODWORD(a1) = *(_QWORD *)(a1 + 8);
  while ( (_DWORD)a1 != DWORD2(v2) )
  {
    ++v3;
    a1 = *(unsigned int *)(*(_QWORD *)v7 + 4LL * (unsigned int)a1);
    for ( i = (unsigned int *)(*(_QWORD *)v7 + 4 * a1);
          *((_BYTE *)i + 7) == 0xFD;
          i = (unsigned int *)(*(_QWORD *)v7 + 4 * v5) )
    {
      v5 = *i;
      LODWORD(a1) = v5;
    }
  }
  return v3;
}
