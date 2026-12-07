/*
 * XREFs of ?IsRectangularShadow@ShadowIntermediates@CDropShadow@@QEBA_NXZ
 * Callers:
 *     ?CanUseFastShadow@ShadowIntermediates@CDropShadow@@QEBA_NAEBUD2D_SIZE_F@@M@Z
 *     ?NotifyOnChanged@CDropShadow@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@ShadowIntermediates@CDropShadow@@QEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?UpdateIntermediates@ShadowIntermediates@CDropShadow@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@M@Z
 * Callees:
 *     ?IsOfType@CNineGridBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSurfaceBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDropShadow::ShadowIntermediates::IsRectangularShadow(CDropShadow::ShadowIntermediates *this)
{
  __int64 v1; // rcx
  char v2; // bl
  bool (__fastcall *v3)(__int64, int); // rax
  bool v4; // al

  v1 = *((_QWORD *)this + 6);
  v2 = 0;
  if ( !v1 )
  {
    return 1;
  }
  v3 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v1 + 64LL);
  if ( v3 == CNineGridBrush::IsOfType )
  {
    v4 = CNineGridBrush::IsOfType(v1, 22);
  }
  else
  {
    v4 = v3 == CSurfaceBrush::IsOfType ? CSurfaceBrush::IsOfType(v1, 22) : v3(v1, 22);
  }
  if ( v4 )
  {
    return 1;
  }
  return v2;
}
