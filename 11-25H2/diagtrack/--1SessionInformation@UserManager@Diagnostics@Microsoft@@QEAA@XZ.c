/*
 * XREFs of ??1SessionInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015ADE4
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetUserSidForSession_::_1_::dtor$5 @ 0x18035CC83 (_Microsoft--Diagnostics--UserManager--GetUserSidForSession_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UserManager::GetSession_::_1_::dtor$1 @ 0x18035CE95 (_Microsoft--Diagnostics--UserManager--GetSession_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$4 @ 0x18035D875 (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::SessionInformation::~SessionInformation(
        Microsoft::Diagnostics::UserManager::SessionInformation *this)
{
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy((char *)this + 8);
}
