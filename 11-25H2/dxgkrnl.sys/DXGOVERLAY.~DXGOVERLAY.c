/*
 * XREFs of ??1DXGOVERLAY@@QEAA@XZ
 * Callers:
 *     ??_GDXGOVERLAY@@QEAAPEAXI@Z
 * Callees:
 *     ?Destroy@DXGOVERLAY@@QEAAXXZ
 *     ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 */

void __fastcall DXGOVERLAY::~DXGOVERLAY(DXGOVERLAY *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 6);
  if ( v1 )
  {
    DXGPROCESS::FreeResourceHandleNoRefSafe(*(DXGPROCESS **)(*((_QWORD *)this + 2) + 40LL), v1);
    *((_DWORD *)this + 6) = 0;
  }
  DXGOVERLAY::Destroy(this);
  *((_QWORD *)this + 2) = 0LL;
}
