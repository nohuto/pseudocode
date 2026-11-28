/*
 * XREFs of wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x18009B448
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18009B230 (-UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken.c)
 * Callees:
 *     ?erase@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@@Z @ 0x180103CEC (-erase@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@QEA.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___(__int64 a1)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  std::vector<ShellExperienceListener>::erase(*(_QWORD *)a1 + 216LL, &v2, **(_QWORD **)(a1 + 8));
  return 0LL;
}
