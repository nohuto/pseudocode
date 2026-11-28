/*
 * XREFs of ?GetClusterSize@CMountPoint@@QEAAKXZ @ 0x1801BE828
 * Callers:
 *     PathGetClusterSize @ 0x1800356D4 (PathGetClusterSize.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMountPoint::GetClusterSize(CMountPoint *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 (__fastcall *v3)(CMountPoint *); // rax
  const WCHAR *v4; // rax
  DWORD BytesPerSector; // [rsp+30h] [rbp-28h] BYREF
  DWORD SectorsPerCluster; // [rsp+34h] [rbp-24h] BYREF
  DWORD TotalNumberOfClusters; // [rsp+38h] [rbp-20h] BYREF
  DWORD NumberOfFreeClusters; // [rsp+3Ch] [rbp-1Ch] BYREF

  v1 = *(_QWORD *)this;
  v2 = 512;
  SectorsPerCluster = 0;
  BytesPerSector = 0;
  TotalNumberOfClusters = 0;
  v3 = *(__int64 (__fastcall **)(CMountPoint *))(v1 + 568);
  NumberOfFreeClusters = 0;
  v4 = (const WCHAR *)v3(this);
  if ( GetDiskFreeSpaceW(v4, &SectorsPerCluster, &BytesPerSector, &NumberOfFreeClusters, &TotalNumberOfClusters) )
    return SectorsPerCluster * BytesPerSector;
  return v2;
}
