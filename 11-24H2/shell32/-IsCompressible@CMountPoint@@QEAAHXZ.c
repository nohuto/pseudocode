/*
 * XREFs of ?IsCompressible@CMountPoint@@QEAAHXZ @ 0x1805AC170
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z @ 0x1801C4CF0 (-GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z.c)
 *     ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x1803097C0 (-GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMountPoint::IsCompressible(CMountPoint *this)
{
  return ((*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 592LL))(this) >> 13) & 1;
}
