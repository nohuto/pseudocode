/*
 * XREFs of ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z
 * Callers:
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CMountPoint::_LocalDriveIsCoveredByNetDrive(WCHAR *a1, int a2)
{
  bool v2; // di
  int v3; // ebx
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v5.Ptr = 0LL;
  if ( (int)CMountPoint::GetMountPoint(a1, a2, &v5) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(ULONGLONG))(*(_QWORD *)v5.Ptr + 360LL))(v5.Ptr);
    CMountPoint::Release((CMountPoint *)v5.Ptr);
    return v3 != 0;
  }
  return v2;
}
