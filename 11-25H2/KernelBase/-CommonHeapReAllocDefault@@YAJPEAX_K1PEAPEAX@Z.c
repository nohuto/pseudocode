/*
 * XREFs of ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x18004E4D0
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180025160 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18004D9D0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE80 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E550 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004E760 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA90 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180050640 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180080330 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x1800E1930 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CommonHeapReAllocDefault(PVOID Ptr, __int64 a2, SIZE_T a3, void **a4)
{
  PVOID ProcessHeap; // rcx
  PVOID Heap; // rax
  unsigned int v9; // ecx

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
  v9 = -2147024882;
  if ( Heap )
    return 0;
  return v9;
}
