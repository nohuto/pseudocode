/*
 * XREFs of ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z @ 0x1800D8398
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800D7510 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800410CC (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_NH@Z @ 0x1800D8670 (-s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3.c)
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180108524 (-s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18011DBBC (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18022768C (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CFileSource::s_LoadFromProfile(struct ICachedPrivateProfile *a1, struct CFileSource **a2)
{
  int v4; // edi
  __int64 v5; // rbx
  int v6; // esi
  int v7; // r14d
  bool v8; // di
  unsigned __int16 *v9; // rdx
  int Instance; // eax
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-59h]
  int v13; // [rsp+38h] [rbp-41h]
  int v14; // [rsp+38h] [rbp-41h]
  bool v15; // [rsp+40h] [rbp-39h] BYREF
  LPITEMIDLIST v16; // [rsp+48h] [rbp-31h] BYREF
  LPITEMIDLIST pidl; // [rsp+50h] [rbp-29h] BYREF
  __int64 v18; // [rsp+58h] [rbp-21h]
  unsigned __int16 v19[16]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 v20[16]; // [rsp+80h] [rbp+7h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  if ( (int)CFileSource::s_LoadPIDL(a1, L"Slideshow", L"ImagesRootPIDL", 1, 0LL, (LPITEMIDLIST)&v16, 0LL, v13) < 0 )
  {
    v4 = CFileSource::s_LoadPIDL(a1, L"Slideshow", L"ImagesRoot", 1, 0LL, (LPITEMIDLIST)&v16, 0LL, v14);
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  v5 = 0LL;
  v6 = 0;
  v18 = 0LL;
  v7 = 0;
LABEL_4:
  v8 = 1;
  v15 = 1;
  do
  {
    LODWORD(pidl1) = v6;
    if ( (int)StringCchPrintfW(v19, 16LL, L"%s%u", L"Item", pidl1) < 0 )
    {
      v8 = 0;
      v15 = 0;
      goto LABEL_17;
    }
    pidl = 0LL;
    if ( v7 )
    {
      LODWORD(pidl1) = v7;
      if ( (int)StringCchPrintfW(v20, 16LL, L"%s%u", L"Slideshow", pidl1) < 0 )
        goto LABEL_17;
      v9 = v20;
    }
    else
    {
      v9 = L"Slideshow";
    }
    if ( (int)CFileSource::s_LoadPIDL(a1, v9, v19, 0, v16, (LPITEMIDLIST)&pidl, &v15, v14) >= 0 )
    {
      if ( !v5
        && (Instance = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(64), v5 = v18,
                                                                                                   Instance < 0)
        || (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                  (HDPA *)v5,
                  pidl) < 0 )
      {
        ILFree(pidl);
      }
    }
    v8 = v15;
LABEL_17:
    if ( !v8 && (!v7 || v6) )
    {
      v6 = 0;
      ++v7;
      goto LABEL_4;
    }
    ++v6;
  }
  while ( v8 );
  v4 = CFileSource::s_CreateFromShellItems(v16, 0LL, a2);
  if ( v4 < 0 )
  {
LABEL_25:
    if ( v5 )
      CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((void *)v5);
  }
  else if ( v5 )
  {
    *((_QWORD *)*a2 + 2) = v5;
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v5 = v18;
    goto LABEL_25;
  }
  ILFree(v16);
  return (unsigned int)v4;
}
