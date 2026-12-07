/*
 * XREFs of ?SetProperty@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFocusPoint@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJUD2D_POINT_2F@@@Z
 *     ?SetMagnification@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJM@Z
 *     ?SetShowCursor@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJ_N@Z
 *     ?SetTrackCursor@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJ_N@Z
 *     ?SetUseFocusPoint@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJ_N@Z
 */

__int64 __fastcall CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::SetProperty(
        CCompositionMagnifierBrush *a1,
        int a2,
        int a3,
        float *a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __int64 v9; // rdx
  int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    if ( a3 != 18 )
    {
      v9 = 1628LL;
      goto LABEL_31;
    }
    v10 = CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::SetMagnification((__int64)a1, *a4);
    if ( v10 < 0 )
    {
      v9 = 1629LL;
      goto LABEL_32;
    }
    return 0LL;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    if ( a3 != 17 )
    {
      v9 = 1633LL;
      goto LABEL_31;
    }
    if ( *(_BYTE *)a4 != *((_BYTE *)a1 + 108) )
    {
      *((_BYTE *)a1 + 108) = *(_BYTE *)a4;
      CBrush::NotifyOnChanged((__int64)a1, 6u, (__int64)a1);
    }
    return 0LL;
  }
  v5 = v4 - 2;
  if ( !v5 )
  {
    if ( a3 != 17 )
    {
      v9 = 1638LL;
      goto LABEL_31;
    }
    v10 = CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::SetTrackCursor(a1, *(_BYTE *)a4);
    if ( v10 < 0 )
    {
      v9 = 1639LL;
      goto LABEL_32;
    }
    return 0LL;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( a3 != 17 )
    {
      v9 = 1643LL;
      goto LABEL_31;
    }
    v10 = CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::SetShowCursor(a1, *(_BYTE *)a4);
    if ( v10 < 0 )
    {
      v9 = 1644LL;
      goto LABEL_32;
    }
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( a3 != 35 )
    {
      v9 = 1648LL;
      goto LABEL_31;
    }
    v10 = CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::SetFocusPoint(a1, *(_QWORD *)a4);
    if ( v10 < 0 )
    {
      v9 = 1649LL;
      goto LABEL_32;
    }
    return 0LL;
  }
  if ( v7 != 1 )
  {
    return 2147942487LL;
  }
  if ( a3 != 17 )
  {
    v9 = 1653LL;
LABEL_31:
    v10 = -2147024809;
    goto LABEL_32;
  }
  v10 = CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::SetUseFocusPoint(a1, *(_BYTE *)a4);
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  v9 = 1654LL;
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
