/*
 * XREFs of ?InitNew@CPCSettingsFolder@@WBA@EAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DragLeave@CAutoPlayVerb@@UEAAJXZ
 */

__int64 __fastcall CPCSettingsFolder::InitNew(__int64 a1)
{
  return CAutoPlayVerb::DragLeave((CAutoPlayVerb *)(a1 - 16));
}
