/*
 * XREFs of ?DirtyOnNewData@CVisual@@QEAAXXZ
 * Callers:
 *     ?DirtyActiveInk@CSuperWetInkManager@@QEAAXXZ
 * Callees:
 *     ?HasNewData@CSynchronousSuperWetInk@@QEAA_NXZ
 *     ?IsOfType@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::DirtyOnNewData(CVisual *this)
{
  __int64 v2; // rcx
  bool (__fastcall *v3)(__int64, int); // rax
  bool v4; // al

  v2 = *((_QWORD *)this + 32);
  if ( v2 )
  {
    v3 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v2 + 64LL);
    if ( v3 == CSynchronousSuperWetInkGeneratedT<CSynchronousSuperWetInk,CSuperWetSource>::IsOfType )
    {
      v4 = CSynchronousSuperWetInkGeneratedT<CSynchronousSuperWetInk,CSuperWetSource>::IsOfType(v2, 168);
    }
    else
    {
      v4 = v3(v2, 168);
    }
    if ( v4 )
    {
      if ( CSynchronousSuperWetInk::HasNewData(*((CSynchronousSuperWetInk **)this + 32)) )
      {
        CVisual::PropagateFlags(this, 5u);
      }
    }
  }
}
