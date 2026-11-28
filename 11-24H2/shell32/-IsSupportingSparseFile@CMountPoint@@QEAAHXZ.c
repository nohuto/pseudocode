/*
 * XREFs of ?IsSupportingSparseFile@CMountPoint@@QEAAHXZ @ 0x1805AC1CC
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z @ 0x1801C4CF0 (-GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z.c)
 *     ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x1803097C0 (-GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMountPoint::IsSupportingSparseFile(CMountPoint *this)
{
  return (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 184LL))(this) & 0x40;
}
