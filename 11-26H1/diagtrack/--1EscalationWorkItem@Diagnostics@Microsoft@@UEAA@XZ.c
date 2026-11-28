/*
 * XREFs of ??1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018F240
 * Callers:
 *     ??_GEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18018F200 (--_GEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801224D4 (--1-$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::~EscalationWorkItem(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 76);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 74);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  std::wstring::_Tidy_deallocate((__int64)this + 544);
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::~DynamicConfig<unsigned short>(
    (Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 328),
    v4,
    v5,
    v6);
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::~DynamicConfig<unsigned short>(
    (Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 112),
    v7,
    v8,
    v9);
  Microsoft::Diagnostics::WorkItem::~WorkItem(this);
}
