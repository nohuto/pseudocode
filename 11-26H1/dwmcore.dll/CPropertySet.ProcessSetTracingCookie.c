/*
 * XREFs of ?ProcessSetTracingCookie@CPropertySet@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROPERTYSET_SETTRACINGCOOKIE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertySet::ProcessSetTracingCookie(
        CPropertySet *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PROPERTYSET_SETTRACINGCOOKIE *a3)
{
  *((_DWORD *)this + 38) = *((_DWORD *)a3 + 2);
  return 0LL;
}
