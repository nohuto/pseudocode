/*
 * XREFs of ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800E9E90
 * Callers:
 *     ??1CIncludeInLibraryContextMenu@@EEAA@XZ @ 0x1800E9E30 (--1CIncludeInLibraryContextMenu@@EEAA@XZ.c)
 *     ?OnDestroy@CIncludeInLibrary@@UEAAJXZ @ 0x180516980 (-OnDestroy@CIncludeInLibrary@@UEAAJXZ.c)
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18003ECA0 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<IUpdatableItemSet>(CPropertyValue **a1)
{
  CPropertyValue *v1; // rdx
  __int64 (__fastcall *v2)(CCallbackPropertyBag *); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CCallbackPropertyBag *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CPropertyValue::Release )
    {
      CPropertyValue::Release(v1);
    }
    else if ( (char *)v2 == (char *)CFSDropTarget::Release )
    {
      CFSDropTarget::Release(v1);
    }
    else if ( v2 == CCallbackPropertyBag::Release )
    {
      CCallbackPropertyBag::Release(v1);
    }
    else
    {
      v2(v1);
    }
  }
}
