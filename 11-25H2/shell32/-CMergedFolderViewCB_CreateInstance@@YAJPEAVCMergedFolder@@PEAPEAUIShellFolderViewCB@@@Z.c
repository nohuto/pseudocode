/*
 * XREFs of ?CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1803F3614
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801613A0 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z @ 0x1803F314C (--0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFolderViewCB_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE **a1,
        struct IShellFolderViewCB **a2)
{
  unsigned int v4; // edi
  CMergedFolderViewCB *v5; // rax
  CMergedFolderViewCB *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CMergedFolderViewCB *)operator new(0x60uLL);
  if ( v5 )
    v6 = CMergedFolderViewCB::CMergedFolderViewCB(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = (**(__int64 (__fastcall ***)(CMergedFolderViewCB *, GUID *, struct IShellFolderViewCB **))v6)(
           v6,
           &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
           a2);
    (*(void (__fastcall **)(CMergedFolderViewCB *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
