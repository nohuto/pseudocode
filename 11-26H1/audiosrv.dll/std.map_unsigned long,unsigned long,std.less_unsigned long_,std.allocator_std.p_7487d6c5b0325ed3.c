/*
 * XREFs of ??$_Try_emplace@AEBK$$V@?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@_N@1@AEBK@Z
 * Callers:
 *     ?AddResourcePriorityToMap@CResourcePriorityTracker@@IEAAJK@Z
 * Callees:
 *     ??$?0AEBK$$Z$$V@?$pair@$$CBKK@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBK@1@V?$tuple@$$V@1@@Z
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@@Z
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$function@$$A6AXXZ@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$function@$$A6AXXZ@std@@@std@@PEAX@2@@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<unsigned long,unsigned long>::_Try_emplace<unsigned long const &,>(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 v6; // r15
  _QWORD *v7; // rdi
  int v8; // ebp
  _QWORD *v9; // rcx
  _QWORD *i; // rax
  char *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r10
  _QWORD *v14; // r11
  __int64 v15; // r9
  __int64 j; // rax
  __int64 v18; // rdx
  __int64 *v19; // rcx
  __int64 v20; // rax
  unsigned int *v21; // [rsp+70h] [rbp+8h] BYREF

  v6 = *a1;
  v7 = *(_QWORD **)(*a1 + 8LL);
  v8 = 0;
  v9 = (_QWORD *)*a1;
  for ( i = v7; !*((_BYTE *)i + 25); i = (_QWORD *)*i )
  {
    v7 = i;
    if ( *((_DWORD *)i + 7) < *a3 )
    {
      v8 = 0;
      i += 2;
    }
    else
    {
      v8 = 1;
      v9 = i;
    }
  }
  if ( *((_BYTE *)v9 + 25) || *a3 < *((_DWORD *)v9 + 7) )
  {
    if ( a1[1] == 0x666666666666666LL )
    {
      std::_Throw_tree_length_error();
    }
    v11 = (char *)std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>::allocate();
    v21 = a3;
    ____0AEBK__Z__V___pair___CBKK_std__QEAA_Upiecewise_construct_t_1_V__tuple_AEBK_1_V__tuple___V_1__Z(
      v11 + 28,
      v12,
      &v21);
    *(_QWORD *)v13 = v6;
    *(_QWORD *)(v13 + 8) = v6;
    *(_QWORD *)(v13 + 16) = v6;
    *(_WORD *)(v13 + 24) = 0;
    ++a1[1];
    v14 = (_QWORD *)*a1;
    *(_QWORD *)(v13 + 8) = v7;
    if ( v7 != v14 )
    {
      if ( v8 )
      {
        *v7 = v13;
        if ( v7 == (_QWORD *)*v14 )
        {
          *v14 = v13;
        }
      }
      else
      {
        v7[2] = v13;
        if ( v7 == (_QWORD *)v14[2] )
        {
          v14[2] = v13;
        }
      }
      v15 = v13;
      for ( j = *(_QWORD *)(v13 + 8); ; j = *(_QWORD *)(v15 + 8) )
      {
        if ( *(_BYTE *)(j + 24) )
        {
          *(_BYTE *)(v14[1] + 24LL) = 1;
          goto LABEL_15;
        }
        v18 = *(_QWORD *)(v15 + 8);
        v19 = *(__int64 **)(v18 + 8);
        v20 = *v19;
        if ( v18 == *v19 )
        {
          v20 = v19[2];
          if ( !*(_BYTE *)(v20 + 24) )
          {
            goto LABEL_33;
          }
          if ( v15 == *(_QWORD *)(v18 + 16) )
          {
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Lrotate(
              (__int64)a1,
              v18);
          }
          *(_BYTE *)(*(_QWORD *)(v15 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (void)>>>>::_Rrotate(
            (__int64)a1,
            *(_QWORD **)(*(_QWORD *)(v15 + 8) + 8LL));
        }
        else
        {
          if ( !*(_BYTE *)(v20 + 24) )
          {
LABEL_33:
            *(_BYTE *)(v18 + 24) = 1;
            *(_BYTE *)(v20 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL) + 24LL) = 0;
            v15 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
            continue;
          }
          if ( v15 == *(_QWORD *)v18 )
          {
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (void)>>>>::_Rrotate(
              (__int64)a1,
              (_QWORD *)v18);
          }
          *(_BYTE *)(*(_QWORD *)(v15 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Lrotate(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL));
        }
      }
    }
    *v14 = v13;
    v14[1] = v13;
    v14[2] = v13;
    *(_BYTE *)(v13 + 24) = 1;
LABEL_15:
    *(_QWORD *)a2 = v13;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
