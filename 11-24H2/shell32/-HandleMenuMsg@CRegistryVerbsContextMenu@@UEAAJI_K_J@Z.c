/*
 * XREFs of ?HandleMenuMsg@CRegistryVerbsContextMenu@@UEAAJI_K_J@Z @ 0x1803AE690
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@CRegistryVerbsContextMenu@@UEAAJI_K_JPEA_J@Z @ 0x1803AE5F0 (-HandleMenuMsg2@CRegistryVerbsContextMenu@@UEAAJI_K_JPEA_J@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::HandleMenuMsg(
        CRegistryVerbsContextMenu *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return CRegistryVerbsContextMenu::HandleMenuMsg2(this, a2, a3, a4, 0LL);
}
