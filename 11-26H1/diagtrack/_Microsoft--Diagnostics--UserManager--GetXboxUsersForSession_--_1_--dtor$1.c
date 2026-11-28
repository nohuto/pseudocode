/*
 * XREFs of _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$1 @ 0x180373111
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18015266C (--1-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 144) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 144) &= ~1u;
    return std::vector<Microsoft::Diagnostics::XboxUser>::~vector<Microsoft::Diagnostics::XboxUser>();
  }
  return result;
}
