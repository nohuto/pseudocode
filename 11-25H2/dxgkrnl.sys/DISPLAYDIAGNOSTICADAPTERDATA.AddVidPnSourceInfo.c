/*
 * XREFs of ?AddVidPnSourceInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?CollectDisplayAdapterDiagData@DISPLAYDIAGNOSTICADAPTERDATA@@QEAAJPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?GetNextVidPnSourceInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAPEAVVIDPNSOURCEINFO@@XZ
 *     ?Initialize@VIDPNSOURCEINFO@@QEAAJPEAVDXGADAPTER@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DISPLAYDIAGNOSTICADAPTERDATA::AddVidPnSourceInfo(
        DISPLAYDIAGNOSTICADAPTERDATA *this,
        ADAPTER_DISPLAY **a2)
{
  ADAPTER_DISPLAY *v5; // rbp
  unsigned int v6; // ebx
  unsigned int v7; // r14d
  VIDPNSOURCEINFO *NextVidPnSourceInfo; // rax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1258;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsCoreResourceSharedOwner()",
      1258LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v5 = a2[396];
  v6 = 0;
  v7 = *((_DWORD *)v5 + 24);
  while ( v6 < v7 )
  {
    if ( ADAPTER_DISPLAY::IsPartOfDesktop(v5, v6) )
    {
      NextVidPnSourceInfo = DISPLAYDIAGNOSTICADAPTERDATA::GetNextVidPnSourceInfo(this);
      if ( !NextVidPnSourceInfo )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1273;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"No memory available for adding a new display source",
          1273LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
      VIDPNSOURCEINFO::Initialize(NextVidPnSourceInfo, (struct DXGADAPTER *)a2, v6);
      ++*((_DWORD *)this + 240);
    }
    ++v6;
  }
  return 0LL;
}
