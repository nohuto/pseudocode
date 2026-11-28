/*
 * XREFs of ??1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019A120
 * Callers:
 *     ??_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019A0E0 (--_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::~TimeTriggerInst(
        Microsoft::Diagnostics::TimeTriggerInst *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  *((_QWORD *)this + 116) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 944);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this, v2, v3, v4);
}
