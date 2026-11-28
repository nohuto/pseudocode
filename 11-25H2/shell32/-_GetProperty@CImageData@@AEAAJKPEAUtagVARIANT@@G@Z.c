/*
 * XREFs of ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x180438F30
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180113480 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1804394BC (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetPropertyItem@Image@Gdiplus@@QEAA?AW4Status@2@KIPEAVPropertyItem@2@@Z @ 0x180437D28 (-GetPropertyItem@Image@Gdiplus@@QEAA-AW4Status@2@KIPEAVPropertyItem@2@@Z.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x180437D5C (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?_PropImgToVariant@CImageData@@AEAAJPEAVPropertyItem@Gdiplus@@PEAUtagVARIANT@@@Z @ 0x18043914C (-_PropImgToVariant@CImageData@@AEAAJPEAVPropertyItem@Gdiplus@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CImageData::_GetProperty(Gdiplus::Image **this, __int64 a2, struct tagVARIANT *a3, VARTYPE a4)
{
  unsigned int PropertyItemSize; // eax
  int v8; // ebx
  struct Gdiplus::PropertyItem *v9; // rsi
  CImageData *v10; // rcx

  *(_OWORD *)&a3->vt = 0LL;
  a3->pRecInfo = 0LL;
  PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(this[13], a2);
  if ( PropertyItemSize )
  {
    v8 = 0;
    v9 = (struct Gdiplus::PropertyItem *)LocalAlloc(0x40u, PropertyItemSize);
    if ( !v9
      || (!(unsigned int)Gdiplus::Image::GetPropertyItem((__int64)this[13])
        ? (v8 = CImageData::_PropImgToVariant(v10, v9, a3))
        : (v8 = -2147467259),
          LocalFree(v9),
          v8 >= 0) )
    {
      if ( a3->vt != a4 )
        return (unsigned int)VariantChangeType(a3, a3, 0, a4);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
