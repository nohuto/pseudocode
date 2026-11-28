/*
 * XREFs of _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync @ 0x1805D677C
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805D608C (_anonymous_namespace_--GetIsAadAccountAttached.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x1805D8C40 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_InitCoro$2 @ 0x1805D62A4 (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_InitCoro$2.c)
 */

__int64 *__fastcall anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync(__int64 *a1)
{
  LPVOID v2; // rax
  int v4; // [rsp+1A0h] [rbp+8h] BYREF

  v2 = operator new(0x170uLL);
  v4 = 0;
  anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__InitCoro_2(&v4, (__int64)v2 + 112, a1);
  return a1;
}
