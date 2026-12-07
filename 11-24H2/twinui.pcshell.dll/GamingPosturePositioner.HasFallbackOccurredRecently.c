/*
 * XREFs of ?HasFallbackOccurredRecently@GamingPosturePositioner@@AEAA_NXZ
 * Callers:
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ??$CheckedTimeSinceLastFallback@AEA_K@GamingPosturePositionerTelemetryProvider@@SAXAEA_K@Z
 */

bool __fastcall GamingPosturePositioner::HasFallbackOccurredRecently(GamingPosturePositioner *this)
{
  ULONGLONG v1; // rbx
  bool result; // al
  ULONGLONG v3; // [rsp+30h] [rbp+8h] BYREF

  result = 0;
  if ( !*((_BYTE *)this + 786) && !*((_BYTE *)this + 787) )
  {
    if ( *((_QWORD *)this + 99) )
    {
      v1 = GetTickCount64() - *((_QWORD *)this + 99);
      v3 = v1;
      GamingPosturePositionerTelemetryProvider::CheckedTimeSinceLastFallback<unsigned __int64 &>((__int64 *)&v3);
      if ( v1 < 0x7530 )
      {
        return 1;
      }
    }
  }
  return result;
}
