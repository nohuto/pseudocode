/*
 * XREFs of ?reserve_region@?$vector_facade@UNodesDataBookmark@CExpression@@V?$buffer_impl@UNodesDataBookmark@CExpression@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUNodesDataBookmark@CExpression@@_K0@Z
 * Callers:
 *     ??$emplace_back@II@?$vector_facade@UNodesDataBookmark@CExpression@@V?$buffer_impl@UNodesDataBookmark@CExpression@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXII@Z
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@stdext@@_J@Z
 *     ?ensure_extra_capacity@?$buffer_impl@UNodesDataBookmark@CExpression@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 *     memmove_0
 */

char *__fastcall detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 a1,
        __int64 a2)
{
  char *v4; // r14
  char *v5; // r9
  __int64 v6; // r8
  unsigned __int64 v7; // r10
  __int64 v8; // rax
  __int64 v9; // rax
  char *v10; // rdx
  char *v11; // r11
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  __int64 v14; // rsi
  signed __int64 v15; // rdi
  __int64 v16; // rax
  char *v18; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-38h]
  __int64 v20; // [rsp+30h] [rbp-30h]
  __int64 v21; // [rsp+50h] [rbp-10h]

  detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    (const void **)a1,
    1uLL);
  v4 = *(char **)a1;
  v20 = 0LL;
  v5 = *(char **)(a1 + 8);
  v19 = 1LL;
  v6 = (v5 - v4) >> 3;
  v21 = 0LL;
  v7 = v6 - a2;
  v18 = &v4[8 * v6];
  if ( !v18 )
  {
    goto LABEL_16;
  }
  v21 = 1LL;
  v8 = v6 - a2;
  if ( v7 > 1 )
  {
    v8 = 1LL;
  }
  v9 = 8 * v8;
  v10 = &v5[-v9];
  v20 = 1LL;
  if ( v5 != &v5[-v9] )
  {
    v11 = v18;
    v12 = 1LL;
    v13 = v20;
    while ( 1 )
    {
      v5 -= 8;
      if ( !v12 )
      {
        break;
      }
      v12 = v13 - 1;
      v13 = v12;
      if ( v12 >= v19 )
      {
        break;
      }
      *(_QWORD *)&v11[8 * v12] = *(_QWORD *)v5;
      if ( v5 == v10 )
      {
        goto LABEL_9;
      }
    }
LABEL_16:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_9:
  if ( v7 <= 1 )
  {
    v14 = 8 * a2;
  }
  else
  {
    if ( v6 && (!v4 || v6 < 0) )
    {
      goto LABEL_16;
    }
    v14 = 8 * a2;
    v18 = v4;
    v19 = v6;
    v20 = v6;
    v15 = 8 * v6 - v14 - 8;
    v16 = std::_Get_unwrapped_n<stdext::checked_array_iterator<wil::com_ptr_t<IUnknown,wil::err_returncode_policy> *> &,__int64>(
            &v18,
            -(v15 >> 3));
    memmove_0((void *)(v16 - v15), &v4[v14], v15);
  }
  *(_QWORD *)(a1 + 8) += 8LL;
  return &v4[v14];
}
