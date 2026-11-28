/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x180245850
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x1802459E0 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180083F74 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 24);
  wil::details::shared_buffer::reset(this + 22);
  *this = (volatile signed __int32 *)&std::bad_alloc::`vftable';
  o___std_exception_destroy_0();
}
