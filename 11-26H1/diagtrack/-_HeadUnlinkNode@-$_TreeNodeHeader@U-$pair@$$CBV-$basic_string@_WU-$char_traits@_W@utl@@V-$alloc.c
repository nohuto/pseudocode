/*
 * XREFs of ?_HeadUnlinkNode@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@Z @ 0x180306B2C
 * Callers:
 *     ?erase@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@QEAA?AV?$_TreeIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@Z @ 0x180306DC8 (-erase@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@U-$pair@$$CBV-$b.c)
 * Callees:
 *     ?_Traverse@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N@Z @ 0x180137B14 (-_Traverse@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_.c)
 *     ?_NodeRotate@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N00@Z @ 0x180137C10 (-_NodeRotate@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator.c)
 *     ?_ReplaceChild@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAXPEBU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@PEAU32@@Z @ 0x180137C88 (-_ReplaceChild@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocat.c)
 *     ?_NodeRotateNonRoot@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N00@Z @ 0x180137DA8 (-_NodeRotateNonRoot@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$al.c)
 */

__int64 __fastcall utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_HeadUnlinkNode(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  _QWORD *v5; // r11
  _QWORD *v6; // rbp
  unsigned __int8 v7; // dl
  unsigned __int8 v8; // si
  __int64 result; // rax
  int v10; // ecx
  __int64 v11; // rax
  _QWORD *v12; // rax
  unsigned __int64 v13; // r8
  char v14; // r10
  unsigned __int64 v15; // rbx
  unsigned __int64 *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  char v19; // r10
  _QWORD *v20; // rsi
  _QWORD *v21; // r11
  unsigned __int64 v22; // r14
  _QWORD *v23; // r10
  unsigned __int8 v24; // r8
  unsigned __int8 v25; // r9
  _QWORD *v26; // rax

  v2 = *a2;
  v3 = a2[2];
  v5 = a2;
  v6 = (_QWORD *)(*a2 & 0xFFFFFFFFFFFFFFFEuLL);
  v7 = v3 != (_QWORD)&utl::_TreeSentinel;
  v8 = 0;
  result = v3 != (_QWORD)&utl::_TreeSentinel;
  v10 = result + (v5[1] != (_QWORD)&utl::_TreeSentinel);
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v20 = (_QWORD *)v5[v7 + 1];
      if ( (_QWORD *)a1[v7 + 1] == v5 )
        a1[v7 + 1] = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_Traverse(
                       v5,
                       v7);
      result = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_ReplaceChild(
                 v6,
                 (__int64)v5,
                 (__int64)v20);
      *v20 = *v21;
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
        result = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_ReplaceChild(
                   v6,
                   (__int64)v5,
                   v3);
        if ( v14 )
        {
          v15 = v13;
          v8 = 1;
          goto LABEL_20;
        }
      }
      else
      {
        do
        {
          v15 = v3;
          v3 = v11;
          v11 = *(_QWORD *)(v11 + 8);
        }
        while ( (_UNKNOWN *)v11 != &utl::_TreeSentinel );
        v16 = *(unsigned __int64 **)(v3 + 16);
        *(_QWORD *)(v15 + 8) = v16;
        *v16 = v15 | 1;
        *(_QWORD *)v3 = *v5;
        v17 = (_QWORD *)v5[1];
        *(_QWORD *)(v3 + 8) = v17;
        *v17 &= 1uLL;
        *v17 |= v3;
        v18 = (_QWORD *)v5[2];
        *(_QWORD *)(v3 + 16) = v18;
        *v18 &= 1uLL;
        *v18 |= v3;
        result = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_ReplaceChild(
                   v6,
                   (__int64)v5,
                   v3);
        if ( v19 )
        {
          while ( 1 )
          {
LABEL_20:
            v22 = v15;
            if ( (**(_BYTE **)(v15 + 8 * (v8 ^ 1LL) + 8) & 1) == 0 )
              utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotate(
                v15,
                v8,
                0,
                1u);
            v23 = *(_QWORD **)(v15 + 8 * (v8 ^ 1LL) + 8);
            if ( (*(_BYTE *)v23[(v8 ^ 1LL) + 1] & 1) == 0 )
              break;
            if ( (*(_BYTE *)v23[v8 + 1] & 1) == 0 )
            {
              utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotateNonRoot(
                *(unsigned __int64 **)(v15 + 8 * (v8 ^ 1LL) + 8),
                v8 ^ 1,
                1u,
                1u);
              v25 = v24 & *(_BYTE *)v15;
              return utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotate(
                       v15,
                       v8,
                       v24,
                       v25);
            }
            *v23 &= ~1uLL;
            result = *(_QWORD *)v15;
            if ( (*(_QWORD *)v15 & 1) == 0 )
            {
              result |= 1uLL;
              *(_QWORD *)v15 = result;
              return result;
            }
            v15 = result & 0xFFFFFFFFFFFFFFFEuLL;
            if ( a1 == (_QWORD *)(result & 0xFFFFFFFFFFFFFFFEuLL) )
              return result;
            v8 = *(_QWORD *)(v15 + 16) == v22;
          }
          v24 = 1;
          v26 = (_QWORD *)v23[(v8 ^ 1LL) + 1];
          *v26 |= 1uLL;
          v25 = *(_BYTE *)v15 & 1;
          return utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotate(
                   v15,
                   v8,
                   v24,
                   v25);
        }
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
    result = v6[2] == (_QWORD)v5;
    v8 = v6[2] == (_QWORD)v5;
    v6[result + 1] = &utl::_TreeSentinel;
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      v15 = (unsigned __int64)v6;
      goto LABEL_20;
    }
  }
  return result;
}
