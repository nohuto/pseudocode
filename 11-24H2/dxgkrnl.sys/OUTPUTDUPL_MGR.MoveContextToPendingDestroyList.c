/*
 * XREFs of ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 * Callers:
 *     ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?ProcessAdapterReset@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?ProcessDesktopSwitch@OUTPUTDUPL_MGR@@QEAAXI@Z
 *     ?ProcessDestroyDevice@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?ProcessLockScreenActive@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?ProcessModeChange@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?ProcessPendingProcessTerminate@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 *     ?ProcessRemoteSessionDisconnect@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     _lambda_d4bbb312c60d17faf4ca5c1aba8d94c2_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetProducerDevice@OUTPUTDUPL_CONTEXT@@QEAAPEAVDXGDEVICE@@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?LogEtwAndDiagnostics@OUTPUTDUPL_MGR@@QEAAXHPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@H@Z
 *     ?MarkForPendingDestroy@OUTPUTDUPL_CONTEXT@@QEAAXXZ
 *     ?NotifyDWMOfDDAChange@OUTPUTDUPL_MGR@@AEAAXK@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(
        __int64 a1,
        unsigned int a2,
        struct DXGDEVICE *a3,
        int a4,
        int a5,
        int a6)
{
  __int64 v7; // rdi
  ADAPTER_DISPLAY *v8; // rcx
  __int64 v11; // r15
  __int64 CurrentProcess; // rax
  __int128 v13; // xmm0
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int CurrentProcessSessionId; // eax
  unsigned int CurrentThreadId; // eax
  unsigned int v20; // r14d
  OUTPUTDUPL_CONTEXT **i; // rdi
  __int64 v22; // rbx
  unsigned int ProcessSessionId; // eax
  OUTPUTDUPL_MGR *v25; // rcx
  OUTPUTDUPL_CONTEXT *v26; // rcx
  OUTPUTDUPL_CONTEXT **v27; // rax
  __int64 v28; // rdx
  __int64 v29; // [rsp+20h] [rbp-99h]
  __int64 v30; // [rsp+28h] [rbp-91h]
  _BYTE v31[16]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v32[8]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v33; // [rsp+68h] [rbp-51h]
  int v34; // [rsp+70h] [rbp-49h]
  _OWORD v35[4]; // [rsp+80h] [rbp-39h] BYREF

  v7 = a2;
  v8 = *(ADAPTER_DISPLAY **)a1;
  if ( v8 && !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(v8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2343;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(m_pDisplayCore == NULL) || (m_pDisplayCore->IsCoreResourceSharedOwner())",
      2343LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v34 = 0;
  v33 = a1 + 24;
  if ( a1 != -24 && *(struct _KTHREAD **)(a1 + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v32);
  v11 = *(_QWORD *)(a1 + 16) + 72 * v7;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v31, (struct DXGFASTMUTEX *const)v11, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v31);
  memset(v35, 0, sizeof(v35));
  LODWORD(v35[0]) = 15;
  *((_QWORD *)&v35[0] + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  CurrentProcess = PsGetCurrentProcess();
  v13 = *(_OWORD *)PsGetProcessImageFileName(CurrentProcess);
  DWORD1(v35[2]) &= ~0x80000000;
  v35[1] = v13;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(v15, v14, v16, v17, v29, v30);
  DWORD1(v35[2]) = DWORD1(v35[2]) & 0x80000000 | CurrentProcessSessionId & 0x7FFFFFFF;
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  DWORD1(v35[0]) = 64;
  v20 = 0;
  LODWORD(v35[2]) = CurrentThreadId;
  HIDWORD(v35[3]) = a6;
  LODWORD(v35[3]) = 1;
  DWORD1(v35[3]) = v7;
  for ( i = *(OUTPUTDUPL_CONTEXT ***)(v11 + 48); v20 < *(_DWORD *)(a1 + 8); ++i )
  {
    if ( *i )
    {
      if ( *((_DWORD *)*i + 72) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2372;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(*ppCurrentContext)->IsPendingDestroy() == FALSE",
          2372LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !a3 || OUTPUTDUPL_CONTEXT::GetProducerDevice(*i) == a3 )
      {
        if ( !a4 || (v22 = *((_QWORD *)*i + 3), PsGetCurrentProcess() == v22) )
        {
          if ( !a5 || !*((_DWORD *)*i + 82) )
          {
            if ( *((_DWORD *)*i + 79) )
            {
              if ( !*(_DWORD *)(v11 + 64) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2395;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pContextList->cActiveContexts > 0",
                  2395LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (*(_DWORD *)(v11 + 64))-- == 1 )
              {
                ProcessSessionId = PsGetProcessSessionId(*((_QWORD *)*i + 3));
                OUTPUTDUPL_MGR::NotifyDWMOfDDAChange(v25, ProcessSessionId);
              }
            }
            OUTPUTDUPL_CONTEXT::MarkForPendingDestroy(*i);
            v26 = *i;
            v27 = (OUTPUTDUPL_CONTEXT **)(a1 + 56);
            v28 = *(_QWORD *)(a1 + 56);
            if ( *(_QWORD *)(v28 + 8) != a1 + 56 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v26 = v28;
            *((_QWORD *)v26 + 1) = v27;
            *(_QWORD *)(v28 + 8) = v26;
            *v27 = v26;
            *i = 0LL;
            DWORD2(v35[3]) = v20;
            OUTPUTDUPL_MGR::LogEtwAndDiagnostics(
              (DXGDIAGNOSTICS **)a1,
              1,
              (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v35,
              1);
          }
        }
      }
    }
    ++v20;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v31);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v32);
}
