/*
 * XREFs of ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x180074448
 * Callers:
 *     SHAddSparseIcon @ 0x180073FD0 (SHAddSparseIcon.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18007428C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180119B4C (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     StampIconForFile @ 0x1802269EC (StampIconForFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecoveryTable::ConvertGILtoRE(__int16 a1)
{
  int v2; // r8d
  int v3; // ecx
  unsigned int v4; // edx

  v2 = (16 * (a1 & 1)) | 0x20;
  if ( (a1 & 0x200) == 0 )
    v2 = 16 * (a1 & 1);
  v3 = v2 | 0x40;
  if ( (a1 & 0x400) == 0 )
    v3 = v2;
  v4 = v3 | 0x80;
  if ( (a1 & 0x28) != 0 )
    v4 = v3;
  if ( (a1 & 0x800) != 0 )
    v4 |= 0x100u;
  if ( (a1 & 0x2000) != 0 )
    v4 |= 0x400u;
  if ( (a1 & 0x1000) != 0 )
    v4 |= 0x200u;
  return v4;
}
