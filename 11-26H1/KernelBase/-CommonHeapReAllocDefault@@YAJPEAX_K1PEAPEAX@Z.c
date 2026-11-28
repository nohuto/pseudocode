/*
 * XREFs of ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180058810
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000AE60 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x1800433F0 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180056E10 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180058700 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180058FC0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180067EA0 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x1800C9140 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x1800E37A0 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CommonHeapReAllocDefault(PVOID Ptr, __int64 a2, SIZE_T a3, void **a4)
{
  PVOID ProcessHeap; // rcx
  PVOID Heap; // rax

  ProcessHeap = ReservedForLocalUse::heap;
  if ( !ReservedForLocalUse::heap )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = ProcessHeap;
  }
  if ( Ptr )
    Heap = RtlReAllocateHeap(ProcessHeap, 0, Ptr, a3);
  else
    Heap = RtlAllocateHeap(ProcessHeap, 0, a3);
  *a4 = Heap;
  if ( Heap )
    return 0LL;
  else
    return 2147942414LL;
}
