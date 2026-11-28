/*
 * XREFs of ??R?$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@QEBAXPEAVPrivacyEvents@Diagnostics@Microsoft@@@Z @ 0x18024FE30
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F12CC (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VPrivacyEvents@Diagnostics@Microsoft@@U?$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18024F95C (--1-$unique_ptr@VPrivacyEvents@Diagnostics@Microsoft@@U-$default_delete@VPrivacyEvents@Diagnosti.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024F9D0 (--1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::PrivacyEvents>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::PrivacyEvents *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::PrivacyEvents::~PrivacyEvents(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x90);
  }
}
