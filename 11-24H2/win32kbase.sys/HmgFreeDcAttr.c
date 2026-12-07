/*
 * XREFs of HmgFreeDcAttr
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     GreCreateDisplayDC
 *     GrepThreadCallout
 * Callees:
 *     HmgFreeDcAttrFastOpt
 */

void __fastcall HmgFreeDcAttr(__int64 a1)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1);
  HmgFreeDcAttrFastOpt(*(_QWORD *)(SessionState + 88), a1);
}
