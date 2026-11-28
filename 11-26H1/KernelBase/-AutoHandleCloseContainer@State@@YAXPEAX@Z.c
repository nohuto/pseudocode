/*
 * XREFs of ?AutoHandleCloseContainer@State@@YAXPEAX@Z @ 0x18014BF3C
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x18014BD60 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18014C250 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x1800E9E50 (CloseStateContainer.c)
 */

void __fastcall State::AutoHandleCloseContainer(State *this, void *a2)
{
  if ( this )
    CloseStateContainer((unsigned __int16 *)this);
}
