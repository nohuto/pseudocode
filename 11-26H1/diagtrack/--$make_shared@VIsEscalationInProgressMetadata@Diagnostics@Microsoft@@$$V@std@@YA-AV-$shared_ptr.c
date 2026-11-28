/*
 * XREFs of ??$make_shared@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1802A76C0
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802A7FD4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?Update@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F5CF0 (-Update@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::IsEscalationInProgressMetadata,>(_QWORD *a1)
{
  _DWORD *v2; // rdi
  _QWORD *result; // rax

  v2 = operator new(0x28uLL);
  *(_OWORD *)v2 = 0LL;
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
  *((_QWORD *)v2 + 2) = &Microsoft::Diagnostics::IsEscalationInProgressMetadata::`vftable';
  *((_BYTE *)v2 + 28) = 0;
  *((_BYTE *)v2 + 32) = 0;
  v2[6] = 13;
  Microsoft::Diagnostics::IsEscalationInProgressMetadata::Update((Microsoft::Diagnostics::IsEscalationInProgressMetadata *)(v2 + 4));
  *a1 = v2 + 4;
  result = a1;
  a1[1] = v2;
  return result;
}
