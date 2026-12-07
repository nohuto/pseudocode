/*
 * XREFs of ?ProcessSetHasOwningTrigger@CBaseExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETHASOWNINGTRIGGER@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseExpression::ProcessSetHasOwningTrigger(
        CBaseExpression *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_BASEEXPRESSION_SETHASOWNINGTRIGGER *a3)
{
  *((_BYTE *)this + 216) |= 0x40u;
  return 0LL;
}
