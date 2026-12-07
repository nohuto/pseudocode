/*
 * XREFs of ??1CProcessAndThreadRefHost@@UEAA@XZ
 * Callers:
 *     _OpenAs_RunDLLW_::_1_::dtor$0
 * Callees:
 *     ?WaitForRefs@CThreadRefHost@@UEAAXXZ
 */

void __fastcall CProcessAndThreadRefHost::~CProcessAndThreadRefHost(CProcessAndThreadRefHost *this)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
}
