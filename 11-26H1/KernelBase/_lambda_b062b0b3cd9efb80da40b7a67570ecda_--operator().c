/*
 * XREFs of _lambda_b062b0b3cd9efb80da40b7a67570ecda_::operator() @ 0x180146E14
 * Callers:
 *     ReadStateAtomValue @ 0x18011DB60 (ReadStateAtomValue.c)
 * Callees:
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800565AC (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_b062b0b3cd9efb80da40b7a67570ecda_::operator()(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 result; // rax
  enum tag_STATE_VALUE_TYPE *v5; // r10
  unsigned int *v6; // r8
  unsigned __int8 *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v2 = -2147024890;
    v3 = 1875LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  v5 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v5 )
  {
    v2 = -2147024809;
    v3 = 1876LL;
    goto LABEL_3;
  }
  v6 = **(unsigned int ***)(a1 + 16);
  if ( !v6 )
  {
    v2 = -2147024809;
    v3 = 1877LL;
    goto LABEL_3;
  }
  if ( *v6 && !**(_QWORD **)(a1 + 24) )
  {
    v2 = -2147024809;
    v3 = 1878LL;
    goto LABEL_3;
  }
  v7 = **(unsigned __int8 ***)(a1 + 24);
  if ( v7 && !*v6 )
  {
    v2 = -2147024809;
    v3 = 1879LL;
    goto LABEL_3;
  }
  result = StateAtom::ReadSettingFromAtom(**(_RTL_SRWLOCK ***)a1, **(const char ***)(a1 + 32), v5, v7, v6);
  v2 = result;
  if ( (_DWORD)result != -2147024774 && (_DWORD)result != -2147024894 )
  {
    if ( (int)result < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x760,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)result,
        (__int64)"ReadSettingFromAtom %ws",
        **(const char ***)(a1 + 32));
      return v2;
    }
    return 0LL;
  }
  return result;
}
