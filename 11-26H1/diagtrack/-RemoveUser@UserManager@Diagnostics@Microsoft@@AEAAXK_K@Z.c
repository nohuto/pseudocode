/*
 * XREFs of ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1801DF758
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18013D1C8 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18013D89C (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?erase@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@2@0@Z @ 0x1801DF7B4 (-erase@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::UserManager::UserInformation_______Microsoft::Diagnostics::UserManager::RemoveUser_::_2_::_lambda_1___ @ 0x1801DF838 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_Microsoft--Diagnostics-.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::RemoveUser(
        Microsoft::Diagnostics::UserManager *this,
        int a2,
        __int64 a3)
{
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  char *v5; // rsi
  __int64 v6; // rbx
  _QWORD *v7; // rax
  char v8; // [rsp+40h] [rbp+18h] BYREF
  char v9; // [rsp+48h] [rbp+20h] BYREF

  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v5 = (char *)Session + 8;
  v6 = *((_QWORD *)Session + 2);
  v7 = (_QWORD *)std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::UserManager::UserInformation_______Microsoft::Diagnostics::UserManager::RemoveUser_::_2_::_lambda_1___(
                   &v8,
                   *((_QWORD *)Session + 1),
                   v6,
                   a3);
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::erase(v5, &v9, *v7, v6);
}
