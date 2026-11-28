/*
 * XREFs of ??0UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1801EF1FC
 * Callers:
 *     ??$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801A198C (--$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUser.c)
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801A1D60 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 *     ??$emplace_back@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18024F654 (--$emplace_back@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInformation@U.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::UserInformation::UserInformation(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 result; // rax

  *a1 = *a2;
  std::wstring::wstring((__int64)(a1 + 1), (__int64)(a2 + 1));
  std::wstring::wstring(v3 + 40, v2 + 40);
  std::wstring::wstring(v5 + 72, v4 + 72);
  result = v7;
  *(_DWORD *)(v7 + 104) = *(_DWORD *)(v6 + 104);
  return result;
}
