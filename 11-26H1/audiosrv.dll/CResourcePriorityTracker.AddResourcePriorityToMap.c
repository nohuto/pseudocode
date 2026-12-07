/*
 * XREFs of ?AddResourcePriorityToMap@CResourcePriorityTracker@@IEAAJK@Z
 * Callers:
 *     ?UpdateStreamGroupResourcePriority@CSaDeviceProxy@@UEAAJW4_ResourcePriorityAction@@KK@Z
 *     ?UpdateStreamResourcePriority@CBaseStreamGroupProxy@@UEAAJW4_ResourcePriorityAction@@KK@Z
 * Callees:
 *     ??$?0AEBK$$Z$$V@?$pair@$$CBKK@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBK@1@V?$tuple@$$V@1@@Z
 *     ??$_Try_emplace@AEBK$$V@?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@_N@1@AEBK@Z
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@@Z
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$function@$$A6AXXZ@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$function@$$A6AXXZ@std@@@std@@PEAX@2@@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CResourcePriorityTracker::AddResourcePriorityToMap(CResourcePriorityTracker *this, unsigned int a2)
{
  _QWORD *v2; // rsi
  __int64 *v3; // r15
  __int64 *v4; // rbx
  __int64 *v5; // r8
  __int64 *v6; // rcx
  char v7; // r9
  __int64 *v8; // rax
  int v9; // r14d
  __int64 *v10; // r9
  __int64 *i; // rax
  char *v12; // rax
  __int64 v13; // rdx
  __int64 **v14; // r11
  __int64 *v15; // r10
  __int64 j; // rax
  __int64 result; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 *v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // [rsp+20h] [rbp-48h] BYREF
  __int64 v23; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int *v25; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+78h] [rbp+10h] BYREF

  v26 = a2;
  try
  {
    v2 = (_QWORD *)((char *)this + 40);
    v3 = (__int64 *)*((_QWORD *)this + 5);
    v4 = (__int64 *)v3[1];
    HIDWORD(v23) = 0;
    v5 = v3;
    v6 = v4;
    if ( !*((_BYTE *)v4 + 25) )
    {
      do
      {
        if ( *((_DWORD *)v6 + 7) < a2 )
        {
          v7 = 1;
        }
        else
        {
          v7 = 0;
          v5 = v6;
        }
        v8 = v6 + 2;
        if ( !v7 )
        {
          v8 = v6;
        }
        v6 = (__int64 *)*v8;
      }
      while ( !*(_BYTE *)(*v8 + 25) );
    }
    if ( *((_BYTE *)v5 + 25) || a2 < *((_DWORD *)v5 + 7) )
    {
      v9 = 0;
      HIDWORD(v23) = 0;
      v10 = v3;
      for ( i = v4; !*((_BYTE *)i + 25); i = (__int64 *)*i )
      {
        v4 = i;
        if ( *((_DWORD *)i + 7) < a2 )
        {
          v9 = 0;
          i += 2;
        }
        else
        {
          v9 = 1;
          v10 = i;
        }
      }
      if ( *((_BYTE *)v10 + 25) || a2 < *((_DWORD *)v10 + 7) )
      {
        if ( v2[1] == 0x666666666666666LL )
        {
          std::_Throw_tree_length_error();
        }
        v22 = v2;
        v23 = 0LL;
        v12 = (char *)std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>::allocate();
        v25 = &v26;
        ____0AEBK__Z__V___pair___CBKK_std__QEAA_Upiecewise_construct_t_1_V__tuple_AEBK_1_V__tuple___V_1__Z(
          v12 + 28,
          v13,
          &v25);
        *v10 = (__int64)v3;
        v10[1] = (__int64)v3;
        v10[2] = (__int64)v3;
        *((_WORD *)v10 + 12) = 0;
        ++v2[1];
        v14 = (__int64 **)*v2;
        v10[1] = (__int64)v4;
        if ( v4 != (__int64 *)v14 )
        {
          if ( v9 )
          {
            *v4 = (__int64)v10;
            if ( v4 == *v14 )
            {
              *v14 = v10;
            }
          }
          else
          {
            v4[2] = (__int64)v10;
            if ( v4 == v14[2] )
            {
              v14[2] = v10;
            }
          }
          v15 = v10;
          for ( j = v10[1]; ; j = v15[1] )
          {
            if ( *(_BYTE *)(j + 24) )
            {
              *((_BYTE *)v14[1] + 24) = 1;
              goto LABEL_24;
            }
            v19 = v15[1];
            v20 = *(__int64 **)(v19 + 8);
            v21 = *v20;
            if ( v19 == *v20 )
            {
              v21 = v20[2];
              if ( !*(_BYTE *)(v21 + 24) )
              {
                goto LABEL_43;
              }
              if ( v15 == *(__int64 **)(v19 + 16) )
              {
                std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Lrotate(
                  (__int64)v2,
                  v19);
              }
              *(_BYTE *)(v15[1] + 24) = 1;
              *(_BYTE *)(*(_QWORD *)(v15[1] + 8) + 24LL) = 0;
              std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (void)>>>>::_Rrotate(
                (__int64)v2,
                *(_QWORD **)(v15[1] + 8));
            }
            else
            {
              if ( !*(_BYTE *)(v21 + 24) )
              {
LABEL_43:
                *(_BYTE *)(v19 + 24) = 1;
                *(_BYTE *)(v21 + 24) = 1;
                *(_BYTE *)(*(_QWORD *)(v15[1] + 8) + 24LL) = 0;
                v15 = *(__int64 **)(v15[1] + 8);
                continue;
              }
              if ( v15 == *(__int64 **)v19 )
              {
                std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (void)>>>>::_Rrotate(
                  (__int64)v2,
                  (_QWORD *)v19);
              }
              *(_BYTE *)(v15[1] + 24) = 1;
              *(_BYTE *)(*(_QWORD *)(v15[1] + 8) + 24LL) = 0;
              std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Lrotate(
                (__int64)v2,
                *(_QWORD *)(v15[1] + 8));
            }
          }
        }
        *v14 = v10;
        v14[1] = v10;
        v14[2] = v10;
        *((_BYTE *)v10 + 24) = 1;
      }
LABEL_24:
      *((_DWORD *)v10 + 8) = 1;
    }
    else
    {
      v18 = std::map<unsigned long,unsigned long>::_Try_emplace<unsigned long const &,>(v2, (__int64)&v22, &v26);
      ++*(_DWORD *)(*(_QWORD *)v18 + 32LL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x92,
                     (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
                     (const char *)v10);
    return (unsigned int)v25;
  }
  return result;
}
