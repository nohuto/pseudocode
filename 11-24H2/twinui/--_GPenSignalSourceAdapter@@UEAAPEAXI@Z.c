/*
 * XREFs of ??_GPenSignalSourceAdapter@@UEAAPEAXI@Z @ 0x1800A7A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1PenSignalSourceAdapter@@UEAA@XZ @ 0x1800A7A4C (--1PenSignalSourceAdapter@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

PenSignalSourceAdapter *__fastcall PenSignalSourceAdapter::`scalar deleting destructor'(
        PenSignalSourceAdapter *this,
        char a2)
{
  PenSignalSourceAdapter::~PenSignalSourceAdapter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
