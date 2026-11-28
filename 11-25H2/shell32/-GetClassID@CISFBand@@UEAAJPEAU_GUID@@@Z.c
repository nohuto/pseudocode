/*
 * XREFs of ?GetClassID@CISFBand@@UEAAJPEAU_GUID@@@Z @ 0x180568FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::GetClassID(CISFBand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ISFBand;
  return result;
}
