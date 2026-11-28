/*
 * XREFs of ?AddRef@CUICommand@@WDA@EAAKXZ @ 0x18028A9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::AddRef(__int64 a1)
{
  return CFTEnumAssocInfo::AddRef((CFTEnumAssocInfo *)(a1 - 48));
}
