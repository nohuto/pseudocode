/*
 * XREFs of ??0RunExeWithArgsActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129AD4
 * Callers:
 *     ??$_Construct_in_place@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVRunExeWithArgsActionDef@Diagnostics@Microsoft@@@Z @ 0x1800A8EEC (--$_Construct_in_place@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVRunExeWit.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::RunExeWithArgsActionDef *__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::RunExeWithArgsActionDef(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this)
{
  _QWORD *v2; // rcx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[0] = &LocaleName;
  v4[1] = 0LL;
  Microsoft::Diagnostics::IActionDef::IActionDef(this, 15LL);
  *v2 = &Microsoft::Diagnostics::RunExeHelperDef::`vftable';
  std::wstring::wstring((__int64)(v2 + 16), v4);
  *((_QWORD *)this + 20) = 600000LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::RunExeWithArgsActionDef::`vftable';
  *(_OWORD *)((char *)this + 168) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 7LL;
  *((_WORD *)this + 84) = 0;
  return this;
}
