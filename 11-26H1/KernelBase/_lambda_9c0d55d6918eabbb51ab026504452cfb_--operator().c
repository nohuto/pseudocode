/*
 * XREFs of _lambda_9c0d55d6918eabbb51ab026504452cfb_::operator() @ 0x180146BA0
 * Callers:
 *     GetRoamingLastObservedChangeTime @ 0x180147F00 (GetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_05670c9129f9d98f3f39bbd95ee70915_::operator() @ 0x180149980 (_lambda_05670c9129f9d98f3f39bbd95ee70915_--operator().c)
 */

__int64 __fastcall lambda_9c0d55d6918eabbb51ab026504452cfb_::operator()(__int64 **a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 *v5; // rax
  int v6; // eax
  _DWORD *v7; // rcx
  int v8[2]; // [rsp+20h] [rbp-28h] BYREF
  char *v9; // [rsp+28h] [rbp-20h]
  _DWORD **v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v12; // [rsp+50h] [rbp+8h] BYREF
  _DWORD *v13; // [rsp+58h] [rbp+10h] BYREF

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1269LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  v5 = a1[1];
  if ( !*v5 )
  {
    v2 = -2147024809;
    v3 = 1270LL;
    goto LABEL_3;
  }
  v13 = (_DWORD *)*v5;
  v9 = &v12;
  v12 = 0;
  v10 = &v13;
  *(_QWORD *)v8 = v1;
  v6 = lambda_05670c9129f9d98f3f39bbd95ee70915_::operator()(v8);
  v2 = v6;
  if ( v12 )
  {
    v7 = v13;
    *v13 = 0;
    v7[1] = 1;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v6);
    v3 = 1271LL;
    goto LABEL_3;
  }
  return 0LL;
}
