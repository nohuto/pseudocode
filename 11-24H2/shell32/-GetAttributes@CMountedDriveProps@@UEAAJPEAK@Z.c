/*
 * XREFs of ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x1803097C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCompressed@CMountPoint@@QEAAHXZ @ 0x1805AC100 (-IsCompressed@CMountPoint@@QEAAHXZ.c)
 *     ?IsCompressible@CMountPoint@@QEAAHXZ @ 0x1805AC170 (-IsCompressible@CMountPoint@@QEAAHXZ.c)
 *     ?IsContentIndexed@CMountPoint@@QEAAHXZ @ 0x1805AC198 (-IsContentIndexed@CMountPoint@@QEAAHXZ.c)
 *     ?IsSupportingSparseFile@CMountPoint@@QEAAHXZ @ 0x1805AC1CC (-IsSupportingSparseFile@CMountPoint@@QEAAHXZ.c)
 */

__int64 __fastcall CMountedDriveProps::GetAttributes(CMountPoint **this, unsigned int *a2)
{
  int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = CMountPoint::IsCompressed(this[3]) != 0;
  if ( (*(_BYTE *)a2 & 2) != 0 && (unsigned int)CMountPoint::IsCompressible(this[3]) )
    v2 |= 2u;
  if ( (*(_BYTE *)a2 & 4) != 0 && (unsigned int)CMountPoint::IsContentIndexed(this[3]) )
    v2 |= 4u;
  if ( (*(_BYTE *)a2 & 8) != 0 && (unsigned int)CMountPoint::IsSupportingSparseFile(this[3]) )
    v2 |= 8u;
  v5 = v2 | 0x20;
  if ( (*(_BYTE *)a2 & 0x20) == 0 )
    v5 = v2;
  *a2 = v5;
  return 0LL;
}
