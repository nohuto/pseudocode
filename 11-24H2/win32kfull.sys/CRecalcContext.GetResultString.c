/*
 * XREFs of ?GetResultString@CRecalcContext@@QEAAPEBDXZ
 * Callers:
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAA_NPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     <none>
 */

const char *__fastcall CRecalcContext::GetResultString(CRecalcContext *this)
{
  switch ( *(_DWORD *)this )
  {
    case 1:
      return "Deferred";
    case 2:
      return "Skipped";
    case 3:
      return "Minimized";
    case 4:
      return "Migrated";
    case 5:
      return "MigratedFromOffscreen";
    case 6:
      return "MigratedFromAnchor";
    case 7:
      return "Restored";
    case 8:
      return "RestoredFullScreen";
    case 9:
      return "Immersive";
  }
  return "None";
}
