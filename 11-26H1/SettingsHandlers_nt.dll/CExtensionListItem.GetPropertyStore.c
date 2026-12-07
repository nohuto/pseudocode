/*
 * XREFs of ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExtensionListItem::GetPropertyStore(CExtensionListItem *this, struct IPropertyStore *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = CExtensionListItem::_EnsurePropertyStore((CExtensionListItem *)((char *)this - 16), a2);
  if ( (int)result >= 0 )
  {
    return (***((__int64 (__fastcall ****)(_QWORD, struct IPropertyStore *, void **))this + 4))(
             *((_QWORD *)this + 4),
             a2,
             a3);
  }
  return result;
}
