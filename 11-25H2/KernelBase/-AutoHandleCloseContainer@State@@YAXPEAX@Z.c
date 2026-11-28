/*
 * XREFs of ?AutoHandleCloseContainer@State@@YAXPEAX@Z @ 0x18014363C
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x180143464 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x180143A70 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x1800E6E80 (CloseStateContainer.c)
 */

void __fastcall State::AutoHandleCloseContainer(State *this, void *a2)
{
  if ( this )
    CloseStateContainer((unsigned __int16 *)this);
}
