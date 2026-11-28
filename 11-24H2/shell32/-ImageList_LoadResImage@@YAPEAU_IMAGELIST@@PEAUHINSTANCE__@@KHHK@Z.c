/*
 * XREFs of ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z @ 0x18041BCAC
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1800C7C14 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x1800344B4 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     ImageList_Destroy @ 0x18003B478 (ImageList_Destroy.c)
 *     ImageList_Create @ 0x18003C454 (ImageList_Create.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?LoadImageFromResourceID@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBG@Z @ 0x18041BE64 (-LoadImageFromResourceID@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBG@Z.c)
 *     ImageList_Add @ 0x18057BA30 (ImageList_Add.c)
 */

// Hidden C++ exception states: #wind=1
struct _IMAGELIST *__fastcall ImageList_LoadResImage(HINSTANCE a1, unsigned __int16 a2, int a3)
{
  struct _IMAGELIST *v4; // rdi
  HBITMAP ImageFromResourceID; // rax
  HBITMAP v6; // rbx
  struct _IMAGELIST *v7; // rax
  HBITMAP v9; // [rsp+30h] [rbp-48h] BYREF
  _OWORD pv[2]; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0LL;
  ImageFromResourceID = LoadImageFromResourceID(a1, (const unsigned __int16 *)a2);
  v6 = ImageFromResourceID;
  v9 = ImageFromResourceID;
  if ( ImageFromResourceID )
  {
    memset(pv, 0, sizeof(pv));
    GetObjectW(ImageFromResourceID, 32, pv);
    v7 = ImageList_Create(a3, SDWORD2(pv[0]), 0x20u, SDWORD1(pv[0]) / a3, 1);
    v4 = v7;
    if ( v7 )
    {
      if ( ImageList_Add(v7, v6, 0LL) < 0 )
      {
        ImageList_Destroy(v4);
        v4 = 0LL;
      }
    }
  }
  CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v9);
  return v4;
}
