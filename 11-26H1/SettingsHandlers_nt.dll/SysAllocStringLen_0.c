/*
 * XREFs of SysAllocStringLen_0
 * Callers:
 *     ?_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
BSTR __stdcall SysAllocStringLen_0(const OLECHAR *strIn, UINT ui)
{
  return SysAllocStringLen(strIn, ui);
}
