/*
 * XREFs of ??$_Construct_in_place@USessionInformation@UserManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUSessionInformation@UserManager@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x1801F9188
 * Callers:
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18018B548 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::UserManager::SessionInformation,Microsoft::Diagnostics::UserManager::SessionInformation>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 result; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  v2 = *(_QWORD *)(a2 + 24);
  v3 = *(_QWORD *)(a2 + 16);
  result = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 24) = v2;
  return result;
}
