/*
 * XREFs of ?GetCanonicalName@CDiscImageMountVerb@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDiscImageMountVerb::GetCanonicalName(CDiscImageMountVerb *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_DiscImageMountVerb;
  return result;
}
