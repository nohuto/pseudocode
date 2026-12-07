/*
 * XREFs of ?ProcessSetInteractionTrackerLastUpdatedId@CBaseExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETINTERACTIONTRACKERLASTUPDATEDID@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseExpression::ProcessSetInteractionTrackerLastUpdatedId(
        CBaseExpression *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_BASEEXPRESSION_SETINTERACTIONTRACKERLASTUPDATEDID *a3)
{
  *((_DWORD *)this + 52) = *((_DWORD *)a3 + 2);
  return 0LL;
}
