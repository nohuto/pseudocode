/*
 * XREFs of ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1805B5D80
 * Callers:
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805B4178 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ @ 0x180227270 (-_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CMtPtRemote::IsUnavailableNetDrive(CMtPtRemote *this)
{
  int v1; // ebx
  BOOL v3; // edi

  v1 = *((_DWORD *)this + 146);
  CMtPtRemote::_UpdateWNetGCStatus(this);
  v3 = *((_DWORD *)this + 146) == 1201;
  if ( (v1 == 1201) != v3 )
    SHChangeNotify(0x2000, 5u, (char *)this + 52, 0LL);
  return v3;
}
