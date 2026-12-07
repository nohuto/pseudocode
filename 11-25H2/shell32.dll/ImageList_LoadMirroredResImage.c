/*
 * XREFs of ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ
 * Callees:
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 *     ?_CreateMirroredBitmap@@YAPEAUHBITMAP__@@PEAU1@HHPEBII@Z
 *     ?LoadImageFromResourceID@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBG@Z
 *     __security_check_cookie
 *     ImageList_Add
 *     ImageList_Create
 *     ImageList_Destroy
 */

// Hidden C++ exception states: #wind=2
struct _IMAGELIST *__fastcall ImageList_LoadMirroredResImage(__int64 a1, unsigned __int16 a2, int a3)
{
  struct _IMAGELIST *v4; // rsi
  HBITMAP ImageFromResourceID; // rax
  HBITMAP v6; // rbx
  const unsigned int *v7; // r9
  int v8; // r14d
  int v9; // r15d
  HBITMAP MirroredBitmap; // rdi
  struct _IMAGELIST *v11; // rax
  HBITMAP v12; // rdx
  HBITMAP v14; // [rsp+30h] [rbp-68h] BYREF
  HBITMAP v15; // [rsp+38h] [rbp-60h] BYREF
  __int128 pv; // [rsp+40h] [rbp-58h] BYREF
  __int128 v17; // [rsp+50h] [rbp-48h]

  v4 = 0LL;
  pv = 0LL;
  v17 = 0LL;
  ImageFromResourceID = LoadImageFromResourceID(a1, (const unsigned __int16 *)a2);
  v6 = ImageFromResourceID;
  v15 = ImageFromResourceID;
  if ( ImageFromResourceID && GetObjectW(ImageFromResourceID, 32, &pv) == 32 )
  {
    v8 = DWORD2(pv);
    if ( !a3 )
    {
      a3 = DWORD2(pv);
    }
    v9 = SDWORD1(pv) / a3;
    if ( *((_QWORD *)&v17 + 1) )
    {
      LODWORD(v4) = BYTE2(v17) & 0xFE;
    }
    MirroredBitmap = _CreateMirroredBitmap(v6, 0, a3, v7);
    v14 = MirroredBitmap;
    v11 = ImageList_Create(a3, v8, (unsigned int)v4 | 0x2000, v9, 1);
    v4 = v11;
    if ( v11 )
    {
      v12 = MirroredBitmap;
      if ( !MirroredBitmap )
      {
        v12 = v6;
      }
      if ( ImageList_Add(v11, v12, 0LL) < 0 )
      {
        ImageList_Destroy(v4);
        v4 = 0LL;
      }
    }
    CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v14);
  }
  CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v15);
  return v4;
}
