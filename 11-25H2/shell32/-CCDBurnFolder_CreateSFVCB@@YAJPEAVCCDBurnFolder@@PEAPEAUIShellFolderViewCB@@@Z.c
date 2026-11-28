/*
 * XREFs of ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1803FB6B0
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FB760 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z @ 0x1803F314C (--0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurnFolder_CreateSFVCB(struct CCDBurnFolder *a1, struct IShellFolderViewCB **a2)
{
  CMergedFolderViewCB *v4; // rax
  struct IShellFolderViewCB *v5; // rbx
  __int64 result; // rax

  v4 = (CMergedFolderViewCB *)operator new(0x68uLL);
  v5 = (struct IShellFolderViewCB *)v4;
  if ( v4 )
  {
    CMergedFolderViewCB::CMergedFolderViewCB(v4, (const struct _ITEMIDLIST_ABSOLUTE **)a1);
    v5->lpVtbl = (struct IShellFolderViewCBVtbl *)&CCDBurnFolderViewCB::`vftable'{for `IShellFolderViewCB'};
    v5[1].lpVtbl = (struct IShellFolderViewCBVtbl *)&CSharePointViewFVCB::`vftable'{for `IObjectProvider'};
    v5[2].lpVtbl = (struct IShellFolderViewCBVtbl *)&CCDBurnFolderViewCB::`vftable'{for `IFolderViewSettings'};
    v5[3].lpVtbl = (struct IShellFolderViewCBVtbl *)&CCDBurnFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
    v5[4].lpVtbl = (struct IShellFolderViewCBVtbl *)&CSharePointViewFVCB::`vftable'{for `IFolderViewCapabilities2'};
    v5[5].lpVtbl = (struct IShellFolderViewCBVtbl *)&CCDBurnFolderViewCB::`vftable'{for `CObjectWithSite'};
    v5[12].lpVtbl = (struct IShellFolderViewCBVtbl *)a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 20);
  }
  else
  {
    v5 = 0LL;
  }
  result = v5 == 0LL ? 0x8007000E : 0;
  *a2 = v5;
  return result;
}
