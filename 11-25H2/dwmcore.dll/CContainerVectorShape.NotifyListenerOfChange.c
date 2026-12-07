/*
 * XREFs of ?NotifyListenerOfChange@CContainerVectorShape@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOfType@CSpriteVectorShape@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSpriteVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSurfaceBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CContainerVectorShape::NotifyListenerOfChange(
        __int64 a1,
        CResource *a2,
        unsigned int a3,
        CMaskBrush *a4)
{
  unsigned int v5; // edi
  bool (__fastcall *v7)(__int64, int); // rax
  bool v8; // al
  void (__fastcall *v9)(CResource *, _QWORD, CMaskBrush *); // rax
  void (__fastcall *v10)(CResource *, __int64, _QWORD); // rax

  v5 = a3;
  if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    v5 = 0;
    a4 = 0LL;
  }
  v7 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)a2 + 64LL);
  if ( v7 == CSurfaceBrush::IsOfType )
  {
    v8 = CSurfaceBrush::IsOfType((__int64)a2, 180);
  }
  else if ( v7 == CSpriteVisual::IsOfType )
  {
    v8 = CSpriteVisual::IsOfType((__int64)a2, 180);
  }
  else if ( v7 == CSpriteVectorShape::IsOfType )
  {
    v8 = CSpriteVectorShape::IsOfType((__int64)a2, 180);
  }
  else
  {
    v8 = v7((__int64)a2, 180);
  }
  if ( v8 && !v5 )
  {
    v10 = *(void (__fastcall **)(CResource *, __int64, _QWORD))(*(_QWORD *)a2 + 80LL);
    if ( (char *)v10 == (char *)CResource::NotifyOnChanged )
    {
      CResource::NotifyOnChanged(a2, 5u, 0LL);
    }
    else if ( (char *)v10 == (char *)CBrush::NotifyOnChanged )
    {
      CBrush::NotifyOnChanged((__int64)a2, 5u, 0LL);
    }
    else
    {
      v10(a2, 5LL, 0LL);
    }
  }
  v9 = *(void (__fastcall **)(CResource *, _QWORD, CMaskBrush *))(*(_QWORD *)a2 + 80LL);
  if ( (char *)v9 == (char *)CResource::NotifyOnChanged )
  {
    CResource::NotifyOnChanged(a2, v5, a4);
  }
  else if ( (char *)v9 == (char *)CBrush::NotifyOnChanged )
  {
    CBrush::NotifyOnChanged((__int64)a2, v5, (__int64)a4);
  }
  else
  {
    v9(a2, v5, a4);
  }
}
