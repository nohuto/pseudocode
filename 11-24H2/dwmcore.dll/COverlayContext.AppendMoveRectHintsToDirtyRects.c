/*
 * XREFs of ?AppendMoveRectHintsToDirtyRects@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEBV23@@Z
 * Callers:
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?PresentMPO@COverlayContext@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAIPEA_N@Z
 * Callees:
 *     ??$_Construct_n@AEBQEAUtagRECT@@AEBQEAU1@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAX_KAEBQEAUtagRECT@@1@Z
 *     ??$insert@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@std@@$0A@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@1@00@Z
 *     ?_Tidy@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@AEAAXXZ
 *     ?CalculateMoveRectHints@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@XZ
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z
 *     ?reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX_K@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall COverlayContext::AppendMoveRectHintsToDirtyRects(CLegacyRenderTarget **a1, _QWORD *a2, __int64 a3)
{
  double v3; // xmm2_8
  __int64 v6; // r12
  __int64 *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // ecx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int128 v17; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h]
  _BYTE *v19; // [rsp+48h] [rbp-38h] BYREF
  _BYTE *v20; // [rsp+50h] [rbp-30h]
  __int128 v21; // [rsp+60h] [rbp-20h] BYREF

  COverlayContext::CalculateMoveRectHints(a1, (__int64)&v19, v3);
  v6 = (__int64)v20;
  v7 = (__int64 *)(a3 + 8);
  if ( v19 == v20 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    std::vector<tagRECT>::_Construct_n<tagRECT * const &,tagRECT * const &>(
      a2,
      (*v7 - *(_QWORD *)a3) >> 4,
      (const void **)a3,
      (_QWORD *)(a3 + 8));
  }
  else
  {
    v8 = *v7 - *(_QWORD *)a3;
    v18 = 0LL;
    v17 = 0LL;
    std::vector<tagRECT>::reserve((const void **)&v17, (v8 >> 4) + ((v20 - v19) >> 4) + 2);
    std::vector<tagRECT>::insert<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<tagRECT>>>,0>(
      &v17,
      &v21,
      *((char **)&v17 + 1),
      *(const void **)a3,
      *v7);
    v9 = 0LL;
    v10 = 1;
    do
    {
      *((_DWORD *)&v21 + v9++) = v10++;
    }
    while ( v9 < 4 );
    std::vector<tagRECT>::push_back((__int64)&v17, &v21);
    v11 = 0LL;
    v12 = 1;
    do
    {
      *((_DWORD *)&v21 + v11++) = v12++;
    }
    while ( v11 < 4 );
    std::vector<tagRECT>::push_back((__int64)&v17, &v21);
    std::vector<tagRECT>::insert<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<tagRECT>>>,0>(
      &v17,
      &v21,
      *((char **)&v17 + 1),
      v19,
      v6);
    v13 = *((_QWORD *)&v17 + 1);
    v14 = v18;
    v15 = v17;
    v18 = 0LL;
    v17 = 0uLL;
    a2[1] = v13;
    *a2 = v15;
    a2[2] = v14;
    std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)&v17);
  }
  std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)&v19);
  return a2;
}
