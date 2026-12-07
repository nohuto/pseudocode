/*
 * XREFs of HmgFreeDcAttr
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     GreCreateDisplayDC
 *     GrepThreadCallout
 * Callees:
 *     HmgFreeDcAttrFastOpt
 */

void __fastcall HmgFreeDcAttr(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1, a2, a3, a4);
  HmgFreeDcAttrFastOpt(*(_QWORD *)(SessionState + 88), a1);
}
