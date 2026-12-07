/*
 * XREFs of DxgkSessionDisconnected
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?CalcActivePathDisplayConfigBufferSizeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_
 *     _lambda_940d064d943a20fd52938170853ed62c_::_lambda_invoker_cdecl_
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkIncreaseSessionAdapterUniqueness
 *     DxgkMiracastStopAllMiracastSessions
 *     McTemplateK0q_EtwWriteTransfer
 *     OutputDuplRemoteSessionDisconnected
 */

void __fastcall DxgkSessionDisconnected(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  struct DXGGLOBAL *Global; // rbx
  int v5; // esi
  DXGADAPTERLISTLOCK *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  DXGGLOBAL *v9; // rax
  struct DXGSESSIONDATA *SessionData; // rbp
  _QWORD *v11; // r15
  _QWORD *v12; // rdi
  __int64 v13; // rbx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  int active; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+20h] [rbp-48h] BYREF
  __int64 v20; // [rsp+28h] [rbp-40h]
  char v21; // [rsp+30h] [rbp-38h]
  LARGE_INTEGER v22; // [rsp+78h] [rbp+10h] BYREF

  v19 = -1;
  v3 = a1;
  v20 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2198;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2198);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 2198);
  DxgkIncreaseSessionAdapterUniqueness();
  if ( v3 )
  {
    v22.QuadPart = -300000000LL;
    DxgkMiracastStopAllMiracastSessions(1, &v22, 0x81u);
    Global = DXGGLOBAL::GetGlobal();
    v5 = 0;
    v6 = (struct DXGGLOBAL *)((char *)Global + 672);
    if ( (PEPROCESS)PsGetCurrentProcess(v8, v7) == PsInitialSystemProcess )
    {
      SessionData = 0LL;
    }
    else
    {
      v9 = DXGGLOBAL::GetGlobal();
      SessionData = DXGGLOBAL::GetSessionData(v9);
    }
    DXGADAPTERLISTLOCK::AcquireShared(v6);
    v11 = (_QWORD *)((char *)Global + 800);
    v12 = (_QWORD *)*((_QWORD *)Global + 100);
LABEL_10:
    while ( v12 != v11 && v12 && !v5 )
    {
      v13 = (__int64)v12;
      v12 = (_QWORD *)*v12;
      _m_prefetchw((const void *)(v13 + 24));
      v14 = *(_QWORD *)(v13 + 24);
      while ( v14 )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 24), v14 + 1, v14);
        if ( v15 == v14 )
        {
          if ( DxgkpCanEnumerateAdapter(SessionData, (struct DXGADAPTER *)v13) )
          {
            if ( (char *)lambda_940d064d943a20fd52938170853ed62c_::_lambda_invoker_cdecl_ == (char *)EnumAdaptersCallback )
            {
              active = EnumAdaptersCallback((struct DXGADAPTER *)v13, 0LL);
            }
            else if ( (char *)lambda_940d064d943a20fd52938170853ed62c_::_lambda_invoker_cdecl_ == (char *)CalcActivePathDisplayConfigBufferSizeCallback )
            {
              active = CalcActivePathDisplayConfigBufferSizeCallback((struct DXGADAPTER *)v13, 0LL);
            }
            else if ( (char *)lambda_940d064d943a20fd52938170853ed62c_::_lambda_invoker_cdecl_ == (char *)BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_ )
            {
              active = BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_(
                         (DXGADAPTER *)v13,
                         0LL);
            }
            else
            {
              active = lambda_940d064d943a20fd52938170853ed62c_::_lambda_invoker_cdecl_(v13);
            }
            v5 = active;
          }
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v13);
          goto LABEL_10;
        }
      }
    }
    DXGADAPTERLISTLOCK::ReleaseShared(v6);
  }
  else
  {
    OutputDuplRemoteSessionDisconnected();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v19);
  }
}
