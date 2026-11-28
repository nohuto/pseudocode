/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned_::_1_::dtor$0 @ 0x18028315C
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 64) + 10LL) )
  {
    *(_QWORD *)(a2 + 32) = 240LL;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 64);
    operator delete(*(void **)(a2 + 40));
  }
}
