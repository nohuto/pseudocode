/*
 * XREFs of ?SuspendAnimations@CExpressionManager@@QEAAXI_N0@Z
 * Callers:
 *     ?OnSuspendAnimationsChanged@CChannelContext@@QEAAXXZ
 * Callees:
 *     ??$_Emplace@AEBI@?$_Tree@V?$_Tset_traits@IU?$less@I@std@@V?$allocator@I@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@IPEAX@std@@_N@1@AEBI@Z
 *     ??$emplace@AEAPEAVCBaseExpression@@@?$_Hash@V?$_Uset_traits@PEAVCBaseExpression@@V?$_Uhash_compare@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@@std@@V?$allocator@PEAVCBaseExpression@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCBaseExpression@@@std@@@std@@@std@@_N@1@AEAPEAVCBaseExpression@@@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBaseExpression@@$00@@QEAAJPEFBQEAVCBaseExpression@@I@Z
 *     ?EnsureAutoCompleteOnOccludedAnimationRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?IsAutoCompleteOnScreenOccluded@CKeyframeAnimation@@UEBA_NXZ
 *     ?ShrinkExpressionList@CExpressionManager@@CAXAEAV?$DynArray@PEAVCBaseExpression@@$00@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CExpressionManager::SuspendAnimations(CExpressionManager *this, int a2, char a3, char a4)
{
  __int64 i; // rdi
  CKeyframeAnimation *v7; // rcx
  signed __int32 v8; // eax
  __int64 (*v9)(void); // rax
  char IsAutoCompleteOnScreenOccluded; // al
  unsigned int v11; // r14d
  __int64 v12; // rdi
  _QWORD *v13; // rsi
  CKeyframeAnimation *v14; // rcx
  signed __int32 v15; // eax
  __int64 (*v16)(void); // rax
  char v17; // al
  CKeyframeAnimation *v18; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v19[2]; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v20[24]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  int v22; // [rsp+88h] [rbp+38h] BYREF

  v22 = a2;
  if ( a3 )
  {
    if ( a4 )
    {
      std::_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>::_Emplace<unsigned int const &>(
        (__int64 *)this + 49,
        (__int64)v19,
        &v22);
      return;
    }
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 8 * *((unsigned int *)this + 39) + 46); i = (unsigned int)(i + 1) )
    {
      v7 = *(CKeyframeAnimation **)(*((_QWORD *)this + 4 * *((unsigned int *)this + 39) + 20) + 8 * i);
      v18 = v7;
      if ( v7 && *((_DWORD *)v7 + 46) == a2 )
      {
        v8 = DynArray<CBaseExpression *,1>::AddMultipleAndSet((__int64)this + 288, &v18);
        if ( v8 < 0 )
        {
          ModuleFailFastForHRESULT(v8, retaddr);
        }
        *(_QWORD *)(*((_QWORD *)this + 4 * *((unsigned int *)this + 39) + 20) + 8 * i) = 0LL;
        v9 = *(__int64 (**)(void))(*(_QWORD *)v18 + 240LL);
        if ( (char *)v9 == (char *)CKeyframeAnimation::IsAutoCompleteOnScreenOccluded )
        {
          IsAutoCompleteOnScreenOccluded = CKeyframeAnimation::IsAutoCompleteOnScreenOccluded(v18);
        }
        else
        {
          IsAutoCompleteOnScreenOccluded = v9();
        }
        if ( IsAutoCompleteOnScreenOccluded )
        {
          CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(this, v18);
        }
      }
    }
  }
  else
  {
    v11 = *((_DWORD *)this + 78);
    if ( v11 )
    {
      v12 = 0LL;
      v13 = (_QWORD *)((char *)this + 288);
      while ( (unsigned int)v12 < v11 )
      {
        v14 = *(CKeyframeAnimation **)(*v13 + 8 * v12);
        v18 = v14;
        if ( v14 && *((_DWORD *)v14 + 46) == a2 )
        {
          v15 = DynArray<CBaseExpression *,1>::AddMultipleAndSet(
                  (__int64)this + 32 * *((unsigned int *)this + 39) + 160,
                  &v18);
          if ( v15 < 0 )
          {
            ModuleFailFastForHRESULT(v15, retaddr);
          }
          *(_QWORD *)(*v13 + 8 * v12) = 0LL;
          v16 = *(__int64 (**)(void))(*(_QWORD *)v18 + 240LL);
          if ( (char *)v16 == (char *)CKeyframeAnimation::IsAutoCompleteOnScreenOccluded )
          {
            v17 = CKeyframeAnimation::IsAutoCompleteOnScreenOccluded(v18);
          }
          else
          {
            v17 = v16();
          }
          if ( v17 )
          {
            v19[0] = v18;
            std::_Hash<std::_Uset_traits<CBaseExpression *,std::_Uhash_compare<CBaseExpression *,std::hash<CBaseExpression *>,std::equal_to<CBaseExpression *>>,std::allocator<CBaseExpression *>,0>>::emplace<CBaseExpression * &>(
              (_QWORD *)this + 65,
              (__int64)v20,
              v19);
          }
        }
        v12 = (unsigned int)(v12 + 1);
      }
      CExpressionManager::ShrinkExpressionList((__int64)v13);
    }
  }
  *((_BYTE *)this + 440) |= 8u;
}
