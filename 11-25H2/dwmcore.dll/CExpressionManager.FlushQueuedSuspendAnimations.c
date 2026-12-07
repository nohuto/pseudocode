/*
 * XREFs of ?FlushQueuedSuspendAnimations@CExpressionManager@@AEAAXXZ
 * Callers:
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@IPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@I@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@IPEAX@std@@@1@PEAU?$_Tree_node@IPEAX@1@@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBaseExpression@@$00@@QEAAJPEFBQEAVCBaseExpression@@I@Z
 *     ?EnsureAutoCompleteOnOccludedAnimationRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?IsAutoCompleteOnScreenOccluded@CKeyframeAnimation@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CExpressionManager::FlushQueuedSuspendAnimations(CExpressionManager *this)
{
  __int64 *v1; // r15
  __int64 *k; // rbx
  __int64 v4; // rbx
  int v5; // ebp
  unsigned int i; // edi
  __int64 v7; // r14
  CKeyframeAnimation *v8; // rcx
  signed __int32 v9; // eax
  __int64 (*v10)(void); // rax
  char IsAutoCompleteOnScreenOccluded; // al
  __int64 **v12; // rax
  __int64 *v13; // rcx
  __int64 *j; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  CKeyframeAnimation *v16; // [rsp+50h] [rbp+8h] BYREF

  v1 = (__int64 *)*((_QWORD *)this + 49);
  k = (__int64 *)*v1;
  while ( k != v1 )
  {
    v5 = *((_DWORD *)k + 7);
    for ( i = 0; i < *((_DWORD *)this + 8 * *((unsigned int *)this + 39) + 46); ++i )
    {
      v7 = 8LL * i;
      v8 = *(CKeyframeAnimation **)(v7 + *((_QWORD *)this + 4 * *((unsigned int *)this + 39) + 20));
      v16 = v8;
      if ( v8 && *((_DWORD *)v8 + 46) == v5 )
      {
        v9 = DynArray<CBaseExpression *,1>::AddMultipleAndSet((__int64)this + 288, &v16);
        if ( v9 < 0 )
        {
          ModuleFailFastForHRESULT(v9, retaddr);
        }
        *(_QWORD *)(v7 + *((_QWORD *)this + 4 * *((unsigned int *)this + 39) + 20)) = 0LL;
        v10 = *(__int64 (**)(void))(*(_QWORD *)v16 + 240LL);
        if ( (char *)v10 == (char *)CKeyframeAnimation::IsAutoCompleteOnScreenOccluded )
        {
          IsAutoCompleteOnScreenOccluded = CKeyframeAnimation::IsAutoCompleteOnScreenOccluded(v16);
        }
        else
        {
          IsAutoCompleteOnScreenOccluded = v10();
        }
        if ( IsAutoCompleteOnScreenOccluded )
        {
          CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(this, v16);
        }
      }
    }
    *((_BYTE *)this + 440) |= 8u;
    v12 = (__int64 **)k[2];
    if ( *((_BYTE *)v12 + 25) )
    {
      for ( j = (__int64 *)k[1]; !*((_BYTE *)j + 25); j = (__int64 *)j[1] )
      {
        if ( k != (__int64 *)j[2] )
        {
          break;
        }
        k = j;
      }
      k = j;
    }
    else
    {
      v13 = *v12;
      for ( k = (__int64 *)k[2]; !*((_BYTE *)v13 + 25); v13 = (__int64 *)*v13 )
      {
        k = v13;
      }
    }
  }
  v4 = *((_QWORD *)this + 49);
  std::_Tree_val<std::_Tree_simple_types<unsigned int>>::_Erase_tree<std::allocator<std::_Tree_node<unsigned int,void *>>>(
    (__int64)this + 392,
    (__int64)this + 392,
    *(__int64 **)(v4 + 8));
  *(_QWORD *)(v4 + 8) = v4;
  *(_QWORD *)v4 = v4;
  *(_QWORD *)(v4 + 16) = v4;
  *((_QWORD *)this + 50) = 0LL;
}
