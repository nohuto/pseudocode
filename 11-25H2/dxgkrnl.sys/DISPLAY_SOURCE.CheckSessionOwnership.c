/*
 * XREFs of ?CheckSessionOwnership@DISPLAY_SOURCE@@QEAAEXZ
 * Callers:
 *     ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DISPLAY_SOURCE::CheckSessionOwnership(DISPLAY_SOURCE *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_QWORD *)this + 3) )
  {
    return ***((_DWORD ***)this + 3) == (unsigned int)PsGetCurrentProcessSessionId();
  }
  return v1;
}
