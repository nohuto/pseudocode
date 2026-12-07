/*
 * XREFs of DxgkGetUseHWGPUInRemoteSession
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 */

char DxgkGetUseHWGPUInRemoteSession()
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    LOBYTE(SessionData) = *((_BYTE *)SessionData + 18505);
  }
  return (char)SessionData;
}
