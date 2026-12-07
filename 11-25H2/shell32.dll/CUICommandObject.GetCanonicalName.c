/*
 * XREFs of ?GetCanonicalName@CUICommandObject@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUICommandObject::GetCanonicalName(CUICommandObject *this, struct _GUID *a2)
{
  return (*(__int64 (__fastcall **)(char *, struct _GUID *))(*((_QWORD *)this - 1) + 48LL))((char *)this - 8, a2);
}
