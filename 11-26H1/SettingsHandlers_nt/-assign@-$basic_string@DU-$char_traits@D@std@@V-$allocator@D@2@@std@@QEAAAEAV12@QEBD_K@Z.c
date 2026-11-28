/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18006166C
 * Callers:
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18005927C (--0Exception@bond@@IEAA@PEBD@Z.c)
 *     ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBD@Z @ 0x180254804 (--$MetadataInit@_N@reflection@bond@@YA-AUMetadata@1@AEB_NPEBD@Z.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1802550AC (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBD@Z @ 0x180255224 (--$MetadataInit@H@reflection@bond@@YA-AUMetadata@1@AEBHPEBD@Z.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD@Z @ 0x180255554 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD@Z.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1802555AC (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18026B558 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z @ 0x1800563F4 (--$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180060C7C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, const void *a2, size_t a3)
{
  void *v5; // rsi
  const void *v6; // rdx
  __int64 v7; // rcx
  size_t v8; // r8
  _QWORD *result; // rax

  if ( a3 > a1[3] )
    return (_QWORD *)std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
                       (__int64)a1,
                       a3,
                       a3,
                       a2);
  v5 = a1;
  if ( std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged((__int64)a1) )
    v5 = *(void **)v7;
  *(_QWORD *)(v7 + 16) = a3;
  memmove_0(v5, v6, v8);
  result = a1;
  *((_BYTE *)v5 + a3) = 0;
  return result;
}
