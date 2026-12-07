/*
 * XREFs of ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 * Callers:
 *     ??1CIncludeInLibraryContextMenu@@EEAA@XZ
 *     ?OnDestroy@CIncludeInLibrary@@UEAAJXZ
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ
 *     ?Release@CFSDropTarget@@WBA@EAAKXZ
 *     ?Release@CPropertyValue@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SafeRelease<IUpdatableItemSet>(CPropertyValue **a1)
{
  CPropertyValue *v1; // rdx
  void (__fastcall *v2)(CPropertyValue *); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(void (__fastcall **)(CPropertyValue *))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CPropertyValue::Release )
    {
      CPropertyValue::Release(v1);
    }
    else if ( (char *)v2 == (char *)CFSDropTarget::Release )
    {
      CFSDropTarget::Release((__int64)v1);
    }
    else if ( (char *)v2 == (char *)CCallbackPropertyBag::Release )
    {
      CCallbackPropertyBag::Release(v1);
    }
    else
    {
      v2(v1);
    }
  }
}
