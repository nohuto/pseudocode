/*
 * XREFs of ImageList_Add @ 0x18057BA30
 * Callers:
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x18041BB7C (-ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z.c)
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z @ 0x18041BCAC (-ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x18043D3F8 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall ImageList_Add(HIMAGELIST himl, HBITMAP hbmImage, HBITMAP hbmMask)
{
  __int64 (__fastcall *v3)(HIMAGELIST, HBITMAP, HBITMAP); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))qword_180742A88;
  if ( qword_180742A88 == -1 )
  {
    GetProcFromComCtl32(&qword_180742A88, "ImageList_Add");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))qword_180742A88;
  }
  if ( v3 )
    return v3(himl, hbmImage, hbmMask);
  else
    return -1;
}
