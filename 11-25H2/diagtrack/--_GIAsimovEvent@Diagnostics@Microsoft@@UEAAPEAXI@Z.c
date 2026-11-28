/*
 * XREFs of ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B7640
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077C64 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
