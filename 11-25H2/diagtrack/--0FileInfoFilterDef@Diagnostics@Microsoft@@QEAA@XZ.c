/*
 * XREFs of ??0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014AF64
 * Callers:
 *     ??$_Construct_in_place@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFileInfoFilterDef@Diagnostics@Microsoft@@@Z @ 0x1801980D8 (--$_Construct_in_place@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFileInfoFilterD.c)
 *     ??$_Construct_in_place@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVPicFileInfoFilterDef@Diagnostics@Microsoft@@@Z @ 0x1802930B4 (--$_Construct_in_place@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVPicFileInfoF.c)
 * Callees:
 *     ??0?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@@Z @ 0x180083F5C (--0-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCas.c)
 */

Microsoft::Diagnostics::FileInfoFilterDef *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::FileInfoFilterDef(
        Microsoft::Diagnostics::FileInfoFilterDef *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_WORD *)this + 8) = 1;
  *(_OWORD *)((char *)this + 24) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::FileInfoFilterDef::`vftable';
  *(_OWORD *)((char *)this + 56) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 7LL;
  *((_WORD *)this + 28) = 0;
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>((__int64 *)this + 11);
  *((_BYTE *)this + 104) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_BYTE *)this + 112) = 0;
  *((_DWORD *)this + 29) = 0;
  return this;
}
