/*
 * XREFs of ?_EmplaceImpl@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_TreeIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@_N@2@PEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@0@Z @ 0x1800F20B8
 * Callers:
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1800F1EC8 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     ?_HeadInsertNode@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N0@Z @ 0x1800F2468 (-_HeadInsertNode@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$alloc.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V01@_W_W$0A@@istring_less_ordinal@tlx@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x1800F2760 (--$-RV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@V01@_W_W$0A@@istring_less_.c)
 *     ?_Traverse@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N@Z @ 0x1800F27E0 (-_Traverse@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_.c)
 *     ??$_DeleteNode@U?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@@?$_ContainerBase@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@utl@@IEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@@Z @ 0x1800F2BBC (--$_DeleteNode@U-$_TreeNode@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W.c)
 *     ?_FindInsertionPointUniqueUpper@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@PEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@_N@2@AEAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@AEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@2@@Z @ 0x180185520 (-_FindInsertionPointUniqueUpper@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W.c)
 */

__int64 __fastcall utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::_EmplaceImpl(
        unsigned __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int64 *a4)
{
  char v4; // di
  _QWORD *v9; // r12
  __int64 v10; // r13
  __int64 v11; // rcx
  __m128i v12; // xmm1
  __m128i *InsertionPointUniqueUpper; // rax
  __int64 v15; // rcx
  __int64 v16; // r15
  __m128i v17; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v18[16]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  v4 = 0;
  *(_QWORD *)a2 = 0LL;
  *(_BYTE *)(a2 + 8) = 0;
  if ( a4 )
  {
    if ( *(_QWORD *)(a1 + 16) == a1 )
    {
      *a4 = a1 | 1;
      a4[1] = (unsigned __int64)&utl::_TreeSentinel;
      a4[2] = (unsigned __int64)&utl::_TreeSentinel;
      *(_QWORD *)a1 = a4;
      *(_QWORD *)(a1 + 8) = a4;
      *(_QWORD *)(a1 + 16) = a4;
      ++*(_QWORD *)(a1 + 24);
      *(_QWORD *)a2 = a4;
      *(_BYTE *)(a2 + 8) = 1;
      return a2;
    }
    v19 = 0LL;
    v9 = a4 + 3;
    if ( a3 )
    {
      if ( a3 == (_QWORD *)a1 )
      {
        if ( (unsigned __int8)tlx::istring_less_ordinal::operator()<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t,wchar_t,0>(
                                a1,
                                *(_QWORD *)(a1 + 8) + 24LL,
                                a4 + 3) )
        {
          v17.m128i_i64[0] = *(_QWORD *)(a1 + 8);
          v17.m128i_i8[8] = 1;
          goto LABEL_12;
        }
      }
      else if ( (unsigned __int8)tlx::istring_less_ordinal::operator()<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t,wchar_t,0>(
                                   a1,
                                   a4 + 3,
                                   a3 + 3) )
      {
        if ( a3 == *(_QWORD **)(a1 + 16) )
        {
          v17.m128i_i64[0] = *(_QWORD *)(a1 + 16);
LABEL_11:
          v17.m128i_i8[8] = v4;
LABEL_12:
          v12 = v17;
LABEL_13:
          utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_HeadInsertNode(
            a1,
            v12.m128i_i64[0],
            (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v12, 8)),
            a4);
          ++*(_QWORD *)(a1 + 24);
          *(_QWORD *)a2 = a4;
          *(_BYTE *)(a2 + 8) = 1;
          return a2;
        }
        v10 = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_Traverse(
                a3,
                0LL);
        if ( (unsigned __int8)tlx::istring_less_ordinal::operator()<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t,wchar_t,0>(
                                v11,
                                v10 + 24,
                                v9) )
        {
          if ( *(_UNKNOWN **)(v10 + 16) == &utl::_TreeSentinel )
            v4 = 1;
          else
            v10 = (__int64)a3;
          v17.m128i_i64[0] = v10;
          goto LABEL_11;
        }
      }
      utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::_FindInsertionPointUniqueUpper(
        a1,
        &v17,
        &v19,
        v9);
      InsertionPointUniqueUpper = &v17;
    }
    else
    {
      InsertionPointUniqueUpper = (__m128i *)utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::_FindInsertionPointUniqueUpper(
                                               a1,
                                               v18,
                                               &v19,
                                               a4 + 3);
    }
    v16 = v19;
    v12 = *InsertionPointUniqueUpper;
    if ( v19 )
    {
      utl::_ContainerBase<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>::_DeleteNode<utl::_TreeNode<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>(
        v15,
        a4);
      *(_QWORD *)a2 = v16;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
    goto LABEL_13;
  }
  return a2;
}
