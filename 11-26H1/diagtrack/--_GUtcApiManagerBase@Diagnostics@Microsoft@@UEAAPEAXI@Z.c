/*
 * XREFs of ??_GUtcApiManagerBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180276810
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x180242360 (--1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

wil::details **__fastcall Microsoft::Diagnostics::UtcApiManagerBase::`scalar deleting destructor'(
        wil::details **this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::Diagnostics::UtcApiManagerBase::~UtcApiManagerBase(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
