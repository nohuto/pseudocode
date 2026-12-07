/*
 * XREFs of ?GetAudioSessionControl@CAudioSessionManager@@UEAAJK_NPEAVCAudioSession@@PEAPEAVCServerAudioSessionControl@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CServerAudioSessionControl@@IEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddClientReference@CServerAudioSessionControl@@QEAAJXZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_qS
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSessionManager::GetAudioSessionControl(
        CAudioSessionManager *this,
        unsigned int a2,
        char a3,
        struct CAudioSession *a4,
        struct CServerAudioSessionControl **a5)
{
  struct CServerAudioSessionControl *v8; // rbx
  _UNKNOWN **v9; // rcx
  CServerAudioSessionControl *v10; // rax
  __int64 v11; // r8
  CServerAudioSessionControl *v12; // rdi
  int v13; // esi
  struct CServerAudioSessionControl *v14; // rax

  v8 = 0LL;
  v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids, a2);
      v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( v9 != &WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)v9 + 28) & 0x40) != 0 && *((_BYTE *)v9 + 25) >= 4u )
      {
        WPP_SF_S((__int64)v9[2], 0xEu, (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids, 0LL);
        v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x40) != 0 && *((_BYTE *)v9 + 25) >= 4u )
      {
        WPP_SF_S((__int64)v9[2], 0xBu, (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids, 0LL);
      }
    }
  }
  v10 = (CServerAudioSessionControl *)operator new[](0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v12 = CServerAudioSessionControl::CServerAudioSessionControl(v10);
  }
  else
  {
    v12 = 0LL;
  }
  if ( !v12 )
  {
    v13 = -2147024882;
    goto LABEL_34;
  }
  LOBYTE(v11) = a3;
  v13 = (*(__int64 (__fastcall **)(CServerAudioSessionControl *, _QWORD, __int64, struct CAudioSession *))(*(_QWORD *)v12 + 256LL))(
          v12,
          a2,
          v11,
          a4);
  if ( v13 < 0 )
  {
LABEL_34:
    AudSrvTraceLoggingErrorHelper("CAudioSessionManager::CreateAudioSessionControl", 433, v13);
    goto LABEL_14;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids,
      v12,
      0LL);
  }
  CServerAudioSessionControl::AddClientReference(v12);
  v8 = v12;
LABEL_14:
  if ( v12 )
  {
    (*(void (__fastcall **)(CServerAudioSessionControl *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v13 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids,
        v13);
    }
    *a5 = 0LL;
    if ( v13 < 0 )
    {
      AudSrvTraceLoggingErrorHelper("CAudioSessionManager::GetAudioSessionControl", 485, v13);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_qS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids,
        v8,
        0LL);
    }
    v14 = v8;
    v8 = 0LL;
    *a5 = v14;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(struct CServerAudioSessionControl *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v13;
}
