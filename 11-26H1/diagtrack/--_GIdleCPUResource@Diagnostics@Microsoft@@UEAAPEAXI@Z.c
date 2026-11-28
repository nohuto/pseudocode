/*
 * XREFs of ??_GIdleCPUResource@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802AB030
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IdleCPUResource@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802AAFAC (--1IdleCPUResource@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IdleCPUResource *__fastcall Microsoft::Diagnostics::IdleCPUResource::`scalar deleting destructor'(
        Microsoft::Diagnostics::IdleCPUResource *this,
        char a2)
{
  Microsoft::Diagnostics::IdleCPUResource::~IdleCPUResource(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
