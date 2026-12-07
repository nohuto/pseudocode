/*
 * XREFs of DxgkCommitGdiViewIds
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCommitGdiViewIds(char a1, unsigned int a2)
{
  struct DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  struct DXGSESSIONDATA *v6; // rbx
  _BYTE v7[24]; // [rsp+50h] [rbp-18h] BYREF

  if ( !a1 )
  {
    return DMgrWriteDeviceCountToRegistry();
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                     *((DXGSESSIONMGR **)Global + 122),
                                     a2);
  v6 = SessionDataForSpecifiedSession;
  if ( SessionDataForSpecifiedSession )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX(
      (DXGAUTOMUTEX *)v7,
      (struct DXGSESSIONDATA *)((char *)SessionDataForSpecifiedSession + 19248),
      0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v7);
    if ( *((_QWORD *)v6 + 2414) )
    {
      *((_DWORD *)v6 + 4824) += *((_DWORD *)v6 + 4825);
      *((_DWORD *)v6 + 4825) = 0;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(2LL, a2, -1073741811LL);
    WdLogGlobalForLineNumber = 1678;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      a2,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
