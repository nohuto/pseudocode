/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z
 * Callees:
 *     ??1exception@std@@UEAA@XZ
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 */

void __fastcall wil::ResultException::~ResultException(volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 24);
  wil::details::shared_buffer::reset(this + 22);
  std::exception::~exception((std::exception *)this);
}
