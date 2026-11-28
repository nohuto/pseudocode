/*
 * XREFs of ??1SessionInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015BA24
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetUserSidForSession_::_1_::dtor$5 @ 0x18035E363 (_Microsoft--Diagnostics--UserManager--GetUserSidForSession_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UserManager::GetSession_::_1_::dtor$1 @ 0x18035E575 (_Microsoft--Diagnostics--UserManager--GetSession_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$4 @ 0x18035EF55 (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::SessionInformation::~SessionInformation(
        Microsoft::Diagnostics::UserManager::SessionInformation *this)
{
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy((char *)this + 8);
}
