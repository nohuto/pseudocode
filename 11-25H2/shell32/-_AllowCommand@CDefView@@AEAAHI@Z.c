/*
 * XREFs of ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x1801DE96C
 * Callers:
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x1801DA19C (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     Def_IsPasteAvailable @ 0x18004AE78 (Def_IsPasteAvailable.c)
 *     Def_ArePasteEffectsAvailable @ 0x18004BBEC (Def_ArePasteEffectsAvailable.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x180222FDC (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 */

__int64 __fastcall CDefView::_AllowCommand(struct IDropTarget **this, int a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  unsigned int v11; // ebx
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v12 = 0;
  v3 = a2 - 28688;
  if ( !v3 )
  {
    v11 = 4;
    return v11 & CDefView::_AttributesFromSelection((CDefView *)this, v11);
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v11 = 32;
    return v11 & CDefView::_AttributesFromSelection((CDefView *)this, v11);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v11 = 16;
    return v11 & CDefView::_AttributesFromSelection((CDefView *)this, v11);
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v11 = 64;
    return v11 & CDefView::_AttributesFromSelection((CDefView *)this, v11);
  }
  v7 = v6 - 5;
  if ( !v7 )
  {
    v11 = 2;
    return v11 & CDefView::_AttributesFromSelection((CDefView *)this, v11);
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v11 = 1;
    return v11 & CDefView::_AttributesFromSelection((CDefView *)this, v11);
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 == 2 )
    {
      Def_IsPasteAvailable(this[100], &v12);
      return v12 & 4;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    Def_ArePasteEffectsAvailable(this[100], 7, 0LL, &v12);
    LOBYTE(v2) = (v12 & 3) != 0;
    return v2;
  }
}
