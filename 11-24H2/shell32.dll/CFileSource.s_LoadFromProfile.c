/*
 * XREFs of ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z
 *     ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_NH@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CFileSource::s_LoadFromProfile(struct ICachedPrivateProfile *a1, struct CFileSource **a2)
{
  int v4; // edi
  volatile signed __int32 *v5; // rbx
  int v6; // esi
  int v7; // r14d
  bool v8; // di
  unsigned __int16 *v9; // rdx
  int v10; // eax
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-59h]
  bool v13; // [rsp+40h] [rbp-39h] BYREF
  LPITEMIDLIST v14; // [rsp+48h] [rbp-31h] BYREF
  LPITEMIDLIST pidl; // [rsp+50h] [rbp-29h] BYREF
  volatile signed __int32 *v16; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 v17[16]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 v18[16]; // [rsp+80h] [rbp+7h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  if ( (int)CFileSource::s_LoadPIDL(a1, L"Slideshow", L"ImagesRootPIDL", 1, 0LL, (const ITEMIDLIST *)&v14, 0LL) < 0 )
  {
    v4 = CFileSource::s_LoadPIDL(a1, L"Slideshow", L"ImagesRoot", 1, 0LL, (const ITEMIDLIST *)&v14, 0LL);
    if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
  }
  v5 = 0LL;
  v6 = 0;
  v16 = 0LL;
  v7 = 0;
LABEL_4:
  v8 = 1;
  v13 = 1;
  do
  {
    LODWORD(pidl1) = v6;
    if ( (int)StringCchPrintfW(v17, 16LL, L"%s%u", L"Item", pidl1) < 0 )
    {
      v8 = 0;
      v13 = 0;
      goto LABEL_17;
    }
    pidl = 0LL;
    if ( v7 )
    {
      LODWORD(pidl1) = v7;
      if ( (int)StringCchPrintfW(v18, 16LL, L"%s%u", L"Slideshow", pidl1) < 0 )
      {
        goto LABEL_17;
      }
      v9 = v18;
    }
    else
    {
      v9 = L"Slideshow";
    }
    if ( (int)CFileSource::s_LoadPIDL(a1, v9, v17, 0, v14, (const ITEMIDLIST *)&pidl, &v13) >= 0 )
    {
      if ( !v5
        && (v10 = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(64, &v16), v5 = v16, v10 < 0)
        || (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                  (HDPA *)v5,
                  pidl) < 0 )
      {
        ILFree(pidl);
      }
    }
    v8 = v13;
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
  v4 = CFileSource::s_CreateFromShellItems(v14, 0LL, a2);
  if ( v4 < 0 )
  {
LABEL_25:
    if ( v5 )
    {
      CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v5);
    }
  }
  else if ( v5 )
  {
    *((_QWORD *)*a2 + 2) = v5;
    _InterlockedIncrement(v5 + 2);
    v5 = v16;
    goto LABEL_25;
  }
  ILFree(v14);
  return (unsigned int)v4;
}
