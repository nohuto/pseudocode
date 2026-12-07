/*
 * XREFs of sub_1409B3C98
 * Callers:
 *     sub_1409B373C
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     SddlpFree
 *     sub_1409B3A28
 */

__int64 __fastcall sub_1409B3C98(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  unsigned int v7; // esi

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, 'BRAW');
  v5 = 0LL;
  v6 = Pool2;
  if ( Pool2 )
  {
    v5 = Pool2;
  }
  v7 = Pool2 == 0LL ? 0xC0000017 : 0;
  SddlpFree(0LL);
  if ( v6 )
  {
    memset_0(v5, 0, 0x50uLL);
    *v5 = 1LL;
    *((_DWORD *)v5 + 6) = *(_DWORD *)(a1 + 8);
    v5[4] = *(_QWORD *)a1;
    *a2 = v5;
    v5 = 0LL;
  }
  sub_1409B3A28(v5);
  return v7;
}
