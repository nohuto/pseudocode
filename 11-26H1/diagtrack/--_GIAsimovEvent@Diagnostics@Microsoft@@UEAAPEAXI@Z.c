/*
 * XREFs of ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802E57D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800BB654 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::`scalar deleting destructor'(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2)
{
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2C0);
  return this;
}
