/*
 * XREFs of ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x180055A74
 * Callers:
 *     _dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x180011BA0 (_dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_--g_chkMacroETWProvider__.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEtwProviderT<void>::Unregister(_QWORD *a1)
{
  __int64 result; // rax

  if ( CEtwProviderT<void>::g_etwApi )
  {
    if ( *a1 )
    {
      result = ((__int64 (*)(void))qword_180432FD8)();
      *a1 = 0LL;
    }
  }
  return result;
}
