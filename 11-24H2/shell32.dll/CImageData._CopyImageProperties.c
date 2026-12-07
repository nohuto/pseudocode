/*
 * XREFs of ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z
 * Callers:
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 * Callees:
 *     ?_SetPropertyItemValue@@YAXPEAVPropertyItem@Gdiplus@@I@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ
 *     ?GetPropertyItem@Image@Gdiplus@@QEAA?AW4Status@2@KIPEAVPropertyItem@2@@Z
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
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
  unsigned int v12; // esi
  HLOCAL v13; // rax
  void *v14; // rbx
  int Width; // eax
  int v16; // eax
  unsigned __int64 v17; // [rsp+20h] [rbp-48h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-40h] BYREF

  LODWORD(hMem) = 0;
  PropertyCount = GdipGetPropertyCount(*((_QWORD *)a2 + 1), (__int64)&hMem);
  if ( PropertyCount )
  {
    *((_DWORD *)a2 + 4) = PropertyCount;
  }
  v6 = (unsigned int)hMem;
  if ( (_DWORD)hMem )
  {
    hMem = 0LL;
    v17 = 0LL;
    v7 = v6;
    if ( (int)ULongLongMult(v6, 4uLL, &v17) >= 0 && (int)CTLocalAllocPolicy::Alloc(v8, 64, v17, &hMem) >= 0 )
    {
      PropertyIdList = GdipGetPropertyIdList(*((_QWORD *)a2 + 1), v6, (__int64)hMem);
      if ( PropertyIdList )
      {
        *((_DWORD *)a2 + 4) = PropertyIdList;
LABEL_25:
        LocalFree(hMem);
        return;
      }
      if ( !v6 )
      {
        goto LABEL_25;
      }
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
        v12 = PropertyItemSize;
        if ( !PropertyItemSize )
        {
          goto LABEL_24;
        }
        v13 = LocalAlloc(0x40u, PropertyItemSize);
        v14 = v13;
        if ( !v13 )
        {
          goto LABEL_24;
        }
        if ( !(unsigned int)Gdiplus::Image::GetPropertyItem((__int64)a2, (unsigned int)*v10, v12, (__int64)v13) )
        {
          break;
        }
LABEL_23:
        LocalFree(v14);
LABEL_24:
        ++v10;
        if ( !--v7 )
        {
          goto LABEL_25;
        }
      }
      if ( *v10 == 40962 )
      {
        Width = Gdiplus::Image::GetWidth(a3);
      }
      else
      {
        if ( *v10 != 40963 )
        {
          goto LABEL_21;
        }
        Width = Gdiplus::Image::GetHeight(a3);
      }
      _SetPropertyItemValue((struct Gdiplus::PropertyItem *)v14, Width);
LABEL_21:
      v16 = GdipSetPropertyItem(*((_QWORD *)a3 + 1), (__int64)v14);
      if ( v16 )
      {
        *((_DWORD *)a3 + 4) = v16;
      }
      goto LABEL_23;
    }
  }
}
