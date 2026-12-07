/*
 * XREFs of IppFindAddressInAddressSetUnderLock
 * Callers:
 *     IppCreateLocalTemporaryAddress
 * Callees:
 *     memcmp
 */

PVOID *__fastcall IppFindAddressInAddressSetUnderLock(__int64 *a1, char *a2, int a3)
{
  __int64 v3; // rax
  size_t v5; // r15
  _QWORD *p_Parent; // rdi
  __int64 v7; // r14
  PRTL_AVL_TABLE i; // rbx
  TABLE_SEARCH_RESULT v9; // eax
  __int64 v10; // r8
  PVOID *result; // rax
  char *v12; // rax
  int v13; // r8d
  int v14; // r8d
  PVOID NodeOrParent; // [rsp+60h] [rbp+8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+70h] [rbp+18h] BYREF

  v3 = *a1;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v5 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v3 + 40) + 16LL) + 6LL);
  switch ( a3 )
  {
    case 1:
      p_Parent = a1 + 74;
LABEL_3:
      v7 = 168LL;
      break;
    case 2:
      p_Parent = a1 + 77;
LABEL_17:
      v7 = 32LL;
      break;
    case 4:
      v7 = 32LL;
      p_Parent = a1 + 80;
      break;
    default:
      p_Parent = a1 + 83;
      v13 = a3 - 1;
      if ( !v13 )
      {
        goto LABEL_3;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        goto LABEL_17;
      }
      if ( v14 == 1 )
      {
        v7 = 152LL;
      }
      else
      {
        v7 = -72LL;
      }
      break;
  }
  if ( p_Parent[1] )
  {
    for ( i = (PRTL_AVL_TABLE)*p_Parent; i != (PRTL_AVL_TABLE)p_Parent; i = (PRTL_AVL_TABLE)i->BalancedRoot.Parent )
    {
      if ( !memcmp((char *)i + v7, a2, v5) )
      {
        v9 = TableFoundNode;
        p_Parent = &i->BalancedRoot.Parent;
        goto LABEL_9;
      }
    }
    i = 0LL;
    v9 = TableInsertAsLeft;
LABEL_9:
    NodeOrParent = p_Parent;
    SearchResult = v9;
  }
  else
  {
    v12 = (char *)RtlLookupElementGenericTableFullAvl(
                    (PRTL_AVL_TABLE)*p_Parent,
                    &a2[-v7 + 32],
                    &NodeOrParent,
                    &SearchResult);
    i = (PRTL_AVL_TABLE)(v12 - 32);
    if ( !v12 )
    {
      i = 0LL;
    }
  }
  if ( !i )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)&i[-1].DeleteCount;
  result = &i[-1].OrderedPointer;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v10
                                    + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
          2uLL) & 1) != 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
  }
  return result;
}
