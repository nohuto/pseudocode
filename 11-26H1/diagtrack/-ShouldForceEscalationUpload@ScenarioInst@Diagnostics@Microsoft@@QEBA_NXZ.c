/*
 * XREFs of ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180185F74
 * Callers:
 *     ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AVEscalationUploadAction@23@AEBVScenarioInst@23@VReservedStateOrdinal@23@@Z @ 0x180185E90 (-GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AVEscalationUploadA.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009F30C (ConvertToJsonUInt_unsigned_char_.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A1894 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioInst::ShouldForceEscalationUpload(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  __int64 v1; // rbx
  char v2; // di
  __int64 v3; // rax
  __int64 v4; // rsi
  std::_Ref_count_base *v5; // rbx
  __int64 *v6; // rsi
  const wchar_t *v8; // rsi
  bool Unchecked; // r10
  __int64 v10; // r11
  __int64 v11; // rcx
  const wchar_t *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  const wchar_t *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  _BYTE v16[8]; // [rsp+40h] [rbp-10h] BYREF
  int v17; // [rsp+48h] [rbp-8h]
  char v18; // [rsp+60h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 8) )
    return 1;
  v1 = *((_QWORD *)this + 6);
  v2 = 1;
  v3 = *(_QWORD *)(v1 + 152);
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  v4 = *(_QWORD *)(v1 + 144);
  v5 = *(std::_Ref_count_base **)(v1 + 152);
  if ( !v4 )
    goto LABEL_6;
  v6 = (__int64 *)(v4 + 16);
  v13 = 4LL;
  v14 = (const wchar_t *)v6;
  v12 = L"data";
  LODWORD(v15) = 0;
  JsonBuilder::find<>(v6, (__int64)v16, (__int64)&v14, (__int64)&v12);
  if ( !v17 )
    goto LABEL_6;
  v15 = 25LL;
  v14 = L"UTC_ForceEscalationUpload";
  JsonBuilder::find<>(v6, (__int64)&v12, (__int64)v16, (__int64)&v14);
  if ( !(_DWORD)v13 )
    goto LABEL_6;
  v8 = v12;
  v18 = 0;
  if ( ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v12 + 4LL * (unsigned int)v13, &v18) )
    goto LABEL_13;
  v11 = *(_QWORD *)v8 + 4 * v10;
  if ( *(_BYTE *)(v11 + 7) != 0xF9 )
  {
LABEL_6:
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    return 0;
  }
  Unchecked = JsonImplementType<bool>::GetUnchecked(v11);
LABEL_13:
  if ( !v18 && !Unchecked )
    v2 = 0;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return v2;
}
