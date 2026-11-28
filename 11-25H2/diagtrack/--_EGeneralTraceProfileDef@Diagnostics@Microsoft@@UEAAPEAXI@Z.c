/*
 * XREFs of ??_EGeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015B100
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::GeneralTraceProfileDef *__fastcall Microsoft::Diagnostics::GeneralTraceProfileDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GeneralTraceProfileDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITraceProfileDef::`vftable';
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
