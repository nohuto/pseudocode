/*
 * XREFs of ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x180168530
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180168370 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CMergedFldrDropTarget@@QEAA@PEAVCMergedFolder@@PEAUHWND__@@@Z @ 0x18022AEB8 (--0CMergedFldrDropTarget@@QEAA@PEAVCMergedFolder@@PEAUHWND__@@@Z.c)
 *     ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x1803EC9B0 (-Release@CMergedFldrDropTarget@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFldrDropTarget_CreateInstance(struct CMergedFolder *a1, HWND a2, struct IDropTarget **ppv)
{
  CMergedFldrDropTarget *v6; // rax
  CMergedFldrDropTarget *v7; // rdi
  unsigned int v9; // ebx

  *ppv = 0LL;
  v6 = (CMergedFldrDropTarget *)operator new(0x58uLL);
  if ( v6 )
    v7 = CMergedFldrDropTarget::CMergedFldrDropTarget(v6, a1, a2);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = QISearch(v7, &stru_18060E4C8, &GUID_00000122_0000_0000_c000_000000000046, (void **)ppv);
  CMergedFldrDropTarget::Release(v7);
  return v9;
}
