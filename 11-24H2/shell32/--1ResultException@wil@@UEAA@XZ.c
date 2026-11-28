/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x180248F30
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x1802490C0 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800A9C18 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 24);
  wil::details::shared_buffer::reset(this + 22);
  *this = (volatile signed __int32 *)&std::bad_alloc::`vftable';
  o___std_exception_destroy_0();
}
