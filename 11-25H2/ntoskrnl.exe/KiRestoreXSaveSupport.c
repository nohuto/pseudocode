/*
 * XREFs of KiRestoreXSaveSupport
 * Callers:
 *     KeRestoreProcessorSpecificFeatures
 * Callees:
 *     KiEnableXSave
 */

void __fastcall KiRestoreXSaveSupport(unsigned __int64 *a1)
{
  KiEnableXSave(a1);
}
