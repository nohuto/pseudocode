/*
 * XREFs of ??_EUtcWrapperBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180274900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UtcWrapperBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x180274568 (--1UtcWrapperBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UtcWrapperBase *__fastcall Microsoft::Diagnostics::UtcWrapperBase::`vector deleting destructor'(
        Microsoft::Diagnostics::UtcWrapperBase *this,
        char a2)
{
  Microsoft::Diagnostics::UtcWrapperBase::~UtcWrapperBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
