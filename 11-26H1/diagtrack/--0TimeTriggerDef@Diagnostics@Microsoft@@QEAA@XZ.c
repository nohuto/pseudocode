/*
 * XREFs of ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180100C8C
 * Callers:
 *     ??$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180100C18 (--$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTimeTriggerDef.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1802E5BBC (--$-0$$V@-$_Ref_count_obj2@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x180100D08 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 */

Microsoft::Diagnostics::TimeTriggerDef *__fastcall Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        __int64 a2,
        __int64 a3)
{
  __int64 *v3; // rax
  Microsoft::Diagnostics::TimeTriggerDef *result; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = &qword_180487B58;
  LOBYTE(a3) = 1;
  if ( (unsigned __int64)qword_180487B70 > 7 )
    v3 = (__int64 *)qword_180487B58;
  v6[0] = v3;
  v6[1] = qword_180487B68;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(this, v6, a3);
  *((_WORD *)this + 28) = -255;
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeTriggerDef::`vftable';
  result = this;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 1000LL;
  *((GUID *)this + 5) = GUID_NULL;
  return result;
}
