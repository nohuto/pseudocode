/*
 * XREFs of ??$_Insert_nohint@KU_Nil@std@@@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@1@_N$$QEAKU_Nil@1@@Z
 * Callers:
 *     ?insert@?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@2@$$QEAK@Z
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z
 * Callees:
 *     ??$_Insert_at@AEBKU_Nil@std@@@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@1@_NPEAU?$_Tree_node@KPEAX@1@AEBKU_Nil@1@@Z
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_nohint<unsigned long,std::_Nil>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        char a5)
{
  __int64 *v8; // rax
  __int64 *v9; // r9
  char v10; // r8
  __int64 *v11; // rax
  __int64 result; // rax
  __int64 *v13; // rcx
  __int64 *i; // rcx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v8 = (__int64 *)(*a1)[1];
  v9 = *a1;
  v10 = 1;
  while ( !*((_BYTE *)v8 + 25) )
  {
    v9 = v8;
    if ( *a4 >= *((_DWORD *)v8 + 7) )
    {
      v10 = 0;
      v8 = (__int64 *)v8[2];
    }
    else
    {
      v10 = 1;
      v8 = (__int64 *)*v8;
    }
  }
  try
  {
    v11 = v9;
    if ( v10 )
    {
      if ( v9 == (__int64 *)**a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long const &,std::_Nil>(
                           a1,
                           &v15,
                           1,
                           v9,
                           a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v11 = (__int64 *)v9[2];
      }
      else
      {
        v13 = (__int64 *)*v9;
        if ( *(_BYTE *)(*v9 + 25) )
        {
          for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)*i; i = (__int64 *)i[1] )
          {
            v11 = i;
          }
          if ( !*((_BYTE *)v11 + 25) )
          {
            v11 = i;
          }
        }
        else
        {
          do
          {
            v11 = v13;
            v13 = (__int64 *)v13[2];
          }
          while ( !*((_BYTE *)v13 + 25) );
        }
      }
    }
    if ( *((_DWORD *)v11 + 7) >= *a4 )
    {
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long const &,std::_Nil>(
                         a1,
                         &v15,
                         v10,
                         v9,
                         a4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
