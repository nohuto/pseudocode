/*
 * XREFs of ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x1801A3290
 * Callers:
 *     ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1801A5A90 (-EmitList@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@PEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@.c)
 *     ?MarkDominator@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1801A6D10 (-MarkDominator@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 *     ?MarkSuccessors@Prog@re2@@QEAAXPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1801A71A0 (-MarkSuccessors@Prog@re2@@QEAAXPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 * Callees:
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x1801A27D0 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@H@std@@QEAAPEAH_K@Z @ 0x1801A27F0 (-allocate@-$allocator@H@std@@QEAAPEAH_K@Z.c)
 *     ?_Change_array@?$vector@HV?$allocator@H@std@@@std@@AEAAXQEAH_K1@Z @ 0x1801A80B0 (-_Change_array@-$vector@HV-$allocator@H@std@@@std@@AEAAXQEAH_K1@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

_DWORD *__fastcall std::vector<int>::_Emplace_reallocate<int>(const void **a1, _BYTE *a2, _DWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rsi
  _DWORD *v13; // r14
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  void *v16; // rcx
  size_t v17; // r8

  v6 = (a2 - (_BYTE *)*a1) >> 2;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  v8 = 0x3FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<re2::Prog::Inst>::_Xlength();
  v9 = v7 + 1;
  v10 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2;
  v11 = v10 >> 1;
  if ( v10 <= 0x3FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  v12 = std::allocator<int>::allocate((__int64)a1, v8);
  v13 = (_DWORD *)v12 + v6;
  *v13 = *a3;
  v14 = a1[1];
  v15 = *a1;
  v16 = v12;
  if ( a2 == v14 )
  {
    v17 = v14 - v15;
  }
  else
  {
    memmove_0(v12, v15, a2 - v15);
    v16 = v13 + 1;
    v17 = (_BYTE *)a1[1] - a2;
    v15 = a2;
  }
  memmove_0(v16, v15, v17);
  std::vector<int>::_Change_array(a1, v12, v9, v8);
  return v13;
}
