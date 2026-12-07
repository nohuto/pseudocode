/*
 * XREFs of ?SwitchMux@DISPLAY_MUX_MGR@@QEAAJU_LUID@@I@Z
 * Callers:
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SwitchMux@DISPLAY_MUX_PAIRING@@QEAAJU_LUID@@I@Z
 */

__int64 __fastcall DISPLAY_MUX_MGR::SwitchMux(DISPLAY_MUX_MGR *this, struct _LUID a2, unsigned int a3)
{
  unsigned int v6; // ebx
  DISPLAY_MUX_PAIRING *v7; // rcx
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (DISPLAY_MUX_MGR *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
  if ( *((_DWORD *)this + 20) == 1 )
  {
    v7 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)this + 9);
    if ( v7 )
    {
      v6 = DISPLAY_MUX_PAIRING::SwitchMux(v7, a2, a3);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3359;
      v6 = -1073741601;
    }
  }
  else
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 3352;
    v6 = -1073741762;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  return v6;
}
