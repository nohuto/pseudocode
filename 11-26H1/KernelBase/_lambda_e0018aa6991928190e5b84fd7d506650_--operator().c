/*
 * XREFs of _lambda_e0018aa6991928190e5b84fd7d506650_::operator() @ 0x180147454
 * Callers:
 *     ReadStateContainerValue @ 0x180073C10 (ReadStateContainerValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18006B5FC (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 */

__int64 __fastcall lambda_e0018aa6991928190e5b84fd7d506650_::operator()(__int64 a1)
{
  int Setting; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  enum tag_STATE_VALUE_TYPE *v4; // r10
  unsigned int *v5; // r8
  unsigned __int8 *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    Setting = -2147024890;
    v2 = 1570LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)Setting);
    return (unsigned int)Setting;
  }
  v4 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v4 )
  {
    Setting = -2147024809;
    v2 = 1571LL;
    goto LABEL_3;
  }
  v5 = **(unsigned int ***)(a1 + 16);
  if ( !v5 )
  {
    Setting = -2147024809;
    v2 = 1572LL;
    goto LABEL_3;
  }
  if ( *v5 && !**(_QWORD **)(a1 + 24) )
  {
    Setting = -2147024809;
    v2 = 1573LL;
    goto LABEL_3;
  }
  v6 = **(unsigned __int8 ***)(a1 + 24);
  if ( v6 && !*v5 )
  {
    Setting = -2147024809;
    v2 = 1574LL;
    goto LABEL_3;
  }
  Setting = StateContainer::ReadSetting(**(StateContainer ***)a1, **(char ***)(a1 + 32), v4, v6, v5);
  result = 2147942522LL;
  if ( Setting != -2147024774 )
  {
    result = 2147946712LL;
    if ( Setting != -2147020584 )
    {
      if ( Setting < 0 )
      {
        v2 = 1584LL;
        goto LABEL_3;
      }
      return 0LL;
    }
  }
  return result;
}
