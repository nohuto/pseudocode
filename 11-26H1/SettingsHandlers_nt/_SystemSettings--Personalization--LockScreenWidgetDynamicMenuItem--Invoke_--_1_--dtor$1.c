/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::Invoke_::_1_::dtor$1 @ 0x180282401
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::Invoke_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 80) + 10LL) )
  {
    *(_QWORD *)(a2 + 40) = 112LL;
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(a2 + 80);
    operator delete(*(void **)(a2 + 48));
  }
}
