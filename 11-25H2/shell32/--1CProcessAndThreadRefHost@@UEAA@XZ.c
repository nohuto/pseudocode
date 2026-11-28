/*
 * XREFs of ??1CProcessAndThreadRefHost@@UEAA@XZ @ 0x180249D30
 * Callers:
 *     _OpenAs_RunDLLW_::_1_::dtor$0 @ 0x180603686 (_OpenAs_RunDLLW_--_1_--dtor$0.c)
 * Callees:
 *     ?WaitForRefs@CThreadRefHost@@UEAAXXZ @ 0x18024AED0 (-WaitForRefs@CThreadRefHost@@UEAAXXZ.c)
 */

void __fastcall CProcessAndThreadRefHost::~CProcessAndThreadRefHost(CProcessAndThreadRefHost *this)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
}
