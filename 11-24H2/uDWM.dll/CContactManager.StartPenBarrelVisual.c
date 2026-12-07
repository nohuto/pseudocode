/*
 * XREFs of ?StartPenBarrelVisual@CContactManager@@AEAAJPEAUCPenContact@@_K@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?ProcessPenContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??$CreateTouchVisual@VCPenBarrelKeyVisual@@@@YAJ_KPEAPEAVCPenBarrelKeyVisual@@@Z
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShowBarrel@CPenBarrelKeyVisual@@QEAAJ_N@Z
 *     ?Start@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@KI@Z
 */

__int64 __fastcall CContactManager::StartPenBarrelVisual(CContactManager *this, struct CPenContact *a2, __int64 a3)
{
  unsigned __int32 v3; // edi
  CPenBarrelKeyVisual **v4; // rsi
  signed __int32 Touch; // eax
  CContactManager *v9; // rcx

  v3 = 0;
  v4 = (CPenBarrelKeyVisual **)((char *)a2 + 8);
  if ( !*((_QWORD *)a2 + 1) )
  {
    Touch = CreateTouchVisual<CPenBarrelKeyVisual>(a3, (CBaseObject **)a2 + 1);
    v3 = Touch;
    if ( Touch < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Touch, 0x7CBu, 0LL);
      return v3;
    }
    CPenBarrelKeyVisual::ShowBarrel(*v4, (*((_DWORD *)a2 + 6) & 0x10) != 0);
    CContactManager::AddToTouchNode(v9, a3, (CMILRefCountBase ***)*v4);
  }
  CPenBarrelKeyVisual::Start(*v4, (const struct tagPOINT *)((char *)a2 + 28), *((_DWORD *)a2 + 1), *(_DWORD *)a2);
  return v3;
}
