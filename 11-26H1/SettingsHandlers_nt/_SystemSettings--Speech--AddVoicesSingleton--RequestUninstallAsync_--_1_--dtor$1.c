/*
 * XREFs of _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync_::_1_::dtor$1 @ 0x18027DB4D
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 32) + 10LL) )
  {
    *(_QWORD *)(a2 + 64) = 256LL;
    *(_QWORD *)(a2 + 72) = *(_QWORD *)(a2 + 32) - 112LL;
    operator delete(*(void **)(a2 + 72));
  }
}
