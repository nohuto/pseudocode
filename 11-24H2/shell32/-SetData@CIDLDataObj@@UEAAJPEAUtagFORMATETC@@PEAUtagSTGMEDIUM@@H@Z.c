/*
 * XREFs of ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1805A7430
 * Callers:
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017213C (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1805A8920 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1805A89E0 (-GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1805A9140 (-SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIDLDataObj::SetData(
        STGMEDIUM *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3,
        unsigned int a4)
{
  STGMEDIUM *v7; // r13
  int v8; // ebx
  STGMEDIUM *v9; // r15
  STGMEDIUM *v10; // r14
  unsigned int v11; // r12d
  HBITMAP hBitmap; // rax
  IUnknown *pUnkForRelease; // rcx
  unsigned int v14; // ecx
  STGMEDIUM *v15; // rax
  IUnknown *v16; // rcx

  if ( a4 )
  {
    v7 = this + 51;
    v8 = -2147024882;
    v9 = this + 51;
    v10 = this + 4;
    v11 = 0;
    while ( v8 < 0 )
    {
      if ( LOWORD(v10[-1].tymed) == a2->cfFormat
        && v10->tymed == a2->tymed
        && LODWORD(v10[-1].pUnkForRelease) == a2->dwAspect )
      {
        v8 = 0;
        if ( a3->hBitmap )
        {
          hBitmap = v9->hBitmap;
          if ( a3->hBitmap != hBitmap )
          {
            if ( hBitmap )
              ReleaseStgMedium(&this[(int)v11 + 51]);
            *(_OWORD *)&v9->tymed = *(_OWORD *)&a3->tymed;
            v9->pUnkForRelease = a3->pUnkForRelease;
          }
        }
      }
      ++v11;
      v10 = (STGMEDIUM *)((char *)v10 + 32);
      ++v9;
      if ( v11 >= 0x24 )
      {
        if ( v8 < 0 )
        {
          pUnkForRelease = this[1].pUnkForRelease;
          if ( !pUnkForRelease
            || (v8 = ((__int64 (__fastcall *)(IUnknown *, struct tagFORMATETC *, struct tagSTGMEDIUM *, _QWORD))pUnkForRelease->lpVtbl[2].AddRef)(
                       pUnkForRelease,
                       a2,
                       a3,
                       a4),
                v8 < 0) )
          {
            if ( a3->tymed == 1 || a3->tymed == 4 || a3->tymed == 16 && a2->cfFormat == 2 )
            {
              v14 = 0;
              v15 = this + 3;
              do
              {
                if ( v8 >= 0 )
                  break;
                if ( !LOWORD(v15->tymed) )
                {
                  v8 = 0;
                  *(_OWORD *)&v7->tymed = *(_OWORD *)&a3->tymed;
                  v7->pUnkForRelease = a3->pUnkForRelease;
                  *(_OWORD *)&v15->tymed = *(_OWORD *)&a2->cfFormat;
                  *(_OWORD *)&v15->pUnkForRelease = *(_OWORD *)&a2->dwAspect;
                }
                ++v14;
                ++v7;
                v15 = (STGMEDIUM *)((char *)v15 + 32);
              }
              while ( v14 < 0x24 );
            }
          }
        }
        return (unsigned int)v8;
      }
    }
  }
  else
  {
    v16 = this[1].pUnkForRelease;
    if ( v16 )
      return ((unsigned int (__fastcall *)(IUnknown *, struct tagFORMATETC *, struct tagSTGMEDIUM *, _QWORD))v16->lpVtbl[2].AddRef)(
               v16,
               a2,
               a3,
               0LL);
    else
      return (unsigned int)-2147467263;
  }
  return (unsigned int)v8;
}
