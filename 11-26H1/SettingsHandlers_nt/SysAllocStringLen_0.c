/*
 * XREFs of SysAllocStringLen_0 @ 0x18000E0BA
 * Callers:
 *     ?_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z @ 0x18025C804 (-_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BSTR __stdcall SysAllocStringLen_0(const OLECHAR *strIn, UINT ui)
{
  return SysAllocStringLen(strIn, ui);
}
