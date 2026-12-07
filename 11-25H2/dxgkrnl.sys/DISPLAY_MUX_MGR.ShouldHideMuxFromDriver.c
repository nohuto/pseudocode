/*
 * XREFs of ?ShouldHideMuxFromDriver@DISPLAY_MUX_MGR@@QEAA_NXZ
 * Callers:
 *     DpiFdoInitializeFdo
 * Callees:
 *     <none>
 */

bool __fastcall DISPLAY_MUX_MGR::ShouldHideMuxFromDriver(DISPLAY_MUX_MGR *this)
{
  int v1; // eax
  bool result; // al

  v1 = *((_DWORD *)this + 1);
  if ( v1 == 4 )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 2648;
    return 0;
  }
  if ( v1 == 2 && *(_BYTE *)this )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 2653;
    return 0;
  }
  WdLogSingleEntry0(4LL);
  result = 1;
  WdLogGlobalForLineNumber = 2657;
  return result;
}
