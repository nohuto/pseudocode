/*
 * XREFs of ?SetFirmwareRecommendedVidPn@VIDPN_MGR@@QEAAXPEAVDMMVIDPN@@@Z
 * Callers:
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 * Callees:
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 */

void __fastcall VIDPN_MGR::SetFirmwareRecommendedVidPn(VIDPN_MGR *this, struct DMMVIDPN *a2)
{
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  }
  auto_rc<DMMVIDPN>::reset((__int64 *)this + 40, (__int64)a2);
}
