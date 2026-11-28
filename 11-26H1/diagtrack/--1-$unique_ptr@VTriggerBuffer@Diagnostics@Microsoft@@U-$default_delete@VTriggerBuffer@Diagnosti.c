/*
 * XREFs of ??1?$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1803048E4
 * Callers:
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180304914 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$2 @ 0x180389914 (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180242214 (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerBuffer>::~unique_ptr<Microsoft::Diagnostics::TriggerBuffer>(
        Microsoft::Diagnostics::TriggerBuffer **a1)
{
  Microsoft::Diagnostics::TriggerBuffer *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0xA0);
  }
}
