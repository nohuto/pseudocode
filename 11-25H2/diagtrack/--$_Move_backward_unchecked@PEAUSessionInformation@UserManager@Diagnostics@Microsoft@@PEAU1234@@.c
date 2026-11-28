/*
 * XREFs of ??$_Move_backward_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@00@Z @ 0x1801F9A0C
 * Callers:
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18018B548 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 * Callees:
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18018F148 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

_DWORD *__fastcall std::_Move_backward_unchecked<Microsoft::Diagnostics::UserManager::SessionInformation *,Microsoft::Diagnostics::UserManager::SessionInformation *>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // rbx
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  _QWORD *v7; // r15

  v3 = (_DWORD *)a3;
  if ( a2 != a1 )
  {
    v5 = (_QWORD *)(a3 + 8);
    v6 = a2 + 3;
    do
    {
      v6 -= 4;
      v3 -= 8;
      v5 -= 4;
      v7 = v6 - 2;
      *v3 = *((_DWORD *)v6 - 6);
      if ( v5 != v6 - 2 )
      {
        std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy((__int64)v5);
        *v5 = *v7;
        v5[1] = *(v6 - 1);
        v5[2] = *v6;
        *v7 = 0LL;
        *(v6 - 1) = 0LL;
        *v6 = 0LL;
      }
    }
    while ( v6 - 3 != a1 );
  }
  return v3;
}
