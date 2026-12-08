/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z
 * Callers:
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMountPoint::GetMountPoint(struct IShellItem *a1, struct CMountPoint **a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int MountPoint; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  pv = 0LL;
  MountPoint = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(
                 a1,
                 2147844096LL,
                 &pv);
  if ( MountPoint >= 0 )
  {
    MountPoint = CMountPoint::GetMountPoint((WCHAR *)pv, 1, (_EVENT_DATA_DESCRIPTOR *)a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)MountPoint;
}
