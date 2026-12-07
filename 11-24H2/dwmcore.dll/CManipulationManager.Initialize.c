/*
 * XREFs of ?Initialize@CManipulationManager@@IEAAJXZ
 * Callers:
 *     ?Create@CGlobalManipulationManager@@SAJPEAVCComposition@@PEAPEAVCManipulationManager@@@Z
 * Callees:
 *     ?ClearWaitHandles@CManipulationManager@@KAXXZ
 *     ?CreateManipulationThread@CManipulationManager@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetupMessageCallThreadInfo@CManipulationManager@@IEAAJPEAUIMessageSession@@P6AJPEAXPEBXH@ZPEAUMessageCallThreadInfo@1@@Z
 */

__int64 __fastcall CManipulationManager::Initialize(CManipulationManager *this)
{
  signed int ManipulationThread; // ebx
  HANDLE EventW; // rax
  signed __int32 LastError; // eax
  unsigned int v5; // eax
  DWORD v6; // r9d
  signed __int32 v7; // eax

  ManipulationThread = 0;
  if ( !_InterlockedCompareExchange(&CManipulationManager::s_bManipThreadInitialized, 1, 0) )
  {
    while ( 1 )
    {
      SetLastError(0);
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      if ( (unsigned int)ManipulationThread >= 3 )
      {
        break;
      }
      *(&CManipulationManager::s_rghWaitEvents + (unsigned int)ManipulationThread) = EventW;
      if ( !EventW )
      {
        LastError = GetLastError();
        ManipulationThread = LastError;
        if ( LastError > 0 )
        {
          ManipulationThread = (unsigned __int16)LastError | 0x80070000;
        }
        if ( ManipulationThread >= 0 )
        {
          ManipulationThread = -2003304445;
        }
        v5 = 116;
LABEL_20:
        v6 = ManipulationThread;
        goto LABEL_21;
      }
      ++ManipulationThread;
    }
    CManipulationManager::s_hManipThreadInitializedWaitEvent = EventW;
    if ( !EventW )
    {
      v7 = GetLastError();
      ManipulationThread = v7;
      if ( v7 > 0 )
      {
        ManipulationThread = (unsigned __int16)v7 | 0x80070000;
      }
      if ( ManipulationThread >= 0 )
      {
        ManipulationThread = -2003304445;
      }
      v5 = 123;
      goto LABEL_20;
    }
    ManipulationThread = CManipulationManager::SetupMessageCallThreadInfo(
                           this,
                           *(struct IMessageSession **)(*((_QWORD *)this + 2) + 5728LL),
                           (int (*)(void *, const void *, int))CManipulationManager::s_RenderThreadEndpointProc,
                           (CManipulationManager *)((char *)this + 56));
    v6 = ManipulationThread;
    if ( ManipulationThread < 0 )
    {
      v5 = 132;
    }
    else
    {
      ManipulationThread = CManipulationManager::CreateManipulationThread(this);
      v6 = ManipulationThread;
      if ( ManipulationThread >= 0 )
      {
        return (unsigned int)ManipulationThread;
      }
      v5 = 137;
    }
LABEL_21:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, v5, 0LL);
    if ( ManipulationThread < 0 )
    {
      CManipulationManager::ClearWaitHandles();
      _InterlockedCompareExchange(&CManipulationManager::s_bManipThreadInitialized, 0, 1);
    }
  }
  return (unsigned int)ManipulationThread;
}
