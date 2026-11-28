/*
 * XREFs of ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x1800A665C
 * Callers:
 *     _dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x180005FC0 (_dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_--g_chkMacroETWProvider__.c)
 *     _dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x18028B660 (_dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_--g_chkMacroETWProvider__.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEtwProviderT<void>::Unregister(_QWORD *a1)
{
  __int64 result; // rax

  if ( CEtwProviderT<void>::g_etwApi )
  {
    if ( *a1 )
    {
      result = ((__int64 (*)(void))xmmword_1803B55F8)();
      *a1 = 0LL;
    }
  }
  return result;
}
