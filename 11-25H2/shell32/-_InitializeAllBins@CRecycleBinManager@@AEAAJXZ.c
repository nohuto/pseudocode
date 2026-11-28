/*
 * XREFs of ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18012669C
 * Callers:
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1801264F0 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x180126570 (-EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 *     ?GetRecycleBinAt@CRecycleBinManager@@UEAAJJAEBU_GUID@@PEAPEAX@Z @ 0x180126610 (-GetRecycleBinAt@CRecycleBinManager@@UEAAJJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemCount@CRecycleBinManager@@UEAAJPEA_K@Z @ 0x1803A98E0 (-GetItemCount@CRecycleBinManager@@UEAAJPEA_K@Z.c)
 *     ?GetRecycleBinCount@CRecycleBinManager@@UEAAJPEAJ@Z @ 0x1803A9990 (-GetRecycleBinCount@CRecycleBinManager@@UEAAJPEAJ@Z.c)
 *     ?GetUsedSpace@CRecycleBinManager@@UEAAJPEA_K@Z @ 0x1803A99E0 (-GetUsedSpace@CRecycleBinManager@@UEAAJPEA_K@Z.c)
 *     ?PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z @ 0x1803A9AA0 (-PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1803A9B30 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z @ 0x1803A9DF0 (-RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803AA010 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x1800A9354 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800B243C (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x18012674C (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x180126868 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180126AB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 */

__int64 __fastcall CRecycleBinManager::_InitializeAllBins(CRecycleBinManager *this)
{
  int v2; // ebx
  int Value; // eax
  _DWORD *v5; // rbx

  v2 = 1;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_RECYCLEBINENUM);
  if ( !*((_DWORD *)this + 8) || Value > *((_DWORD *)this + 9) )
  {
    *((_DWORD *)this + 8) = 0;
    *((_DWORD *)this + 9) = Value;
    v5 = (_DWORD *)*((_QWORD *)this + 15);
    if ( v5 )
      LODWORD(v5) = *v5;
    CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 15);
    if ( (unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(
                         (char *)this + 120,
                         (unsigned int)v5) )
    {
      v2 = CRecycleBinManager::_EnsureVolumeRootRBs(this);
      if ( v2 >= 0 )
      {
        v2 = CRecycleBinManager::_EnsureKnownFolderRBs(this);
        if ( v2 >= 0 )
        {
          CRecycleBinManager::_CheckRegLastEnum(this, 0LL);
          *((_DWORD *)this + 8) = 1;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v2;
}
