/*
 * XREFs of ??1SessionInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A3E90
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount_::_1_::dtor$19 @ 0x18036BA87 (_Microsoft--Diagnostics--ITriggerInst--TryToResolveSidToUserAccount_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::UserManager::GetUserSidForSession_::_1_::dtor$5 @ 0x1803730FF (_Microsoft--Diagnostics--UserManager--GetUserSidForSession_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$4 @ 0x180373147 (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UserManager::GetSession_::_1_::dtor$1 @ 0x180373159 (_Microsoft--Diagnostics--UserManager--GetSession_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::SessionInformation::~SessionInformation(
        Microsoft::Diagnostics::UserManager::SessionInformation *this)
{
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy((char *)this + 8);
}
