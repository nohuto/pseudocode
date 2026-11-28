/*
 * XREFs of _lambda_5bd7bf6c6e88f50140dba92ca1fa07c3_::operator() @ 0x180146258
 * Callers:
 *     EnumerateStateAtomValues @ 0x18011CB30 (EnumerateStateAtomValues.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800FE1D4 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 */

__int64 __fastcall lambda_5bd7bf6c6e88f50140dba92ca1fa07c3_::operator()(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  struct tag_STATE_ENUM_ITEM *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024890;
    v2 = 2100LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    v1 = -2147024809;
    v2 = 2101LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    v1 = -2147024809;
    v2 = 2102LL;
    goto LABEL_3;
  }
  v5 = **(struct tag_STATE_ENUM_ITEM ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    v1 = -2147024809;
    v2 = 2103LL;
    goto LABEL_3;
  }
  v1 = StateAtom::EnumerateSettingNodes(**(_RTL_SRWLOCK ***)a1, v5, v4);
  result = 2147942522LL;
  if ( v1 != -2147024774 )
  {
    if ( v1 < 0 )
    {
      v2 = 2109LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
