/*
 * XREFs of ?insert@?$SparseSetT@X@re2@@QEAAPEAHH@Z @ 0x18020C2C0
 * Callers:
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E040 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E800 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020EFB0 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020F770 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020FF30 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180210690 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180210DE0 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180211560 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::SparseSetT<void>::insert(int *a1, signed int a2)
{
  __int64 result; // rax
  __int64 v3; // rax

  result = *((_QWORD *)a1 + 4);
  if ( result && a2 < (unsigned int)a1[6] )
  {
    if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL * a2) < (unsigned int)*a1
      && (_mm_lfence(), *(_DWORD *)(*((_QWORD *)a1 + 4) + 4LL * *(int *)(*((_QWORD *)a1 + 2) + 4LL * a2)) == a2) )
    {
      return *((_QWORD *)a1 + 4) + 4LL * *(int *)(*((_QWORD *)a1 + 2) + 4LL * a2);
    }
    else
    {
      *(_DWORD *)(4LL * a2 + *((_QWORD *)a1 + 2)) = *a1;
      *(_DWORD *)(*((_QWORD *)a1 + 4) + 4LL * *a1) = a2;
      v3 = *((_QWORD *)a1 + 2);
      ++*a1;
      return *((_QWORD *)a1 + 4) + 4LL * *(int *)(v3 + 4LL * a2);
    }
  }
  return result;
}
