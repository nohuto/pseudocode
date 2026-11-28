/*
 * XREFs of ??$_Construct_in_place@VLastBootTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastBootTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x180265694
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802659D4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180266640 (-Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Construct_in_place<Microsoft::Diagnostics::LastBootTimeMetadata,>(__int64 a1)
{
  *(_BYTE *)(a1 + 12) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::LastBootTimeMetadata::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 8) = 17;
  Microsoft::Diagnostics::LastBootTimeMetadata::Update((Microsoft::Diagnostics::LastBootTimeMetadata *)a1);
}
