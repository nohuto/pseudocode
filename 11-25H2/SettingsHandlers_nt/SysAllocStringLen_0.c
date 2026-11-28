/*
 * XREFs of SysAllocStringLen_0 @ 0x18005ED93
 * Callers:
 *     ?_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z @ 0x1802B1DD4 (-_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BSTR __stdcall SysAllocStringLen_0(const OLECHAR *strIn, UINT ui)
{
  return SysAllocStringLen(strIn, ui);
}
