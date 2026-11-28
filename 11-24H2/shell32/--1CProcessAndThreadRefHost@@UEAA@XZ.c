/*
 * XREFs of ??1CProcessAndThreadRefHost@@UEAA@XZ @ 0x18024D410
 * Callers:
 *     _OpenAs_RunDLLW_::_1_::dtor$0 @ 0x1805ECE1B (_OpenAs_RunDLLW_--_1_--dtor$0.c)
 * Callees:
 *     ?WaitForRefs@CThreadRefHost@@UEAAXXZ @ 0x18024E5B0 (-WaitForRefs@CThreadRefHost@@UEAAXXZ.c)
 */

void __fastcall CProcessAndThreadRefHost::~CProcessAndThreadRefHost(CProcessAndThreadRefHost *this)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
}
