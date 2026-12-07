/*
 * XREFs of ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCompressed@CMountPoint@@QEAAHXZ
 *     ?IsCompressible@CMountPoint@@QEAAHXZ
 *     ?IsContentIndexed@CMountPoint@@QEAAHXZ
 *     ?IsSupportingSparseFile@CMountPoint@@QEAAHXZ
 */

__int64 __fastcall CMountedDriveProps::GetAttributes(CMountPoint **this, unsigned int *a2)
{
  int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
  {
    v2 = CMountPoint::IsCompressed(this[3]) != 0;
  }
  if ( (*(_BYTE *)a2 & 2) != 0 && (unsigned int)CMountPoint::IsCompressible(this[3]) )
  {
    v2 |= 2u;
  }
  if ( (*(_BYTE *)a2 & 4) != 0 && CMountPoint::IsContentIndexed(this[3]) )
  {
    v2 |= 4u;
  }
  if ( (*(_BYTE *)a2 & 8) != 0 && (unsigned int)CMountPoint::IsSupportingSparseFile(this[3]) )
  {
    v2 |= 8u;
  }
  v5 = v2 | 0x20;
  if ( (*(_BYTE *)a2 & 0x20) == 0 )
  {
    v5 = v2;
  }
  *a2 = v5;
  return 0LL;
}
