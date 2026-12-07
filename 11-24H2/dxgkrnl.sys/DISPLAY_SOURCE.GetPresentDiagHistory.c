/*
 * XREFs of ?GetPresentDiagHistory@DISPLAY_SOURCE@@QEAAXPEAUPRESENTHISTORYDIAGNOSTICINFO@@I@Z
 * Callers:
 *     ?Initialize@VIDPNSOURCEINFO@@QEAAJPEAVDXGADAPTER@@I@Z
 *     ?LogActivePathPresentHistoryCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

void __fastcall DISPLAY_SOURCE::GetPresentDiagHistory(DISPLAY_SOURCE *this, struct PRESENTHISTORYDIAGNOSTICINFO *a2)
{
  DISPLAY_SOURCE *v3; // rbx
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = this;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v4, (DISPLAY_SOURCE *)((char *)this + 3808), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v4);
  v3 = (DISPLAY_SOURCE *)((char *)v3 + 3856);
  *(_OWORD *)a2 = *(_OWORD *)v3;
  *((_OWORD *)a2 + 1) = *((_OWORD *)v3 + 1);
  *((_OWORD *)a2 + 2) = *((_OWORD *)v3 + 2);
  *((_OWORD *)a2 + 3) = *((_OWORD *)v3 + 3);
  *((_OWORD *)a2 + 4) = *((_OWORD *)v3 + 4);
  *((_OWORD *)a2 + 5) = *((_OWORD *)v3 + 5);
  *((_OWORD *)a2 + 6) = *((_OWORD *)v3 + 6);
  *((_OWORD *)a2 + 7) = *((_OWORD *)v3 + 7);
  *((_OWORD *)a2 + 8) = *((_OWORD *)v3 + 8);
  *((_OWORD *)a2 + 9) = *((_OWORD *)v3 + 9);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v4);
}
