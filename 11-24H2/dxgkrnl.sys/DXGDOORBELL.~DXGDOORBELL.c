/*
 * XREFs of ??1DXGDOORBELL@@IEAA@XZ
 * Callers:
 *     ?DestroyDoorbell@DXGHWQUEUE@@QEAAXXZ
 * Callees:
 *     ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 */

void __fastcall DXGDOORBELL::~DXGDOORBELL(DXGDOORBELL *this)
{
  if ( *(_DWORD *)this )
  {
    DXGPROCESS::FreeResourceHandleNoRefSafe(
      *(DXGPROCESS **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 40LL),
      *(_DWORD *)this);
  }
}
