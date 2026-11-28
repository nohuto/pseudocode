/*
 * XREFs of ??1CSizeCountSecureStringResult@@QEAA@XZ @ 0x18024A884
 * Callers:
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$0 @ 0x1805ECDC1 (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$0.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$1 @ 0x1805ECDD3 (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$1.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$2 @ 0x1805ECDE5 (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$2.c)
 *     _CRunAsNewUser::s_UnpackCredsFromBuffer_::_1_::dtor$0 @ 0x1805ECDF7 (_CRunAsNewUser--s_UnpackCredsFromBuffer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSizeCountSecureStringResult::~CSizeCountSecureStringResult(CSizeCountSecureStringResult *this)
{
  CSizeCountSecureStringResult::_SecureFree(this);
}
