/*
 * XREFs of ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ
 * Callers:
 *     ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callees:
 *     ??$RestoreAllWindows_Stop@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEA_N@Z
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z
 *     ?RestoreAllWindows_Start@KeyboardOcclusionMitigationTelemetry@@SAXXZ
 */

char __fastcall CKeyboardOcclusionMitigation::_RestoreAllWindows(CKeyboardOcclusionMitigation *this)
{
  char v2; // bl
  __int64 v3; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  KeyboardOcclusionMitigationTelemetry::RestoreAllWindows_Start((__int64)this);
  v2 = 0;
  while ( 1 )
  {
    v3 = *((_QWORD *)this + 14);
    v5 = v2;
    if ( !v3 )
    {
      break;
    }
    if ( CKeyboardOcclusionMitigation::_RestorePreviousWindowState(this, v3 - 1, 0) )
    {
      v2 = 1;
    }
  }
  KeyboardOcclusionMitigationTelemetry::RestoreAllWindows_Stop<bool &>(&v5);
  return v2;
}
