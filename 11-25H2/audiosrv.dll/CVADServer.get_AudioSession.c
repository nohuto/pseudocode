/*
 * XREFs of ?get_AudioSession@CVADServer@@UEAAJPEAPEAVCServerAudioSessionControl@@@Z
 * Callers:
 *     AudioServerGetAudioSession
 * Callees:
 *     ?AddClientReference@CServerAudioSessionControl@@QEAAJXZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?HasTooManyReferences@@YA_NPEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_q
 */

__int64 __fastcall CVADServer::get_AudioSession(_RTL_CRITICAL_SECTION *this, struct CServerAudioSessionControl **a2)
{
  int v2; // ebx
  CServerAudioSessionControl **p_OwningThread; // rdi
  _RTL_CRITICAL_SECTION *v6; // rbp
  __int64 v7; // r8

  v2 = 0;
  if ( LODWORD(this[4].DebugInfo) )
  {
    p_OwningThread = (CServerAudioSessionControl **)&this[3].OwningThread;
    if ( !this[3].OwningThread )
    {
      v6 = this + 5;
      EnterCriticalSection(this + 5);
      if ( !*p_OwningThread )
      {
        LOBYTE(v7) = 1;
        v2 = (***(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64, HANDLE, CServerAudioSessionControl **))&this[3].LockCount)(
               *(_QWORD *)&this[3].LockCount,
               LODWORD(this[1].DebugInfo),
               v7,
               this[3].LockSemaphore,
               p_OwningThread);
      }
      if ( v6 )
      {
        LeaveCriticalSection(v6);
      }
      if ( v2 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xFu,
            (__int64)&WPP_e08c6671025a3ef1e00a63cc30ffb72d_Traceguids,
            v2);
        }
        goto LABEL_12;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xEu,
          (__int64)&WPP_e08c6671025a3ef1e00a63cc30ffb72d_Traceguids,
          *p_OwningThread);
      }
    }
    if ( HasTooManyReferences((struct IUnknown *)(((unsigned __int64)*p_OwningThread + 8) & -(__int64)(*p_OwningThread != 0LL))) )
    {
      v2 = -2147024882;
      goto LABEL_26;
    }
    *a2 = *p_OwningThread;
    CServerAudioSessionControl::AddClientReference(*p_OwningThread);
LABEL_12:
    if ( v2 >= 0 )
    {
      return (unsigned int)v2;
    }
LABEL_26:
    AudSrvTraceLoggingErrorHelper("CVADServer::get_AudioSession", 1313, v2);
    return (unsigned int)v2;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_e08c6671025a3ef1e00a63cc30ffb72d_Traceguids);
  }
  return 2290679809LL;
}
