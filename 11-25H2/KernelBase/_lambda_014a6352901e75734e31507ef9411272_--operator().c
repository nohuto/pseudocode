/*
 * XREFs of _lambda_014a6352901e75734e31507ef9411272_::operator() @ 0x18013C8B4
 * Callers:
 *     AcquireStateLock @ 0x18010EC70 (AcquireStateLock.c)
 * Callees:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18001FCA8 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_014a6352901e75734e31507ef9411272_::operator()(__int64 a1)
{
  StateLock *v2; // rcx
  __int64 result; // rax
  int v4; // edi
  char *v5; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = **(StateLock ***)a1;
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3EA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  v4 = StateLock::Acquire(v2, **(_DWORD **)(a1 + 8), **(_DWORD **)(a1 + 16));
  result = 2147942402LL;
  if ( v4 != -2147024894 )
  {
    result = 2147943860LL;
    if ( v4 == -2147023436 )
    {
      if ( (**(_BYTE **)(a1 + 8) & 4) != 0 )
        return result;
    }
    else if ( v4 >= 0 )
    {
      return 0LL;
    }
    LODWORD(v5) = **(_DWORD **)(a1 + 8);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x3F2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)"Acquire %u timeout %u",
      v5,
      **(_DWORD **)(a1 + 16));
    return (unsigned int)v4;
  }
  return result;
}
