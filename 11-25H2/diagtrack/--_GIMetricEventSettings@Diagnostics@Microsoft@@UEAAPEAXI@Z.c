/*
 * XREFs of ??_GIMetricEventSettings@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B92F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IMetricEventSettings *__fastcall Microsoft::Diagnostics::IMetricEventSettings::`scalar deleting destructor'(
        Microsoft::Diagnostics::IMetricEventSettings *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IMetricEventSettings::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
