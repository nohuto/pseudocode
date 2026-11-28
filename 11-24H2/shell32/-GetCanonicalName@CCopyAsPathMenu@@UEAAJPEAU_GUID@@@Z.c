/*
 * XREFs of ?GetCanonicalName@CCopyAsPathMenu@@UEAAJPEAU_GUID@@@Z @ 0x1804D12B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCopyAsPathMenu::GetCanonicalName(CCopyAsPathMenu *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)UICID_CopyAsPathCommand;
  return result;
}
