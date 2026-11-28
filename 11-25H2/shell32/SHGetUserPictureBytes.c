/*
 * XREFs of SHGetUserPictureBytes @ 0x1805416E8
 * Callers:
 *     SHCopyUserTile @ 0x180540FF8 (SHCopyUserTile.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CF120 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1801C1E8C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z @ 0x18054036C (-SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x180540564 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x180540738 (-_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x1805407D8 (-_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x180540A30 (-_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetUserPictureBytes(
        unsigned __int16 *lpString2,
        unsigned __int16 *a2,
        int a3,
        void **a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        size_t a7)
{
  int v7; // esi
  const unsigned __int16 *v9; // r13
  int Picture; // ebx
  unsigned int *v12; // r15
  char *v13; // rdi
  int v14; // eax
  unsigned int v15; // ecx
  void *v16; // rcx
  unsigned int v17; // r13d
  unsigned int v18; // ecx
  void *v19; // rcx
  unsigned int v20; // r13d
  void *Src; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v24; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v25; // [rsp+50h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-18h] BYREF
  size_t Size; // [rsp+C0h] [rbp+50h] BYREF
  struct IPropertyStore *v29; // [rsp+C8h] [rbp+58h] BYREF

  LODWORD(Size) = a3;
  v7 = 0;
  v9 = a2;
  Picture = -2147024809;
  if ( !a4 )
    return (unsigned int)Picture;
  v12 = a5;
  if ( !a5 )
    return (unsigned int)Picture;
  v13 = (char *)a6;
  *a4 = 0LL;
  if ( v13 )
    *(_WORD *)v13 = 0;
  LODWORD(Size) = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"UseDefaultTile",
              0,
              (int *)&Size) < 0 )
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      L"UseDefaultTile",
      0,
      (int *)&Size);
  if ( !(_DWORD)Size )
  {
    if ( !lpString2 )
      return (unsigned int)Picture;
    v29 = 0LL;
    if ( (int)_GetAccountProps(lpString2, &v29) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      Picture = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v29->lpVtbl->GetValue)(
                  v29,
                  &PKEY_SAM_UserPicture,
                  &pvar);
      if ( Picture < 0 )
      {
        Picture = 0;
        v7 = 1;
      }
      else
      {
        if ( pvar.bstrblobVal.pData && pvar.lVal )
        {
          Src = 0LL;
          LODWORD(Size) = 0;
          v24 = 0LL;
          Picture = _GetPicture(
                      v15,
                      v9,
                      (const struct _USER_PICTURE_ELEMENTS *)pvar.bstrblobVal.pData,
                      pvar.ulVal,
                      (const unsigned __int8 **)&Src,
                      (unsigned int *)&Size,
                      (const unsigned __int16 **)&v24);
          if ( Picture >= 0 )
          {
            v17 = Size;
            Picture = CTLocalAllocPolicy::Alloc(v16, 64, (unsigned int)Size, a4);
            if ( Picture >= 0 )
            {
              memcpy_0(*a4, Src, v17);
              if ( v13 && v24 )
                StringCchCopyW(v13, 260LL, (char *)v24);
              *v12 = Size;
            }
            v9 = a2;
          }
        }
        else
        {
          v7 = 1;
        }
        PropVariantClear(&pvar);
      }
      ((void (__fastcall *)(struct IPropertyStore *))v29->lpVtbl->Release)(v29);
      if ( Picture >= 0 )
        goto LABEL_35;
    }
    Src = 0LL;
    LODWORD(Size) = 0;
    if ( (int)SHGetPictureFromDataFileForUser((char *)lpString2, (unsigned __int8 **)&Src, (unsigned int *)&Size) >= 0 )
    {
      v24 = 0LL;
      LODWORD(a7) = 0;
      v25 = 0LL;
      Picture = _GetPicture(
                  v18,
                  v9,
                  (const struct _USER_PICTURE_ELEMENTS *)Src,
                  Size,
                  (const unsigned __int8 **)&v24,
                  (unsigned int *)&a7,
                  (const unsigned __int16 **)&v25);
      if ( Picture >= 0 )
      {
        v20 = a7;
        Picture = CTLocalAllocPolicy::Alloc(v19, 64, (unsigned int)a7, a4);
        if ( Picture >= 0 )
        {
          memcpy_0(*a4, v24, v20);
          if ( v13 && v25 )
            StringCchCopyW(v13, 260LL, (char *)v25);
          *v12 = v20;
        }
      }
      LocalFree(Src);
      if ( Picture >= 0 )
      {
LABEL_35:
        if ( !v7 )
          return (unsigned int)Picture;
      }
    }
    if ( (unsigned int)SHIsAccountGuest(lpString2) )
      return (unsigned int)_GetDefaultGuestPictureBytes(a4, v12, v13);
    return (unsigned int)_GetDefaultUserPictureBytes(a4, v12, v13);
  }
  Picture = 0;
  v14 = -(int)SHIsAccountGuest(lpString2);
  if ( !v14 )
    return (unsigned int)_GetDefaultUserPictureBytes(a4, v12, v13);
  if ( v14 != 0 )
    return (unsigned int)_GetDefaultGuestPictureBytes(a4, v12, v13);
  return (unsigned int)Picture;
}
