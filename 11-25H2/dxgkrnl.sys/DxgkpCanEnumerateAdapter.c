/*
 * XREFs of ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 * Callers:
 *     ?AdvancedColorPowerSettingsCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?MonitorStateChangeThread@@YAXPEAX@Z
 *     DxgkSessionDisconnected
 * Callees:
 *     ?CanEnumerateAdapter@DXGSESSIONDATA@@QEBA_NPEAVDXGADAPTER@@@Z
 */

char __fastcall DxgkpCanEnumerateAdapter(struct DXGSESSIONDATA *a1, struct DXGADAPTER *a2)
{
  if ( a1 )
  {
    return DXGSESSIONDATA::CanEnumerateAdapter(a1, a2);
  }
  else
  {
    return 1;
  }
}
