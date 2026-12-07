/*
 * XREFs of ?Reset@?$DynArray@UDwmAnimationTimeEventData@@$0A@@@QEAAXH@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall DynArray<DwmAnimationTimeEventData,0>::Reset(__int64 a1)
{
  *(_DWORD *)(a1 + 24) = 0;
  DynArrayImpl<0>::ShrinkToSize(a1, 0x10u);
}
