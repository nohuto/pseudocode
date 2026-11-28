/*
 * XREFs of _re2::Regexp::Incref_::_1_::dtor$0 @ 0x18037BF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall re2::Regexp::Incref_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  re2::MutexLock::~MutexLock((PSRWLOCK *)(a2 + 128));
}
