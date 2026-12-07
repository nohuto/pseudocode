/*
 * XREFs of DxgkGetSessionFlipManagerRegistry
 * Callers:
 *     ?FlipManagerCreateFlipObjectHandle@@YAJ_KPEAPEAX@Z
 *     ?Initialize@CFlipManager@@IEAAJPEAX@Z
 *     ?UnregisterWithRegistry@CFlipManager@@AEAAXXZ
 * Callees:
 *     ?GetFlipManagerRegistry@DXGSESSIONDATA@@QEAAJPEAPEAUIFlipManagerRegistry@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 */

__int64 __fastcall DxgkGetSessionFlipManagerRegistry(struct IFlipManagerRegistry **a1)
{
  unsigned int v2; // ebx
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax

  v2 = -1073741823;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    return (unsigned int)DXGSESSIONDATA::GetFlipManagerRegistry(SessionData, a1);
  }
  return v2;
}
