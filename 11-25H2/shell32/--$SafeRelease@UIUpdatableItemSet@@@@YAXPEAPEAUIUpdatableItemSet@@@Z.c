/*
 * XREFs of ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800C20F0
 * Callers:
 *     ??1CIncludeInLibraryContextMenu@@EEAA@XZ @ 0x1800C2090 (--1CIncludeInLibraryContextMenu@@EEAA@XZ.c)
 *     ?OnDestroy@CIncludeInLibrary@@UEAAJXZ @ 0x180526F40 (-OnDestroy@CIncludeInLibrary@@UEAAJXZ.c)
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18006D800 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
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
    if ( (char *)v2 == (char *)CPropertyValue::Release )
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
