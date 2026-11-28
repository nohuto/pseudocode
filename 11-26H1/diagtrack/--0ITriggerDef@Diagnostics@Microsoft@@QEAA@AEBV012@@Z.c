/*
 * XREFs of ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180082498
 * Callers:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18008241C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800835A0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x1801A8804 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

Microsoft::Diagnostics::ITriggerDef *__fastcall Microsoft::Diagnostics::ITriggerDef::ITriggerDef(
        Microsoft::Diagnostics::ITriggerDef *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IHashable::`vftable';
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::wstring((char *)this + 16, (char *)a2 + 16);
  *((_BYTE *)this + 48) = *((_BYTE *)a2 + 48);
  return this;
}
