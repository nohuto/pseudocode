/*
 * XREFs of ?GetPidl@CTravelEntry@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18043A6D0
 * Callers:
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18043AFE0 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CTravelEntry::GetPidl(const ITEMIDLIST **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 )
    return SHILClone(this[7], a2);
  return result;
}
