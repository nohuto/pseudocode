/*
 * XREFs of wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ?erase@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@@Z
 */

__int64 __fastcall wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  std::vector<ShellExperienceListener>::erase(*(_QWORD *)a1 + 216LL, &v2, **(_QWORD **)(a1 + 8));
  return 0LL;
}
