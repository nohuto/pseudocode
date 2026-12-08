/*
 * XREFs of ?Initialize@CAudioThreadPool@@QEAAJXZ
 * Callers:
 *     ?InitializeAudioThreadpool@@YAJXZ
 * Callees:
 *     WPP_SF_d
 */

__int64 __fastcall CAudioThreadPool::Initialize(CAudioThreadPool *this)
{
  unsigned int v2; // ebx
  PTP_CLEANUP_GROUP ThreadpoolCleanupGroup; // rax
  signed int LastError; // eax

  v2 = 0;
  if ( RtlDllShutdownInProgress() )
  {
    v2 = -2147023781;
LABEL_7:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_59645097987a3a1d89299ed4bf796b10_Traceguids, v2);
    }
    return v2;
  }
  ThreadpoolCleanupGroup = CreateThreadpoolCleanupGroup();
  *((_QWORD *)this + 10) = ThreadpoolCleanupGroup;
  if ( ThreadpoolCleanupGroup )
  {
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 3) = ThreadpoolCleanupGroup;
    return v2;
  }
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
  {
    v2 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( (v2 & 0x80000000) != 0 )
  {
    goto LABEL_7;
  }
  return v2;
}
