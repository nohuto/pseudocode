/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x180110200
 * Callers:
 *     _CKeyboardOcclusionMitigation::_MitigateWindow_::_1_::dtor$2 @ 0x1803B7CA8 (_CKeyboardOcclusionMitigation--_MitigateWindow_--_1_--dtor$2.c)
 *     __lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::dtor$19 @ 0x1803BA303 (__lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator()_--_1_--dtor$19.c)
 *     __lambda_f23464dc34e1e476ac4053c35c420903_::operator()_::_1_::dtor$2 @ 0x1803BA354 (__lambda_f23464dc34e1e476ac4053c35c420903_--operator()_--_1_--dtor$2.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11 @ 0x1803BA474 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$11.c)
 *     __lambda_4832b4d1665146efa32a4ac58052b304_::operator()_::_1_::dtor$0 @ 0x1803BC5DE (__lambda_4832b4d1665146efa32a4ac58052b304_--operator()_--_1_--dtor$0.c)
 *     _CKeyboardOcclusionMitigation::_RestorePreviousWindowState_::_1_::dtor$0 @ 0x1803BE374 (_CKeyboardOcclusionMitigation--_RestorePreviousWindowState_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
