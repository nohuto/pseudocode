/*
 * XREFs of ?CleanQueue@InteractiveControlDevice@@QEAAXK@Z
 * Callers:
 *     ?QueueInput@InteractiveControlDevice@@QEAAXPEAU_LIST_ENTRY@@PEAVInteractiveControlInput@@@Z
 * Callees:
 *     ??_GInteractiveControlInput@@QEAAPEAXI@Z
 */

void __fastcall InteractiveControlDevice::CleanQueue(InteractiveControlDevice *this)
{
  InteractiveControlInput *i; // rcx
  InteractiveControlInput *v3; // rdi
  __int64 v4; // rax

  for ( i = (InteractiveControlInput *)*((_QWORD *)this + 3); i != (InteractiveControlDevice *)((char *)this + 16); i = v3 )
  {
    v3 = (InteractiveControlInput *)*((_QWORD *)i + 1);
    if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *((_DWORD *)i + 7) < 0x1388 )
    {
      break;
    }
    v4 = *(_QWORD *)i;
    if ( *(InteractiveControlInput **)(*(_QWORD *)i + 8LL) != i || *(InteractiveControlInput **)v3 != i )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v3 = v4;
    *(_QWORD *)(v4 + 8) = v3;
    InteractiveControlInput::`scalar deleting destructor'(i, 1);
    --*((_DWORD *)this + 8);
  }
}
