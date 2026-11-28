/*
 * XREFs of ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180382F30
 * Callers:
 *     ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z @ 0x1802F29BC (-Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803830D4 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJXZ @ 0x180185B14 (-InitFromMemory@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJXZ.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802AB148 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x180382E3C (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ??$GetStringVector@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPEAK@Z @ 0x180382EA8 (--$GetStringVector@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPE.c)
 *     ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z @ 0x180383268 (-LoadFromHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DeserializeQuickLink(void *a1, struct QUICK_LINK_INFO_PRIV *a2)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  void *v7; // [rsp+70h] [rbp+30h] BYREF

  memset_0(a2, 0, 0x58uLL);
  v7 = 0LL;
  v4 = CPropertyStoreHelperBase<INamedPropertyStore>::InitFromMemory(&v7);
  if ( v4 >= 0 )
  {
    v4 = CPropertyStoreHelperBase<INamedPropertyStore>::LoadFromHGlobal(&v7, a1);
    if ( v4 >= 0 )
    {
      v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
             &v7,
             (__int64)L"appId",
             (unsigned __int16 **)a2 + 4);
      if ( v4 >= 0 )
      {
        v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
               &v7,
               (__int64)L"acId",
               (unsigned __int16 **)a2 + 6);
        if ( v4 >= 0 )
        {
          v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                 &v7,
                 (__int64)L"packageId",
                 (unsigned __int16 **)a2 + 5);
          if ( v4 >= 0 )
          {
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &v7,
              (__int64)L"Title",
              (unsigned __int16 **)a2);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &v7,
              (__int64)L"Application",
              (unsigned __int16 **)a2 + 1);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &v7,
              (__int64)L"IconReference",
              (unsigned __int16 **)a2 + 2);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &v7,
              (__int64)L"targetId",
              (unsigned __int16 **)a2 + 3);
            *((_DWORD *)a2 + 20) = 0;
            pvar.vt = 0;
            if ( (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
                        &v7,
                        (__int64)L"activationCount",
                        &pvar) >= 0
              && pvar.vt == 19 )
            {
              *((_DWORD *)a2 + 20) = pvar.lVal;
            }
            PropVariantClear(&pvar);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
              (__int64 *)&v7,
              (__int64)L"dataPackageFormats",
              (PWSTR **)a2 + 8,
              (ULONG *)a2 + 14);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
              (__int64 *)&v7,
              (__int64)L"fileExtensions",
              (PWSTR **)a2 + 9,
              (ULONG *)a2 + 15);
          }
        }
      }
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v4;
}
