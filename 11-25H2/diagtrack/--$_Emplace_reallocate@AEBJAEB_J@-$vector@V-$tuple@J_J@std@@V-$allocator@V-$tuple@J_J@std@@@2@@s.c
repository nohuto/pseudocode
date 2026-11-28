/*
 * XREFs of ??$_Emplace_reallocate@AEBJAEB_J@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@AEAAPEAV?$tuple@J_J@1@QEAV21@AEBJAEB_J@Z @ 0x1802FC32C
 * Callers:
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1803036A8 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3698 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 *     ??$_Uninitialized_move@PEAV?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@YAPEAV?$tuple@J_J@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@J_J@std@@@0@@Z @ 0x1802FD478 (--$_Uninitialized_move@PEAV-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@std@@YAPEAV-$tupl.c)
 *     ??$construct@V?$tuple@J_J@std@@AEBJAEB_J@?$_Default_allocator_traits@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@J_J@std@@@1@QEAV?$tuple@J_J@1@AEBJAEB_J@Z @ 0x1802FDC80 (--$construct@V-$tuple@J_J@std@@AEBJAEB_J@-$_Default_allocator_traits@V-$allocator@V-$tuple@J_J@s.c)
 */

char *__fastcall std::vector<std::tuple<long,__int64>>::_Emplace_reallocate<long const &,__int64 const &>(
        __int64 *a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char *v7; // r15
  __int64 v8; // r14
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rsi
  char *v14; // r15
  __int64 v15; // rcx
  char *v16; // rdx
  char *v17; // rcx
  _QWORD *v18; // r8
  _QWORD *v20; // [rsp+68h] [rbp+10h] BYREF
  __int64 v21; // [rsp+70h] [rbp+18h]

  v21 = a3;
  v7 = &a2[-*a1];
  v8 = (a1[1] - *a1) >> 4;
  v9 = 0xFFFFFFFFFFFFFFFLL;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = (a1[2] - *a1) >> 4;
  v12 = v11 >> 1;
  if ( v11 <= 0xFFFFFFFFFFFFFFFLL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v10;
  }
  v20 = (_QWORD *)v9;
  v13 = std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v11, (unsigned __int64 *)&v20);
  v20 = v13;
  v14 = (char *)v13 + ((unsigned __int64)v7 & 0xFFFFFFFFFFFFFFF0uLL);
  std::_Default_allocator_traits<std::allocator<std::tuple<long,__int64>>>::construct<std::tuple<long,__int64>,long const &,__int64 const &>(
    v15,
    v14,
    v21,
    a4);
  v16 = (char *)a1[1];
  v17 = (char *)*a1;
  v18 = v13;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<std::tuple<long,__int64> *,std::allocator<std::tuple<long,__int64>>>(v17, a2, v13, a1);
    v17 = a2;
    v16 = (char *)a1[1];
    v18 = v14 + 16;
  }
  std::_Uninitialized_move<std::tuple<long,__int64> *,std::allocator<std::tuple<long,__int64>>>(v17, v16, v18, a1);
  if ( *a1 )
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL));
  *a1 = (__int64)v13;
  a1[1] = (__int64)&v13[2 * v10];
  a1[2] = (__int64)&v13[2 * v9];
  return v14;
}
