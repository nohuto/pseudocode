/*
 * XREFs of ??$make_shared@VWerUploadTimesMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1802A7C80
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802A7FD4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A726C (--0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1802A7CFC (--0-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::WerUploadTimesMetadata,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x178uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::WerUploadTimesMetadata>::`vftable';
  Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata((Microsoft::Diagnostics::WerUploadTimesMetadata *)(v3 + 4));
  std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>(a1);
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
