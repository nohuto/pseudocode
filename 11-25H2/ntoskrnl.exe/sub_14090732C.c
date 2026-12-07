/*
 * XREFs of sub_14090732C
 * Callers:
 *     sub_14090896C
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     SddlpFree
 *     sub_140A0FDAC
 */

__int64 __fastcall sub_14090732C(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  unsigned int v9; // esi

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x500uLL, 'BRAW');
  v7 = 0LL;
  v8 = Pool2;
  if ( Pool2 )
  {
    v7 = Pool2;
  }
  v9 = Pool2 == 0LL ? 0xC0000017 : 0;
  SddlpFree(0LL);
  if ( v8 )
  {
    memset_0(v7, 0, 0x500uLL);
    ++v7[1];
    *v7 = a2;
    *((_DWORD *)v7 + 4) = 0;
    *((_DWORD *)v7 + 5) = 0;
    v7[3] = 0LL;
    *((_DWORD *)v7 + 8) = 10;
    *a3 = v7;
    v7 = 0LL;
  }
  sub_140A0FDAC(a1, (__int64)v7);
  return v9;
}
