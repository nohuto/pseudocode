/*
 * XREFs of ??_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019A0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019A120 (--1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::TimeTriggerInst *__fastcall Microsoft::Diagnostics::TimeTriggerInst::`vector deleting destructor'(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        char a2)
{
  Microsoft::Diagnostics::TimeTriggerInst::~TimeTriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x440);
  return this;
}
