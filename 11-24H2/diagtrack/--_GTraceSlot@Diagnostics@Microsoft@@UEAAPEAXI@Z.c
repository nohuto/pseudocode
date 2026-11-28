/*
 * XREFs of ??_GTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A76B0
 * Callers:
 *     ??1?$unique_ptr@VSelfDiagSlot@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagSlot@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802A74EC (--1-$unique_ptr@VSelfDiagSlot@Diagnostics@Microsoft@@U-$default_delete@VSelfDiagSlot@Diagnostics.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A7610 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::TraceSlot *__fastcall Microsoft::Diagnostics::TraceSlot::`scalar deleting destructor'(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x490);
  return this;
}
