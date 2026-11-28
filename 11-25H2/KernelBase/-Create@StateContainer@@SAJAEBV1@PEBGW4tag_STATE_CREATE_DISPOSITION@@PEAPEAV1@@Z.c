/*
 * XREFs of ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800F4B10
 * Callers:
 *     _lambda_75327f82f97e78d0564a762e371de3f7_::operator() @ 0x18013D3A8 (_lambda_75327f82f97e78d0564a762e371de3f7_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_ @ 0x18013C798 (_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_--_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_.c)
 *     _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::operator() @ 0x180144158 (_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_--operator().c)
 */

__int64 StateContainer::Create(__int64 a1, char *a2, int a3, ...)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v9; // [rsp+78h] [rbp+10h] BYREF
  int v10; // [rsp+80h] [rbp+18h] BYREF
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  v10 = a3;
  v9 = a2;
  v4 = lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_(
         (unsigned int)&v7,
         a1,
         (unsigned int)&v9,
         (unsigned int)&v10,
         (__int64)va);
  v5 = lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::operator()(v4);
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x80,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)v5,
    (unsigned __int64)"Path %ws %u %u",
    v9,
    v10,
    *(_DWORD *)(a1 + 8));
  return (unsigned int)v5;
}
