/*
 * XREFs of ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801551F0
 * Callers:
 *     ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AVEscalationUploadAction@23@AEBVScenarioInst@23@VReservedStateOrdinal@23@@Z @ 0x180196FEC (-GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AVEscalationUploadA.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18008B39C (ConvertToJsonUInt_unsigned_char_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800C32C4 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?GetSourceTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180129C00 (-GetSourceTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerIns.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioInst::ShouldForceEscalationUpload(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  __int64 *v2; // rbx
  const wchar_t *v3; // rdi
  __int64 v4; // rbx
  bool Unchecked; // r11
  __int64 v6; // rcx
  bool v7; // bl
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-38h]
  const wchar_t *v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  const wchar_t *v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  _BYTE v14[8]; // [rsp+50h] [rbp-10h] BYREF
  int v15; // [rsp+58h] [rbp-8h]
  char v16; // [rsp+70h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 8) )
    return 1;
  Microsoft::Diagnostics::ScenarioStateModelInst::GetSourceTrigger(*((_QWORD *)this + 6), &v8);
  if ( v8 )
  {
    LODWORD(v13) = 0;
    v2 = (__int64 *)(v8 + 16);
    v10 = L"data";
    v11 = 4LL;
    v12 = (const wchar_t *)(v8 + 16);
    JsonBuilder::find<>((__int64 *)(v8 + 16), (__int64)v14, (__int64)&v12, (__int64)&v10);
    if ( v15 )
    {
      v13 = 25LL;
      v12 = L"UTC_ForceEscalationUpload";
      JsonBuilder::find<>(v2, (__int64)&v10, (__int64)v14, (__int64)&v12);
      if ( (_DWORD)v11 )
      {
        v3 = v10;
        v4 = (unsigned int)v11;
        v16 = 0;
        if ( ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v10 + 4LL * (unsigned int)v11, &v16) )
          goto LABEL_9;
        v6 = *(_QWORD *)v3 + 4 * v4;
        if ( *(_BYTE *)(v6 + 7) == 0xF9 )
        {
          Unchecked = JsonImplementType<bool>::GetUnchecked(v6);
LABEL_9:
          v7 = v16 || Unchecked;
          if ( v9 )
            std::_Ref_count_base::_Decref(v9);
          return v7;
        }
      }
    }
  }
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return 0;
}
