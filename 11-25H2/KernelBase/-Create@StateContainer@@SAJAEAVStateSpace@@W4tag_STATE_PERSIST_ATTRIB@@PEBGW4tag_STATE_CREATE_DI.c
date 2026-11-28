/*
 * XREFs of ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800FB59C
 * Callers:
 *     _lambda_eb0d64eb273800acde1f5779cb477eaa_::operator() @ 0x18013E84C (_lambda_eb0d64eb273800acde1f5779cb477eaa_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_ @ 0x18013C7B8 (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--_lambda_2f5d7658ec62ba543db52ed5a90b9564_.c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::operator() @ 0x180144020 (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--operator().c)
 */

__int64 StateContainer::Create(int a1, int a2, __int64 a3, int a4, ...)
{
  __int64 v4; // rax
  int v5; // ebx
  char *v7; // [rsp+28h] [rbp-50h]
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char *v10; // [rsp+88h] [rbp+10h] BYREF
  __int64 v11; // [rsp+90h] [rbp+18h] BYREF
  int v12; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, a4);
  v12 = a4;
  v11 = a3;
  LODWORD(v10) = a2;
  v4 = lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_(
         (unsigned int)&v8,
         a1,
         (unsigned int)&v10,
         (unsigned int)&v11,
         (__int64)&v12,
         (__int64)va);
  v5 = lambda_2f5d7658ec62ba543db52ed5a90b9564_::operator()(v4);
  if ( v5 >= 0 )
    return 0LL;
  LODWORD(v7) = (_DWORD)v10;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x53,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)v5,
    (unsigned __int64)"Attrib %u %ws %u",
    v7,
    v11,
    v12);
  return (unsigned int)v5;
}
