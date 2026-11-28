/*
 * XREFs of _dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x180005FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x1800A665C (-Unregister@-$CEtwProviderT@X@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__()
{
  if ( CEtwProviderT<void>::g_etwApi )
  {
    CEtwProviderT<void>::Unregister(&CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
    ((void (__fastcall *)(void *, _QWORD, _QWORD, __int64 *))CEtwProviderT<void>::g_etwApi)(
      &unk_1802FDED8,
      0LL,
      0LL,
      &CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
  }
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__);
}
