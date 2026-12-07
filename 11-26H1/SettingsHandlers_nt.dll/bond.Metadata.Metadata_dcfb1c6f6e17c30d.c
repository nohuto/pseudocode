/*
 * XREFs of ??0Metadata@bond@@QEAA@XZ
 * Callers:
 *     ??$construct@UStructDef@bond@@$$V@?$_Default_allocator_traits@V?$allocator@UStructDef@bond@@@std@@@std@@SAXAEAV?$allocator@UStructDef@bond@@@1@QEAUStructDef@bond@@@Z
 *     ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBD@Z
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBD@Z
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD@Z
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2
bond::Metadata *__fastcall bond::Metadata::Metadata(bond::Metadata *this)
{
  __int64 v2; // rcx

  std::string::string((__int64)this);
  std::string::string(v2 + 32);
  std::map<std::string,std::string>::map<std::string,std::string>((_QWORD *)this + 8);
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  std::string::string((__int64)this + 112);
  std::wstring::wstring((_QWORD *)this + 18);
  *((_BYTE *)this + 176) = 0;
  return this;
}
