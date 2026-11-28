/*
 * XREFs of ??1?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$generic_delete@U_KEY_VALUE_PARTIAL_INFORMATION@@Uvirtualfree_release@@@tlx@@@utl@@QEAA@XZ @ 0x18012AC58
 * Callers:
 *     WerpGetDebugger @ 0x1800AA3EC (WerpGetDebugger.c)
 * Callees:
 *     VirtualFreeEx @ 0x1800A98B0 (VirtualFreeEx.c)
 */

BOOL __fastcall utl::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,tlx::generic_delete<_KEY_VALUE_PARTIAL_INFORMATION,virtualfree_release>>::~unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,tlx::generic_delete<_KEY_VALUE_PARTIAL_INFORMATION,virtualfree_release>>(
        LPVOID *a1)
{
  BOOL result; // eax

  if ( *a1 )
    return VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, *a1, 0LL, 0x8000u);
  return result;
}
