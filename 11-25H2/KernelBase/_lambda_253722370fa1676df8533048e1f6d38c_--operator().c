/*
 * XREFs of _lambda_253722370fa1676df8533048e1f6d38c_::operator() @ 0x18013CB28
 * Callers:
 *     EnumerateStateContainerItems @ 0x180118DC0 (EnumerateStateContainerItems.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800AB7FC (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_253722370fa1676df8533048e1f6d38c_::operator()(__int64 a1)
{
  __int64 *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 result; // rax
  unsigned int v6; // edx
  int *v7; // r9
  __int64 v8; // r8
  char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(__int64 ***)a1;
  if ( !v2 )
  {
    v3 = -2147024890;
    v4 = 1711LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v6 = **(_DWORD **)(a1 + 8);
  if ( v6 > 3 )
  {
    v3 = -2147024809;
    v4 = 1712LL;
    goto LABEL_3;
  }
  v7 = **(int ***)(a1 + 16);
  if ( !v7 )
  {
    v3 = -2147024809;
    v4 = 1713LL;
    goto LABEL_3;
  }
  if ( *v7 && !**(_QWORD **)(a1 + 24) )
  {
    v3 = -2147024809;
    v4 = 1714LL;
    goto LABEL_3;
  }
  v8 = **(_QWORD **)(a1 + 24);
  if ( v8 && !*v7 )
  {
    v3 = -2147024809;
    v4 = 1715LL;
    goto LABEL_3;
  }
  result = StateContainer::EnumerateContainerItems(v2, v6, v8, v7);
  v3 = result;
  if ( (_DWORD)result != -2147024774 && (_DWORD)result != -2147024637 )
  {
    if ( (int)result < 0 )
    {
      LODWORD(v9) = **(_DWORD **)(a1 + 8);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6BE,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)result,
        (unsigned __int64)"EnumerateContainerItems %u",
        v9);
      return v3;
    }
    return 0LL;
  }
  return result;
}
