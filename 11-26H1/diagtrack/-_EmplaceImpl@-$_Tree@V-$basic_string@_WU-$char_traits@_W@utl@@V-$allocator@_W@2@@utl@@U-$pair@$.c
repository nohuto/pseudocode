/*
 * XREFs of ?_EmplaceImpl@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_TreeIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@_N@2@PEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@0@Z @ 0x180137724
 * Callers:
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801371CC (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     ??$_DeleteNode@U?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@@?$_ContainerBase@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@utl@@IEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@@Z @ 0x180137194 (--$_DeleteNode@U-$_TreeNode@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V01@_W_W$0A@@istring_less_ordinal@tlx@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x1801378F8 (--$-RV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@V01@_W_W$0A@@istring_less_.c)
 *     ?_HeadInsertNode@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N0@Z @ 0x180137964 (-_HeadInsertNode@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$alloc.c)
 *     ?_Traverse@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N@Z @ 0x180137B14 (-_Traverse@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_.c)
 *     ?_FindInsertionPointUniqueUpper@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@PEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@_N@2@AEAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@AEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@2@@Z @ 0x1801E7D68 (-_FindInsertionPointUniqueUpper@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W.c)
 */

__int64 __fastcall utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::_EmplaceImpl(
        unsigned __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v8; // r15
  __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r13
  __int64 v12; // rcx
  char v13; // al
  __m128i *InsertionPointUniqueUpper; // rax
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+28h] [rbp-18h]
  _BYTE v18[16]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_BYTE *)(a2 + 8) = 0;
  if ( a4 )
  {
    if ( *(_QWORD *)(a1 + 16) == a1 )
    {
      *(_QWORD *)a4 = a1 | 1;
      *(_QWORD *)(a4 + 8) = &utl::_TreeSentinel;
      *(_QWORD *)(a4 + 16) = &utl::_TreeSentinel;
      *(_QWORD *)a1 = a4;
      *(_QWORD *)(a1 + 8) = a4;
      *(_QWORD *)(a1 + 16) = a4;
      ++*(_QWORD *)(a1 + 24);
      *(_QWORD *)a2 = a4;
      *(_BYTE *)(a2 + 8) = 1;
      return a2;
    }
    v8 = 0LL;
    v9 = a4 + 24;
    v19 = 0LL;
    if ( !a3 )
    {
      InsertionPointUniqueUpper = (__m128i *)utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::_FindInsertionPointUniqueUpper(
                                               a1,
                                               v18,
                                               &v19,
                                               a4 + 24);
      v8 = v19;
LABEL_12:
      if ( v8 )
      {
        utl::_ContainerBase<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>::_DeleteNode<utl::_TreeNode<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>(
          v10,
          (char *)a4);
        *(_QWORD *)a2 = v8;
        *(_BYTE *)(a2 + 8) = 0;
      }
      else
      {
        utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_HeadInsertNode(
          a1,
          InsertionPointUniqueUpper->m128i_i64[0],
          (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(*InsertionPointUniqueUpper, 8)),
          a4,
          v16,
          v17);
        ++*(_QWORD *)(a1 + 24);
        *(_QWORD *)a2 = a4;
        *(_BYTE *)(a2 + 8) = 1;
      }
      return a2;
    }
    if ( a3 == (_QWORD *)a1 )
    {
      if ( (unsigned __int8)tlx::istring_less_ordinal::operator()<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t,wchar_t,0>(
                              a1,
                              *(_QWORD *)(a1 + 8) + 24LL,
                              a4 + 24) )
      {
        v16 = *(_QWORD *)(a1 + 8);
        LOBYTE(v17) = 1;
        goto LABEL_11;
      }
    }
    else if ( (unsigned __int8)tlx::istring_less_ordinal::operator()<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t,wchar_t,0>(
                                 a1,
                                 a4 + 24,
                                 a3 + 3) )
    {
      if ( a3 != *(_QWORD **)(a1 + 16) )
      {
        v11 = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_Traverse(
                a3,
                0LL);
        if ( (unsigned __int8)tlx::istring_less_ordinal::operator()<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t,wchar_t,0>(
                                v12,
                                v11 + 24,
                                v9) )
        {
          if ( *(_UNKNOWN **)(v11 + 16) == &utl::_TreeSentinel )
          {
            v13 = 1;
          }
          else
          {
            v13 = 0;
            v11 = (__int64)a3;
          }
          v16 = v11;
          LOBYTE(v17) = v13;
          goto LABEL_11;
        }
        goto LABEL_19;
      }
      v16 = *(_QWORD *)(a1 + 16);
      LOBYTE(v17) = 0;
LABEL_11:
      InsertionPointUniqueUpper = (__m128i *)&v16;
      goto LABEL_12;
    }
LABEL_19:
    utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::_FindInsertionPointUniqueUpper(
      a1,
      &v16,
      &v19,
      v9);
    v8 = v19;
    goto LABEL_11;
  }
  return a2;
}
