/*
 * XREFs of ?GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180425D40
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180044910 (SHCreateDefaultContextMenu.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x180154188 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutFolder::GetUIObjectOf(
        CLayoutFolder *this,
        HWND a2,
        __int64 a3,
        LPCITEMIDLIST *a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int StringProperty; // ebx
  __int64 v9; // r10
  UINT v10; // r11d
  _QWORD *v12; // rdx
  ULONG v13; // r11d
  IID *v14; // rdx
  HWND v15; // r8
  __int64 v16; // r10
  const ITEMIDLIST *v17; // rax
  __int64 v18; // r10
  unsigned int v19; // r14d
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  void *v22; // [rsp+80h] [rbp-80h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszIconFile[264]; // [rsp+A0h] [rbp-60h] BYREF

  *ppv = 0LL;
  StringProperty = -2147467263;
  if ( _(riid, &IID_IDataObject) )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(v9 + 64), v10, a4, 0LL, riid, ppv);
  if ( v10 == 1 )
  {
    if ( _(&IID_IQueryAssociations, riid) )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, v13, riid, ppv);
    }
    if ( _(&IID_IContextMenu, v12) )
    {
      v17 = *(const ITEMIDLIST **)(v16 + 64);
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = v17;
      pdcm.hwnd = v15;
      *(_QWORD *)&pdcm.cidl = 1LL;
      pdcm.apidl = a4;
      memset(&pdcm.punkAssociationInfo, 0, 24);
      pdcm.psf = (IShellFolder *)(v16 & -(__int64)(v16 != 40));
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v14, ppv);
    }
    if ( _(&IID_IExtractIconW, v14) )
    {
      StringProperty = GetStringProperty(
                         (struct IShellFolder2 *)(v18 & -(__int64)(v18 != 40)),
                         (const struct _ITEMID_CHILD *)*a4,
                         &PKEY_IconPath,
                         pszIconFile,
                         0x104u);
      if ( StringProperty >= 0 )
      {
        v22 = 0LL;
        v19 = PathParseIconLocationW(pszIconFile);
        StringProperty = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &v22);
        if ( StringProperty >= 0 )
        {
          StringProperty = (*(__int64 (__fastcall **)(void *, WCHAR *, _QWORD))(*(_QWORD *)v22 + 40LL))(
                             v22,
                             pszIconFile,
                             v19);
          if ( StringProperty >= 0 )
            StringProperty = (**(__int64 (__fastcall ***)(void *, struct _GUID *, void **))v22)(v22, riid, ppv);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)StringProperty;
}
