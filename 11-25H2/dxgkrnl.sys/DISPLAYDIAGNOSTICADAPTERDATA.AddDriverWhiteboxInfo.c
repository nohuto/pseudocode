/*
 * XREFs of ?AddDriverWhiteboxInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJXZ
 * Callers:
 *     ?CollectDisplayAdapterDiagData@DISPLAYDIAGNOSTICADAPTERDATA@@QEAAJPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?CollectIntrusiveDriverData@DRIVERWHITEBOXINFO@@QEAAJPEAVDXGADAPTER@@@Z
 *     ?CollectNonIntrusiveDriverData@DRIVERWHITEBOXINFO@@QEAAJPEAVDXGADAPTER@@@Z
 *     ?IsDisplayDiagnosticsInterfaceSupported@ADAPTER_DISPLAY@@QEAA_NXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DISPLAYDIAGNOSTICADAPTERDATA::AddDriverWhiteboxInfo(ADAPTER_DISPLAY ***this)
{
  ADAPTER_DISPLAY **v2; // rdx
  int v3; // eax
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // rbp

  if ( !ADAPTER_DISPLAY::IsDisplayDiagnosticsInterfaceSupported((*this)[396]) )
  {
    return 3221225659LL;
  }
  v3 = DRIVERWHITEBOXINFO::CollectNonIntrusiveDriverData((DRIVERWHITEBOXINFO *)(this + 245), v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 1344;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CollectNonIntrusiveDriverData() failed with Status : 0x%I64x",
      v4,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v5 = DRIVERWHITEBOXINFO::CollectIntrusiveDriverData((DRIVERWHITEBOXINFO *)(this + 245), *this);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 1350;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CollectIntrusiveDriverData() failed with Status : 0x%I64x",
      v6,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (int)v4 >= 0 || (int)v6 >= 0 )
  {
    *((_BYTE *)this + 3248) = 1;
  }
  else
  {
    LODWORD(v4) = -1073741823;
  }
  return (unsigned int)v4;
}
