/*
 * XREFs of ?OnStateChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     WPP_SF_qD
 *     WPP_SF_S
 */

__int64 __fastcall CServerAudioSessionControl::OnStateChanged(
        CServerAudioSessionControl *this,
        struct IAudioSessionInfo *a2,
        enum _AudioSessionState a3,
        enum _AudioSessionState a4)
{
  int MediaEvent; // ebp
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  _DWORD *v11; // rax
  void *v12; // r14
  unsigned __int64 v13; // rdx
  _WORD *v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // r9
  __int16 v17; // cx
  _WORD *v18; // rcx
  HANDLE ProcessHeap; // rax

  MediaEvent = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_ab1375f163c73c4b99e57586ff560771_Traceguids, 0LL);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v7 = *((_QWORD *)this + 9);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 656);
    v9 = 2 * *(_DWORD *)(v8 - 16) + 2;
    v10 = 2 * *(_DWORD *)(v8 - 16) + 74;
    v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( !v11 )
    {
      MediaEvent = -2147024882;
LABEL_14:
      AudSrvTraceLoggingErrorHelper("CServerAudioSessionControl::OnStateChanged", 765, MediaEvent);
      goto LABEL_15;
    }
    *v11 = v10;
    v11[1] = 8;
    v11[6] = v9;
    v11[12] = a4;
    v13 = (unsigned __int64)v9 >> 1;
    v14 = v11 + 18;
    if ( v13 )
    {
      v15 = 2147483646 - v13;
      v16 = *(_QWORD *)(*((_QWORD *)this + 9) + 656LL) - (_QWORD)v14;
      do
      {
        if ( !(v15 + v13) )
        {
          break;
        }
        v17 = *(_WORD *)((char *)v14 + v16);
        if ( !v17 )
        {
          break;
        }
        *v14++ = v17;
        --v13;
      }
      while ( v13 );
      v18 = v14 - 1;
      if ( v13 )
      {
        v18 = v14;
      }
      *v18 = 0;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_ab1375f163c73c4b99e57586ff560771_Traceguids,
        v12,
        *((_DWORD *)this + 20));
    }
    MediaEvent = GenerateMediaEvent((__int64)v12, *((unsigned int *)this + 20));
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v12);
    if ( MediaEvent < 0 )
    {
      goto LABEL_14;
    }
  }
LABEL_15:
  if ( this != (CServerAudioSessionControl *)-32LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  }
  return (unsigned int)MediaEvent;
}
