/*
 * XREFs of ?DisplayMuxPresent@DISPLAY_MUX_MGR@@QEAA_NXZ
 * Callers:
 *     DpiFdoInitializeFdo
 *     DpiMdmProcessStartAdapter
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

bool __fastcall DISPLAY_MUX_MGR::DisplayMuxPresent(DISPLAY_MUX_MGR *this)
{
  DISPLAY_MUX_MGR *v1; // rbx
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = this;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v3, (DISPLAY_MUX_MGR *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v3);
  LOBYTE(v1) = *((_QWORD *)v1 + 9) != 0LL;
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v3);
  return (char)v1;
}
