/*
 * XREFs of SHGetUserPictureBytes
 * Callers:
 *     SHCopyUserTile
 * Callees:
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z
 *     ?SHIsAccountGuest@@YAHPEBG@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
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
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // ecx
  void *v18; // rcx
  unsigned int v19; // r13d
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // ecx
  void *v23; // rcx
  unsigned int v24; // r13d
  void *Src; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v29; // [rsp+50h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-18h] BYREF
  size_t Size; // [rsp+C0h] [rbp+50h] BYREF
  struct IPropertyStore *v33; // [rsp+C8h] [rbp+58h] BYREF

  LODWORD(Size) = a3;
  v7 = 0;
  v9 = a2;
  Picture = -2147024809;
  if ( !a4 )
  {
    return (unsigned int)Picture;
  }
  v12 = a5;
  if ( !a5 )
  {
    return (unsigned int)Picture;
  }
  v13 = (char *)a6;
  *a4 = 0LL;
  if ( v13 )
  {
    *(_WORD *)v13 = 0;
  }
  LODWORD(Size) = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"UseDefaultTile",
              0,
              (int *)&Size) < 0 )
  {
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      L"UseDefaultTile",
      0,
      (int *)&Size);
  }
  if ( !(_DWORD)Size )
  {
    if ( !lpString2 )
    {
      return (unsigned int)Picture;
    }
    v33 = 0LL;
    if ( (int)_GetAccountProps(lpString2, &v33, v15) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      Picture = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v33->lpVtbl->GetValue)(
                  v33,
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
          v28 = 0LL;
          Picture = _GetPicture(
                      v17,
                      v9,
                      (const struct _USER_PICTURE_ELEMENTS *)pvar.bstrblobVal.pData,
                      pvar.ulVal,
                      (const unsigned __int8 **)&Src,
                      (unsigned int *)&Size,
                      (const unsigned __int16 **)&v28);
          if ( Picture >= 0 )
          {
            v19 = Size;
            Picture = CTLocalAllocPolicy::Alloc(v18, 64, (unsigned int)Size, a4);
            if ( Picture >= 0 )
            {
              memcpy_0(*a4, Src, v19);
              if ( v13 && v28 )
              {
                StringCchCopyW(v13, 260LL, (char *)v28);
              }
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
      ((void (__fastcall *)(struct IPropertyStore *))v33->lpVtbl->Release)(v33);
      if ( Picture >= 0 )
      {
        goto LABEL_35;
      }
    }
    Src = 0LL;
    LODWORD(Size) = 0;
    if ( (int)SHGetPictureFromDataFileForUser((char *)lpString2, (unsigned __int8 **)&Src, (unsigned int *)&Size) >= 0 )
    {
      v28 = 0LL;
      LODWORD(a7) = 0;
      v29 = 0LL;
      Picture = _GetPicture(
                  v22,
                  v9,
                  (const struct _USER_PICTURE_ELEMENTS *)Src,
                  Size,
                  (const unsigned __int8 **)&v28,
                  (unsigned int *)&a7,
                  (const unsigned __int16 **)&v29);
      if ( Picture >= 0 )
      {
        v24 = a7;
        Picture = CTLocalAllocPolicy::Alloc(v23, 64, (unsigned int)a7, a4);
        if ( Picture >= 0 )
        {
          memcpy_0(*a4, v28, v24);
          if ( v13 && v29 )
          {
            StringCchCopyW(v13, 260LL, (char *)v29);
          }
          *v12 = v24;
        }
      }
      LocalFree(Src);
      if ( Picture >= 0 )
      {
LABEL_35:
        if ( !v7 )
        {
          return (unsigned int)Picture;
        }
      }
    }
    if ( (unsigned int)SHIsAccountGuest(lpString2, v20, v21) )
    {
      return (unsigned int)_GetDefaultGuestPictureBytes(a4, v12, v13);
    }
    return (unsigned int)_GetDefaultUserPictureBytes(a4, v12, v13);
  }
  Picture = 0;
  v16 = -(int)SHIsAccountGuest(lpString2, v14, v15);
  if ( !v16 )
  {
    return (unsigned int)_GetDefaultUserPictureBytes(a4, v12, v13);
  }
  if ( v16 != 0 )
  {
    return (unsigned int)_GetDefaultGuestPictureBytes(a4, v12, v13);
  }
  return (unsigned int)Picture;
}
