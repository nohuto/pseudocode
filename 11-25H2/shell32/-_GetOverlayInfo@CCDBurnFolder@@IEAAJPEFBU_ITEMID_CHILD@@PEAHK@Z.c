/*
 * XREFs of ?_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x1803FC8C4
 * Callers:
 *     ?GetOverlayIconIndex@CCDBurnFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803FBD40 (-GetOverlayIconIndex@CCDBurnFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CCDBurnFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803FBD60 (-GetOverlayIndex@CCDBurnFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18006F000 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x180070A6C (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 *     ?GetNamespaceOverlayIndex@CMergedFldrNamespace@@QEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1803F3F4C (-GetNamespaceOverlayIndex@CMergedFldrNamespace@@QEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CCDBurnFolder::_GetOverlayInfo(CCDBurnFolder *this, const struct _ITEMID_CHILD *a2, int *a3, int a4)
{
  unsigned int v4; // edi
  int NamespaceOverlayIndex; // ebx
  unsigned int v10; // ebp
  unsigned int v11; // esi
  unsigned int v12; // eax
  CMergedFldrNamespace *v13; // rdi
  ITEMIDLIST *v14; // rsi
  unsigned __int16 v16; // [rsp+40h] [rbp-48h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-40h] BYREF
  CMergedFldrNamespace *v18; // [rsp+50h] [rbp-38h] BYREF

  v4 = 0;
  v18 = 0LL;
  pidl = 0LL;
  NamespaceOverlayIndex = -1;
  v10 = -2147024882;
  if ( (int)CMergedFolder::_GetSubPidl(this, a2, 0, 0LL, 0LL, (struct _ITEMID_CHILD **)&pidl, &v18) >= 0 )
  {
    v11 = 0;
    v16 = 0;
    do
    {
      if ( (int)CMergedFolder::_GetSubPidl(this, a2, v4, 0LL, &v16, 0LL, 0LL) < 0 )
        break;
      v12 = v11 + 1;
      if ( (v16 & 1) != 0 )
        v12 = v11;
      ++v4;
      v11 = v12;
    }
    while ( v12 < 2 );
    v13 = v18;
    if ( v11 <= 1
      || (CMergedFldrNamespace::_EnsureReadPropertyBag(v18),
          NamespaceOverlayIndex = *((_DWORD *)v13 + 275),
          NamespaceOverlayIndex == -1) )
    {
      v14 = ILCloneFirst((LPCITEMIDLIST)a2);
      if ( v14 )
      {
        CMergedFldrNamespace::_EnsureReadPropertyBag(v13);
        NamespaceOverlayIndex = *((_DWORD *)v13 + 274);
        if ( NamespaceOverlayIndex == -1 )
          NamespaceOverlayIndex = CMergedFldrNamespace::GetNamespaceOverlayIndex(
                                    v13,
                                    (const struct _ITEMID_CHILD *)pidl);
        ILFree(v14);
      }
    }
    ILFree(pidl);
  }
  if ( NamespaceOverlayIndex != -1 )
  {
    v10 = 0;
    if ( a4 != 1 )
      NamespaceOverlayIndex <<= 8;
    *a3 = NamespaceOverlayIndex;
  }
  return v10;
}
