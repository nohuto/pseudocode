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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 CurrentProcess; // rax
  __int128 v15; // xmm0
  unsigned int CurrentThreadId; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // r14d
  OUTPUTDUPL_CONTEXT **i; // rdi
  __int64 v21; // rbx
  unsigned int ProcessSessionId; // eax
  OUTPUTDUPL_MGR *v24; // rcx
  OUTPUTDUPL_CONTEXT *v25; // rcx
  OUTPUTDUPL_CONTEXT **v26; // rax
  __int64 v27; // rdx
  _BYTE v28[16]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v29[8]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v30; // [rsp+68h] [rbp-51h]
  int v31; // [rsp+70h] [rbp-49h]
  _OWORD v32[4]; // [rsp+80h] [rbp-39h] BYREF

  v7 = a2;
  v8 = *(ADAPTER_DISPLAY **)a1;
  if ( v8 && !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(v8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2399;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(m_pDisplayCore == NULL) || (m_pDisplayCore->IsCoreResourceSharedOwner())",
      2399LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v31 = 0;
  v30 = a1 + 24;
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
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v29);
  v11 = *(_QWORD *)(a1 + 16) + 72 * v7;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v28, (struct DXGFASTMUTEX *const)v11, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v28);
  memset(v32, 0, sizeof(v32));
  LODWORD(v32[0]) = 15;
  *((_QWORD *)&v32[0] + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  CurrentProcess = PsGetCurrentProcess(v13, v12);
  v15 = *(_OWORD *)PsGetProcessImageFileName(CurrentProcess);
  DWORD1(v32[2]) &= ~0x80000000;
  v32[1] = v15;
  DWORD1(v32[2]) = DWORD1(v32[2]) & 0x80000000 | PsGetCurrentProcessSessionId() & 0x7FFFFFFF;
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  DWORD1(v32[0]) = 64;
  v19 = 0;
  LODWORD(v32[2]) = CurrentThreadId;
  HIDWORD(v32[3]) = a6;
  LODWORD(v32[3]) = 1;
  DWORD1(v32[3]) = v7;
  for ( i = *(OUTPUTDUPL_CONTEXT ***)(v11 + 48); v19 < *(_DWORD *)(a1 + 8); ++i )
  {
    if ( *i )
    {
      if ( *((_DWORD *)*i + 72) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2428;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(*ppCurrentContext)->IsPendingDestroy() == FALSE",
          2428LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !a3 || OUTPUTDUPL_CONTEXT::GetProducerDevice(*i) == a3 )
      {
        if ( !a4 || (v21 = *((_QWORD *)*i + 3), PsGetCurrentProcess(v18, v17) == v21) )
        {
          if ( !a5 || !*((_DWORD *)*i + 82) )
          {
            if ( *((_DWORD *)*i + 79) )
            {
              if ( !*(_DWORD *)(v11 + 64) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2451;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pContextList->cActiveContexts > 0",
                  2451LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (*(_DWORD *)(v11 + 64))-- == 1 )
              {
                ProcessSessionId = PsGetProcessSessionId(*((_QWORD *)*i + 3));
                OUTPUTDUPL_MGR::NotifyDWMOfDDAChange(v24, ProcessSessionId);
              }
            }
            OUTPUTDUPL_CONTEXT::MarkForPendingDestroy(*i);
            v25 = *i;
            v26 = (OUTPUTDUPL_CONTEXT **)(a1 + 56);
            v27 = *(_QWORD *)(a1 + 56);
            if ( *(_QWORD *)(v27 + 8) != a1 + 56 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v25 = v27;
            *((_QWORD *)v25 + 1) = v26;
            *(_QWORD *)(v27 + 8) = v25;
            *v26 = v25;
            *i = 0LL;
            DWORD2(v32[3]) = v19;
            OUTPUTDUPL_MGR::LogEtwAndDiagnostics(
              (DXGDIAGNOSTICS **)a1,
              1,
              (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v32,
              1);
          }
        }
      }
    }
    ++v19;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v28);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
}
