/*
 * XREFs of ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1805C92E8
 * Callers:
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1805C9FEC (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA078 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805CA29C (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA59C (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001CA18 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CMountPoint::_LocalDriveIsCoveredByNetDrive(WCHAR *a1, unsigned int a2)
{
  char v2; // di
  int v3; // ebx
  CMountPoint *v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v5 = 0LL;
  if ( (int)CMountPoint::GetMountPoint(a1, a2, &v5) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v5 + 360LL))(v5);
    CMountPoint::Release(v5);
    return v3 != 0;
  }
  return v2;
}
