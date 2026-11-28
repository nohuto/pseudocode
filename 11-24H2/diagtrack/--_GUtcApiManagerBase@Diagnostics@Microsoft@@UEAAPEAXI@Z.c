/*
 * XREFs of ??_GUtcApiManagerBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180230CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801ECA70 (--1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UtcApiManagerBase *__fastcall Microsoft::Diagnostics::UtcApiManagerBase::`scalar deleting destructor'(
        Microsoft::Diagnostics::UtcApiManagerBase *this,
        char a2)
{
  Microsoft::Diagnostics::UtcApiManagerBase::~UtcApiManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  return this;
}
