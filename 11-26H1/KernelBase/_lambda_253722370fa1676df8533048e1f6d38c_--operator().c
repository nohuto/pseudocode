/*
 * XREFs of _lambda_253722370fa1676df8533048e1f6d38c_::operator() @ 0x180145BF8
 * Callers:
 *     EnumerateStateContainerItems @ 0x18011CBF0 (EnumerateStateContainerItems.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18006BDC4 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 */

__int64 __fastcall lambda_253722370fa1676df8533048e1f6d38c_::operator()(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 result; // rax
  unsigned int v5; // edx
  int *v6; // r9
  __int64 v7; // r8
  char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v2 = -2147024890;
    v3 = 1711LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  v5 = **(_DWORD **)(a1 + 8);
  if ( v5 > 3 )
  {
    v2 = -2147024809;
    v3 = 1712LL;
    goto LABEL_3;
  }
  v6 = **(int ***)(a1 + 16);
  if ( !v6 )
  {
    v2 = -2147024809;
    v3 = 1713LL;
    goto LABEL_3;
  }
  if ( *v6 && !**(_QWORD **)(a1 + 24) )
  {
    v2 = -2147024809;
    v3 = 1714LL;
    goto LABEL_3;
  }
  v7 = **(_QWORD **)(a1 + 24);
  if ( v7 && !*v6 )
  {
    v2 = -2147024809;
    v3 = 1715LL;
    goto LABEL_3;
  }
  result = StateContainer::EnumerateContainerItems(**(__int64 ***)a1, v5, v7, v6);
  v2 = result;
  if ( (_DWORD)result != -2147024774 && (_DWORD)result != -2147024637 )
  {
    if ( (int)result < 0 )
    {
      LODWORD(v8) = **(_DWORD **)(a1 + 8);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6BE,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)result,
        (__int64)"EnumerateContainerItems %u",
        v8);
      return v2;
    }
    return 0LL;
  }
  return result;
}
