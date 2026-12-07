/*
 * XREFs of ?NotifyUpdate@CCompositionSurfaceBitmap@@UEAAX_NPEBVCRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCompositionSurfaceBitmap::NotifyUpdate(
        CCompositionSurfaceBitmap *this,
        char a2,
        const struct CRegion *a3)
{
  CResource *v4; // rcx
  __int64 (__fastcall *v5)(CResource *, unsigned int, CMaskBrush *); // rax

  v4 = (CCompositionSurfaceBitmap *)((char *)this - 80);
  v5 = *(__int64 (__fastcall **)(CResource *, unsigned int, CMaskBrush *))(*(_QWORD *)v4 + 80LL);
  if ( a2 )
  {
    v5(v4, 0, v4);
  }
  else
  {
    *((_QWORD *)this + 3) = a3;
    if ( v5 == CResource::NotifyOnChanged )
    {
      CResource::NotifyOnChanged(v4, 1u, v4);
    }
    else
    {
      v5(v4, 1u, v4);
    }
    *((_QWORD *)this + 3) = 0LL;
  }
}
