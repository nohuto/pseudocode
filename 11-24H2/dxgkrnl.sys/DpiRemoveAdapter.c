/*
 * XREFs of DpiRemoveAdapter
 * Callers:
 *     DpiFdoHandleStopDevice
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 *     DpiPowerArbiterThread
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemoveChildPairing@DISPLAY_MUX_PAIRING@@AEAAXU_LUID@@PEAW4DISPLAY_MUX_PAIRING_DESTROYED_REASON@@@Z
 *     DxgkNotifyAdapterRemoval
 *     DxgkRemoveAdapter
 */

void __fastcall DpiRemoveAdapter(__int64 a1, unsigned __int8 a2, char a3, char a4)
{
  DISPLAY_MUX_MGR *v4; // rdi
  struct _LUID v6; // rbx
  DISPLAY_MUX_PAIRING *v10; // rcx
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = qword_14016C590;
  v6 = *(struct _LUID *)(a1 + 2696);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (DISPLAY_MUX_MGR *)((char *)qword_14016C590 + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  if ( *((_DWORD *)v4 + 20) == 1 )
  {
    v10 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)v4 + 9);
    if ( v10 )
    {
      DISPLAY_MUX_PAIRING::RemoveChildPairing(v10, v6, 0LL);
    }
  }
  else
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 3018;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  DxgkRemoveAdapter(*(DXGADAPTER **)(a1 + 4032), a2, a3);
  if ( a4 )
  {
    DxgkNotifyAdapterRemoval();
  }
}
