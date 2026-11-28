/*
 * XREFs of ?_HeadUnlinkNode@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@Z @ 0x1802E761C
 * Callers:
 *     ?erase@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@QEAA?AV?$_TreeIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@Z @ 0x1802E7954 (-erase@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@U-$pair@$$CBV-$b.c)
 * Callees:
 *     ?_Traverse@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N@Z @ 0x1800F27C0 (-_Traverse@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_.c)
 *     ?_NodeRotate@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N00@Z @ 0x1800F28A0 (-_NodeRotate@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator.c)
 *     ?_ReplaceChild@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAXPEBU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@PEAU32@@Z @ 0x1800F291C (-_ReplaceChild@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocat.c)
 *     ?_NodeRotateNonRoot@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N00@Z @ 0x1802E78CC (-_NodeRotateNonRoot@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$al.c)
 */

char __fastcall utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_HeadUnlinkNode(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  _QWORD *v5; // r11
  _QWORD *v6; // rbp
  unsigned __int8 v7; // dl
  unsigned __int8 v8; // si
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rax
  _QWORD *v12; // rax
  char v13; // r10
  unsigned __int64 i; // rbx
  unsigned __int64 *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  char v18; // r10
  _QWORD *v19; // rsi
  _QWORD *v20; // r11
  unsigned __int64 v21; // r14
  _QWORD *v22; // r10
  __int64 v23; // rcx
  unsigned __int8 v24; // r8
  unsigned __int8 v25; // r9
  _QWORD *v26; // rax

  v2 = *a2;
  v3 = a2[2];
  v5 = a2;
  v6 = (_QWORD *)(*a2 & 0xFFFFFFFFFFFFFFFEuLL);
  v7 = v3 != (_QWORD)&utl::_TreeSentinel;
  v8 = 0;
  v9 = v3 != (_QWORD)&utl::_TreeSentinel;
  v10 = v9 + (v5[1] != (_QWORD)&utl::_TreeSentinel);
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v19 = (_QWORD *)v5[v7 + 1];
      if ( (_QWORD *)a1[v7 + 1] == v5 )
        a1[v7 + 1] = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_Traverse(
                       v5,
                       v7);
      LOBYTE(v9) = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_ReplaceChild(
                     v6,
                     (__int64)v5,
                     (__int64)v19);
      *v19 = *v20;
    }
    else
    {
      v11 = *(_QWORD *)(v3 + 8);
      if ( (_UNKNOWN *)v11 == &utl::_TreeSentinel )
      {
        *(_QWORD *)v3 = v2;
        v12 = (_QWORD *)v5[1];
        *(_QWORD *)(v3 + 8) = v12;
        *v12 &= 1uLL;
        *v12 |= v3;
        **(_QWORD **)(v3 + 16) = v3 | 1;
        LOBYTE(v9) = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_ReplaceChild(
                       v6,
                       (__int64)v5,
                       v3);
        if ( v13 )
        {
          i = v3;
          v8 = 1;
          goto LABEL_20;
        }
      }
      else
      {
        do
        {
          i = v3;
          v3 = v11;
          v11 = *(_QWORD *)(v11 + 8);
        }
        while ( (_UNKNOWN *)v11 != &utl::_TreeSentinel );
        v15 = *(unsigned __int64 **)(v3 + 16);
        *(_QWORD *)(i + 8) = v15;
        *v15 = i | 1;
        *(_QWORD *)v3 = *v5;
        v16 = (_QWORD *)v5[1];
        *(_QWORD *)(v3 + 8) = v16;
        *v16 &= 1uLL;
        *v16 |= v3;
        v17 = (_QWORD *)v5[2];
        *(_QWORD *)(v3 + 16) = v17;
        *v17 &= 1uLL;
        *v17 |= v3;
        LOBYTE(v9) = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_ReplaceChild(
                       v6,
                       (__int64)v5,
                       v3);
        if ( v18 )
          goto LABEL_20;
      }
    }
  }
  else if ( a1 == v6 )
  {
    *a1 = a1;
    a1[1] = a1;
    a1[2] = a1;
  }
  else
  {
    if ( (_QWORD *)a1[1] == v5 )
    {
      a1[1] = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_Traverse(
                v5,
                0);
    }
    else if ( (_QWORD *)a1[2] == v5 )
    {
      a1[2] = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_Traverse(
                v5,
                1u);
    }
    v8 = v6[2] == (_QWORD)v5;
    v6[v8 + 1] = &utl::_TreeSentinel;
    LOBYTE(v9) = ~*(_BYTE *)v5;
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      for ( i = (unsigned __int64)v6; ; v8 = *(_QWORD *)(i + 16) == v21 )
      {
LABEL_20:
        v21 = i;
        if ( (**(_BYTE **)(i + 8 * (v8 ^ 1LL) + 8) & 1) == 0 )
          utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotate(
            i,
            v8,
            0,
            1u);
        v22 = *(_QWORD **)(i + 8 * (v8 ^ 1LL) + 8);
        if ( (*(_BYTE *)v22[(v8 ^ 1LL) + 1] & 1) == 0 )
          break;
        if ( (*(_BYTE *)v22[v8 + 1] & 1) == 0 )
        {
          LOBYTE(v2) = 1;
          LOBYTE(a2) = v8 ^ 1;
          LOBYTE(v3) = 1;
          utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotateNonRoot(
            *(_QWORD *)(i + 8 * (v8 ^ 1LL) + 8),
            a2,
            v3,
            v2);
          v25 = v24 & *(_BYTE *)i;
          goto LABEL_30;
        }
        *v22 &= ~1uLL;
        v23 = *(_QWORD *)i;
        LOBYTE(v9) = ~(unsigned __int8)*(_QWORD *)i;
        if ( (*(_QWORD *)i & 1) == 0 )
        {
          *(_QWORD *)i = v23 | 1;
          return v9;
        }
        i = v23 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( a1 == (_QWORD *)(v23 & 0xFFFFFFFFFFFFFFFEuLL) )
          return v9;
      }
      v24 = 1;
      v26 = (_QWORD *)v22[(v8 ^ 1LL) + 1];
      *v26 |= 1uLL;
      v25 = *(_BYTE *)i & 1;
LABEL_30:
      LOBYTE(v9) = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotate(
                     i,
                     v8,
                     v24,
                     v25);
    }
  }
  return v9;
}
