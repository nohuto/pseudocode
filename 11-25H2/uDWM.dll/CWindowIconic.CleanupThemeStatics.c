/*
 * XREFs of ?CleanupThemeStatics@CWindowIconic@@SAXXZ
 * Callers:
 *     ?UnloadTheme@CDesktopManager@@AEAAXXZ
 * Callees:
 *     ?ReleaseContents@CBitmapSourceArray@@QEAAX_N@Z
 */

void CWindowIconic::CleanupThemeStatics(void)
{
  CBitmapSourceArray::ReleaseContents((CBitmapSourceArray *)&CWindowIconic::s_rgpBitmapPendingImages, 1);
}
