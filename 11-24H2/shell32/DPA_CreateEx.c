/*
 * XREFs of DPA_CreateEx @ 0x18012F3C8
 * Callers:
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x18012F398 (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801D6330 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x1801E1D0C (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18022768C (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     DPA_Clone @ 0x18022CE54 (DPA_Clone.c)
 *     ??0CResultsFolder@@AEAA@PEAUIUnknown@@@Z @ 0x18041EA1C (--0CResultsFolder@@AEAA@PEAUIUnknown@@@Z.c)
 *     DPA_LoadStream @ 0x18057B12C (DPA_LoadStream.c)
 *     ?Create@?$CDPA_Base@VCPathLookupEntry@@V?$CTContainer_PolicyUnOwned@VCPathLookupEntry@@@@@@QEAAHH@Z @ 0x1805B0E10 (-Create@-$CDPA_Base@VCPathLookupEntry@@V-$CTContainer_PolicyUnOwned@VCPathLookupEntry@@@@@@QEAAH.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x1805B1850 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1805B4388 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1805B4A38 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1805B51A0 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_CreateEx(int cpGrow, HANDLE hheap)
{
  HANDLE ProcessHeap; // rbx
  int v4; // edi
  HDPA result; // rax

  ProcessHeap = hheap;
  if ( !hheap )
    ProcessHeap = GetProcessHeap();
  v4 = 8;
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cpGrow >= 8 )
      v4 = cpGrow;
    *((_DWORD *)result + 7) = v4;
  }
  return result;
}
