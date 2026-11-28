/*
 * XREFs of ?_Change_array@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAXQEAURuneRange@re2@@_K1@Z @ 0x18020C190
 * Callers:
 *     ??$emplace_back@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@QEAAXXZ @ 0x180207B60 (--$emplace_back@$$V@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@QEAAXXZ.c)
 *     ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x180209360 (-EmitList@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@PEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@.c)
 *     ?push_back@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@QEAAX$$QEAURuneRange@re2@@@Z @ 0x18021B800 (-push_back@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@std@@@std@@QEAAX$$QEAURuneRang.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<re2::RuneRange>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rcx
  const struct std::nothrow_t *v9; // rdx
  __int64 result; // rax

  v6 = *(_QWORD **)a1;
  if ( v6 )
  {
    v9 = (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v9 >= 0x1000 )
    {
      v9 = (const struct std::nothrow_t *)((char *)v9 + 39);
      if ( (unsigned __int64)v6 - *(v6 - 1) - 8 > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      v6 = (_QWORD *)*(v6 - 1);
    }
    operator delete(v6, v9);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8 * a3;
  result = a2 + 8 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
