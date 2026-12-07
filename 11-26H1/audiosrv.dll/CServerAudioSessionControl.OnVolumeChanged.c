/*
 * XREFs of ?OnVolumeChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@M_NPEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     WPP_SF_qD
 *     WPP_SF_S
 *     WPP_SF_Sgd
 */

__int64 __fastcall CServerAudioSessionControl::OnVolumeChanged(
        CServerAudioSessionControl *this,
        struct IAudioSessionInfo *a2,
        float a3,
        unsigned __int8 a4,
        struct _GUID *a5)
{
  __int64 v5; // r8
  int MediaEvent; // ebx
  int v7; // r15d
  _UNKNOWN **v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // r14d
  unsigned int v13; // r12d
  _DWORD *v14; // rax
  __int64 v15; // rdi
  GUID *v16; // rax
  unsigned __int64 v17; // rdx
  _WORD *v18; // rcx
  GUID v19; // xmm0
  unsigned __int64 v20; // r8
  __int64 v21; // r9
  __int16 v22; // ax
  _WORD *v23; // rax
  HANDLE ProcessHeap; // rax
  __int64 v26; // [rsp+20h] [rbp-48h]

  MediaEvent = 0;
  v7 = a4;
  v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        (__int64)&WPP_ab1375f163c73c4b99e57586ff560771_Traceguids,
        0LL);
      v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x40) != 0 && *((_BYTE *)v9 + 25) >= 4u )
    {
      WPP_SF_Sgd((__int64)v9[2], (__int64)a2, v5, 0LL, a3, v7);
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v10 = *((_QWORD *)this + 9);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 656);
    v12 = 2 * *(_DWORD *)(v11 - 16) + 2;
    v13 = 2 * *(_DWORD *)(v11 - 16) + 74;
    v14 = operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
    v15 = (__int64)v14;
    if ( v14 )
    {
      *v14 = v13;
      v16 = &GUID_00000000_0000_0000_0000_000000000000;
      if ( a5 )
      {
        v16 = a5;
      }
      v17 = (unsigned __int64)v12 >> 1;
      v18 = (_WORD *)(v15 + 72);
      v19 = *v16;
      *(_DWORD *)(v15 + 4) = 1;
      *(float *)(v15 + 48) = a3;
      *(GUID *)(v15 + 28) = v19;
      *(_DWORD *)(v15 + 24) = v12;
      *(_BYTE *)(v15 + 52) = v7;
      if ( v17 )
      {
        v20 = 2147483646 - v17;
        v21 = *(_QWORD *)(*((_QWORD *)this + 9) + 656LL) - (_QWORD)v18;
        do
        {
          if ( !(v20 + v17) )
          {
            break;
          }
          v22 = *(_WORD *)((char *)v18 + v21);
          if ( !v22 )
          {
            break;
          }
          *v18++ = v22;
          --v17;
        }
        while ( v17 );
        v23 = v18 - 1;
        if ( v17 )
        {
          v23 = v18;
        }
        *v23 = 0;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(v26) = *((_DWORD *)this + 20);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          (__int64)&WPP_ab1375f163c73c4b99e57586ff560771_Traceguids,
          v15,
          v26);
      }
      MediaEvent = GenerateMediaEvent(v15, *((unsigned int *)this + 20));
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v15);
      if ( MediaEvent < 0 )
      {
        AudSrvTraceLoggingErrorHelper("CServerAudioSessionControl::OnVolumeChanged", 1131, MediaEvent);
      }
    }
  }
  if ( this != (CServerAudioSessionControl *)-32LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  }
  return (unsigned int)MediaEvent;
}
