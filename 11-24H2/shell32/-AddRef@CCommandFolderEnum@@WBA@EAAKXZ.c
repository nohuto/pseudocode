/*
 * XREFs of ?AddRef@CCommandFolderEnum@@WBA@EAAKXZ @ 0x18039DFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandFolderEnum::AddRef(__int64 a1)
{
  return CStandardEnum::AddRef((CStandardEnum *)(a1 - 16));
}
