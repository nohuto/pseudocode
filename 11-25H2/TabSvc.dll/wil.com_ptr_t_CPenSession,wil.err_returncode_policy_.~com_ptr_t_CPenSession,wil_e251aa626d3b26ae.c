/*
 * XREFs of ??1?$com_ptr_t@VCPenSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CPenProcess@@UEAA@XZ
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     _CServiceModule::_ProcessScmEvent_::_1_::dtor$0
 * Callees:
 *     ?Release@CPenSession@@QEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<CPenSession,wil::err_returncode_policy>::~com_ptr_t<CPenSession,wil::err_returncode_policy>(
        CPenSession **a1)
{
  CPenSession *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CPenSession::Release(v1);
  }
  return result;
}
