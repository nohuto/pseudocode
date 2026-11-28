/*
 * XREFs of ?get_CanonicalName@CUICommandObject@@UEAAJPEAU_GUID@@@Z @ 0x1802AEF50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommandObject::get_CanonicalName(CUICommandObject *this, struct _GUID *a2)
{
  return (*(__int64 (__fastcall **)(char *, struct _GUID *))(*((_QWORD *)this - 2) + 80LL))((char *)this - 16, a2);
}
