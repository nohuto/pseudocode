/*
 * XREFs of ?OnWindowDataDestroyed@CDisplayAnimatedVisual@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?OnWindowDataDestroyed@CWindowList@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@PEAVCWindowData@@U?$less@PEAVCWindowData@@@std@@V?$allocator@PEAVCWindowData@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCWindowData@@@std@@@std@@@2@V32@@Z
 */

void __fastcall CDisplayAnimatedVisual::OnWindowDataDestroyed(CDisplayAnimatedVisual *this, struct CWindowData *a2)
{
  char *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = (char *)this + 344;
    v5 = *(_QWORD *)v4;
    v6 = *(_QWORD *)(*(_QWORD *)v4 + 8LL);
    while ( !*(_BYTE *)(v6 + 25) )
    {
      if ( *(_QWORD *)(v6 + 32) < (unsigned __int64)a2 )
      {
        v6 = *(_QWORD *)(v6 + 16);
      }
      else
      {
        v5 = v6;
        v6 = *(_QWORD *)v6;
      }
    }
    if ( !*(_BYTE *)(v5 + 25) && v5 != *(_QWORD *)v4 && (unsigned __int64)a2 >= *(_QWORD *)(v5 + 32) )
    {
      std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::erase(
        (__int64)v4,
        &v10,
        v5);
    }
    v7 = *((_QWORD *)this + 45);
    v8 = v7;
    v9 = *(_QWORD *)(v7 + 8);
    while ( !*(_BYTE *)(v9 + 25) )
    {
      if ( *(_QWORD *)(v9 + 32) >= (unsigned __int64)a2 )
      {
        v8 = v9;
        v9 = *(_QWORD *)v9;
      }
      else
      {
        v9 = *(_QWORD *)(v9 + 16);
      }
    }
    if ( !*(_BYTE *)(v8 + 25) && v8 != v7 && (unsigned __int64)a2 >= *(_QWORD *)(v8 + 32) )
    {
      std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::erase(
        (__int64)this + 360,
        &v10,
        v8);
    }
  }
}
