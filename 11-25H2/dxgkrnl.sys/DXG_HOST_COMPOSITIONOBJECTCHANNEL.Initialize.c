/*
 * XREFs of ?Initialize@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@QEAAJPEAVDXGVMBUSCHANNEL@@@Z
 * Callers:
 *     ?CreateVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReferenceDwmProcess@DXGSESSIONDATA@@QEAAJPEAPEAU_EPROCESS@@@Z
 *     ?RegisterSubscriber@DXGVMBUSCHANNEL@@QEAAJIPEAUIDXGCHANNELSUBSCRIBER@@PEAPEAUIDXGCHANNEL@@@Z
 */

__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::Initialize(struct _EPROCESS **this, struct DXGVMBUSCHANNEL *a2)
{
  struct DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  struct _EPROCESS *CurrentProcess; // rax
  int v10; // eax

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGSESSIONMGR::GetSessionData(*((DXGSESSIONMGR **)Global + 122));
  if ( SessionData )
  {
    v8 = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, this + 3);
    if ( v8 >= 0 )
    {
      CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v7, v6);
      this[4] = CurrentProcess;
      ObfReferenceObject(CurrentProcess);
      v10 = DXGVMBUSCHANNEL::RegisterSubscriber(a2, 0x706D6F63u, (struct IDXGCHANNELSUBSCRIBER *)this, this + 1);
      v8 = v10;
      if ( v10 < 0 )
      {
        WdLogSingleEntry1(3LL, v10);
        WdLogGlobalForLineNumber = 54;
      }
    }
  }
  else
  {
    v8 = -1073741790;
    WdLogSingleEntry1(3LL, -1073741790LL);
    WdLogGlobalForLineNumber = 43;
  }
  return (unsigned int)v8;
}
