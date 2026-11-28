/*
 * XREFs of ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x180438C60
 * Callers:
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x180438820 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x180192808 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180192860 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetPropertyItem@Image@Gdiplus@@QEAA?AW4Status@2@KIPEAVPropertyItem@2@@Z @ 0x180437D28 (-GetPropertyItem@Image@Gdiplus@@QEAA-AW4Status@2@KIPEAVPropertyItem@2@@Z.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x180437D5C (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?_SetPropertyItemValue@@YAXPEAVPropertyItem@Gdiplus@@I@Z @ 0x180439A98 (-_SetPropertyItemValue@@YAXPEAVPropertyItem@Gdiplus@@I@Z.c)
 */

void __fastcall CImageData::_CopyImageProperties(CImageData *this, struct Image *a2, struct Image *a3)
{
  int PropertyCount; // eax
  unsigned int v6; // edi
  __int64 v7; // r15
  void *v8; // rcx
  int PropertyIdList; // eax
  _DWORD *v10; // rdi
  unsigned int PropertyItemSize; // eax
  HLOCAL v12; // rbx
  unsigned int Width; // eax
  int v14; // eax
  unsigned __int64 v15; // [rsp+20h] [rbp-48h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-40h] BYREF

  LODWORD(hMem) = 0;
  PropertyCount = GdipGetPropertyCount(*((_QWORD *)a2 + 1), &hMem);
  if ( PropertyCount )
    *((_DWORD *)a2 + 4) = PropertyCount;
  v6 = (unsigned int)hMem;
  if ( (_DWORD)hMem )
  {
    hMem = 0LL;
    v15 = 0LL;
    v7 = v6;
    if ( (int)ULongLongMult(v6, 4uLL, &v15) >= 0 && (int)CTLocalAllocPolicy::Alloc(v8, 64, v15, &hMem) >= 0 )
    {
      PropertyIdList = GdipGetPropertyIdList(*((_QWORD *)a2 + 1), v6, hMem);
      if ( PropertyIdList )
      {
        *((_DWORD *)a2 + 4) = PropertyIdList;
LABEL_25:
        LocalFree(hMem);
        return;
      }
      if ( !v6 )
        goto LABEL_25;
      v10 = hMem;
      while ( 1 )
      {
        switch ( *v10 )
        {
          case 0x201:
            goto LABEL_24;
          case 0x202:
            goto LABEL_24;
          case 0x927C:
            goto LABEL_24;
        }
        PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(a2, (unsigned int)*v10);
        if ( !PropertyItemSize )
          goto LABEL_24;
        v12 = LocalAlloc(0x40u, PropertyItemSize);
        if ( !v12 )
          goto LABEL_24;
        if ( !(unsigned int)Gdiplus::Image::GetPropertyItem((__int64)a2) )
          break;
LABEL_23:
        LocalFree(v12);
LABEL_24:
        ++v10;
        if ( !--v7 )
          goto LABEL_25;
      }
      if ( *v10 == 40962 )
      {
        Width = Gdiplus::Image::GetWidth(a3);
      }
      else
      {
        if ( *v10 != 40963 )
          goto LABEL_21;
        Width = Gdiplus::Image::GetHeight(a3);
      }
      _SetPropertyItemValue((struct Gdiplus::PropertyItem *)v12, Width);
LABEL_21:
      v14 = GdipSetPropertyItem(*((_QWORD *)a3 + 1), v12);
      if ( v14 )
        *((_DWORD *)a3 + 4) = v14;
      goto LABEL_23;
    }
  }
}
