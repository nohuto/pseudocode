/*
 * XREFs of _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$1 @ 0x18035D83F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@QEAA@XZ @ 0x180128FB4 (--1-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 176) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 176) &= ~1u;
    std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>::~pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>(*(_QWORD *)(a2 + 168));
  }
}
