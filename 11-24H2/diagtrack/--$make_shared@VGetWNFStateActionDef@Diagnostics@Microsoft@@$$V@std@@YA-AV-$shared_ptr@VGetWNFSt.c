/*
 * XREFs of ??$make_shared@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetWNFStateActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028BE9C
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A8384 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetWNFStateActionDef@Diagnostics@Microsoft@@@Z @ 0x18028BCE4 (--$_Construct_in_place@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetWNFStateA.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::GetWNFStateActionDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  __int64 v4; // r9
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0xF8uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::GetWNFStateActionDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::GetWNFStateActionDef,>((Microsoft::Diagnostics::GetWNFStateActionDef *)(v5 + 4));
  result = a1;
  *a1 = v3;
  a1[1] = v4;
  return result;
}
