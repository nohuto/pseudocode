/*
 * XREFs of ??_GIdleDiskResource@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18026BC50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IdleDiskResource@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026BBB0 (--1IdleDiskResource@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IdleDiskResource *__fastcall Microsoft::Diagnostics::IdleDiskResource::`scalar deleting destructor'(
        Microsoft::Diagnostics::IdleDiskResource *this,
        char a2)
{
  Microsoft::Diagnostics::IdleDiskResource::~IdleDiskResource(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
