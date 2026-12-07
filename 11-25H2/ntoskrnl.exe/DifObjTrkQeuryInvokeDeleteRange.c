/*
 * XREFs of DifObjTrkQeuryInvokeDeleteRange
 * Callers:
 *     VfDriverUnloadImage
 *     VfPtFreePoolNotification
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DifAcquireSpinLockAtDpcLevelSafe
 *     DifAvlRealPredecessor
 *     DifAvlRealSuccessor
 *     DifObjTrkGetPluginContext
 *     DifObjTrkIsExceptionPluginId
 *     DifReleaseSpinLockFromDpcLevelSafe
 *     memset_0
 *     MmGetVaTypeForVerifier
 *     RtlDeleteElementGenericTableAvlEx
 *     RtlGetElementGenericTableAvl
 *     RtlLookupElementGenericTableFullAvl
 */

void __fastcall DifObjTrkQeuryInvokeDeleteRange(unsigned __int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  PEX_SPIN_LOCK v4; // rsi
  int VaTypeForVerifier; // eax
  RTL_AVL_TABLE *v10; // rsi
  __int64 v11; // rdx
  int *v12; // rbx
  PEX_SPIN_LOCK v13; // r14
  int *v14; // rdi
  int *i; // rcx
  int v16; // r11d
  int *v17; // rax
  unsigned int v18; // r11d
  int *v19; // rbx
  int *j; // rcx
  unsigned int v21; // r11d
  int *v22; // rax
  int *v23; // rbx
  __int64 v24; // r15
  __int64 v25; // r12
  __int64 v26; // r14
  unsigned int *PluginContext; // rax
  unsigned int NumberGenericTableElements; // eax
  PVOID ElementGenericTableAvl; // rax
  unsigned __int64 v30; // rdi
  _RTL_BALANCED_LINKS *Parent; // rbx
  unsigned __int64 v32; // r13
  unsigned __int8 v33[4]; // [rsp+20h] [rbp-30h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+24h] [rbp-2Ch] BYREF
  PVOID NodeOrParent; // [rsp+28h] [rbp-28h] BYREF
  __int64 Buffer; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v37; // [rsp+38h] [rbp-18h]
  unsigned __int64 v38; // [rsp+40h] [rbp-10h]

  v4 = DifObjTrkContext;
  Buffer = 0LL;
  *(_WORD *)v33 = 0;
  if ( DifObjTrkContext )
  {
    if ( DifObjTrkInitialized )
    {
      if ( a1 )
      {
        if ( a2 )
        {
          if ( a1 >= 0xFFFF800000000000uLL )
          {
            VaTypeForVerifier = MmGetVaTypeForVerifier(a1);
            if ( VaTypeForVerifier != 5 )
            {
              v10 = (RTL_AVL_TABLE *)&v4[30 * VaTypeForVerifier + 16];
              if ( v10->NumberGenericTableElements )
              {
                v37 = a1;
                v38 = a1 + a2;
                if ( (_RTL_BALANCED_LINKS *)(a1 + a2) > v10[1].BalancedRoot.Parent
                  && (_RTL_BALANCED_LINKS *)a1 <= v10[1].BalancedRoot.LeftChild )
                {
                  DifAcquireSpinLockAtDpcLevelSafe((__int64)v33);
                  NodeOrParent = 0LL;
                  SearchResult = TableEmptyTree;
                  v12 = (int *)RtlLookupElementGenericTableFullAvl(v10, &Buffer, &NodeOrParent, &SearchResult);
                  if ( v12 )
                  {
                    v13 = DifObjTrkContext;
                    memset_0(DifObjTrkContext + 166, 0, 0xA0uLL);
                    v14 = v12 - 8;
                    if ( !DifObjTrkIsExceptionPluginId(*v12, a3, a4) )
                    {
                      *((_QWORD *)v13 + 83) = v14;
                    }
                    for ( i = v12 - 8; ; i = v19 )
                    {
                      v17 = (int *)DifAvlRealSuccessor(i);
                      v19 = v17;
                      if ( !v17 || v18 > 0x14 || v37 > *((_QWORD *)v17 + 5) || v38 < *((_QWORD *)v17 + 6) )
                      {
                        break;
                      }
                      if ( !DifObjTrkIsExceptionPluginId(v17[8], a3, a4) )
                      {
                        if ( v16 == 20 )
                        {
                          break;
                        }
                        *(_QWORD *)&DifObjTrkContext[2 * v16 + 166] = v19;
                      }
                    }
                    for ( j = v14; ; j = v23 )
                    {
                      v22 = (int *)DifAvlRealPredecessor(j);
                      v23 = v22;
                      if ( !v22 || v21 > 0x14 || v37 > *((_QWORD *)v22 + 5) || v38 < *((_QWORD *)v22 + 6) )
                      {
                        break;
                      }
                      if ( !DifObjTrkIsExceptionPluginId(v22[8], a3, a4) )
                      {
                        if ( v21 == 20 )
                        {
                          break;
                        }
                        *(_QWORD *)&DifObjTrkContext[2 * v21 + 166] = v23;
                      }
                    }
                    if ( v21 )
                    {
                      v24 = 166LL;
                      v25 = v21;
                      do
                      {
                        v26 = *(_QWORD *)&DifObjTrkContext[v24];
                        if ( v26 )
                        {
                          PluginContext = (unsigned int *)DifObjTrkGetPluginContext(*(_DWORD *)(v26 + 32));
                          if ( PluginContext )
                          {
                            if ( *((_QWORD *)PluginContext + 1) )
                            {
                              guard_dispatch_icall_no_overrides(*(_QWORD *)(v26 + 40), *PluginContext);
                            }
                          }
                        }
                        NumberGenericTableElements = v10->NumberGenericTableElements;
                        if ( NumberGenericTableElements == 1 )
                        {
                          RtlDeleteElementGenericTableAvlEx(v10, (PVOID)v26);
                          --DifObjTrkContext[206];
                          v10[1].BalancedRoot.LeftChild = 0LL;
                          v10[1].BalancedRoot.Parent = 0LL;
                        }
                        else if ( NumberGenericTableElements == 2 )
                        {
                          RtlDeleteElementGenericTableAvlEx(v10, (PVOID)v26);
                          --DifObjTrkContext[206];
                          ElementGenericTableAvl = RtlGetElementGenericTableAvl(v10, 0);
                          v10[1].BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)*((_QWORD *)ElementGenericTableAvl + 2);
                          v10[1].BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)*((_QWORD *)ElementGenericTableAvl + 1);
                        }
                        else
                        {
                          v30 = *(_QWORD *)(v26 + 40);
                          Parent = v10[1].BalancedRoot.Parent;
                          v32 = *(_QWORD *)(v26 + 48);
                          NodeOrParent = v10[1].BalancedRoot.LeftChild;
                          RtlDeleteElementGenericTableAvlEx(v10, (PVOID)v26);
                          --DifObjTrkContext[206];
                          if ( v30 <= (unsigned __int64)Parent )
                          {
                            v10[1].BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)*((_QWORD *)RtlGetElementGenericTableAvl(
                                                                                              v10,
                                                                                              0)
                                                                                + 1);
                          }
                          if ( v32 >= (unsigned __int64)NodeOrParent )
                          {
                            v10[1].BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)*((_QWORD *)RtlGetElementGenericTableAvl(
                                                                                                 v10,
                                                                                                 v10->NumberGenericTableElements
                                                                                               - 1)
                                                                                   + 1);
                          }
                        }
                        v24 += 2LL;
                        --v25;
                      }
                      while ( v25 );
                    }
                  }
                  DifReleaseSpinLockFromDpcLevelSafe(v33, v11);
                }
              }
            }
          }
        }
      }
    }
  }
}
