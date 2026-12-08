/*
 * XREFs of ?ApplyCsFunction@DXGPROCESS@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 * Callers:
 *     ?IterateProcessAndApplyCSFn@DXGGLOBAL@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 * Callees:
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ApplyCsFunctionAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?CalcActivePathDisplayConfigBufferSizeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?CanEnumerateAdapter@DXGSESSIONDATA@@QEBA_NPEAVDXGADAPTER@@@Z
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::ApplyCsFunction(__int64 a1, int a2)
{
  struct DXGGLOBAL *Global; // rbx
  int v5; // esi
  DXGADAPTERLISTLOCK *v6; // r14
  DXGGLOBAL *v7; // rax
  DXGSESSIONDATA *SessionData; // rbp
  _QWORD *v9; // r15
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  int active; // eax
  __int64 v15; // [rsp+50h] [rbp-28h] BYREF
  int v16; // [rsp+58h] [rbp-20h]
  int v17; // [rsp+5Ch] [rbp-1Ch]

  if ( *(struct _KTHREAD **)(a1 + 128) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5787;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsMutexOwner()", 5787LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v17 = 0;
    v15 = a1;
    v16 = a2;
    Global = DXGGLOBAL::GetGlobal();
    v5 = 0;
    v6 = (struct DXGGLOBAL *)((char *)Global + 672);
    if ( (PEPROCESS)PsGetCurrentProcess() == PsInitialSystemProcess )
    {
      SessionData = 0LL;
    }
    else
    {
      v7 = DXGGLOBAL::GetGlobal();
      SessionData = DXGGLOBAL::GetSessionData(v7);
    }
    DXGADAPTERLISTLOCK::AcquireShared(v6);
    v9 = (_QWORD *)((char *)Global + 800);
    v10 = (_QWORD *)*((_QWORD *)Global + 100);
LABEL_7:
    while ( v10 != v9 && v10 && !v5 )
    {
      v11 = v10;
      v10 = (_QWORD *)*v10;
      _m_prefetchw(v11 + 3);
      v12 = v11[3];
      while ( v12 )
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange64(v11 + 3, v12 + 1, v12);
        if ( v13 == v12 )
        {
          if ( v11[397] && (!SessionData || DXGSESSIONDATA::CanEnumerateAdapter(SessionData, (struct DXGADAPTER *)v11)) )
          {
            if ( (char *)ApplyCsFunctionAdapterCallback == (char *)EnumAdaptersCallback )
            {
              active = EnumAdaptersCallback((struct DXGADAPTER *)v11, &v15);
            }
            else if ( ApplyCsFunctionAdapterCallback == CalcActivePathDisplayConfigBufferSizeCallback )
            {
              active = CalcActivePathDisplayConfigBufferSizeCallback((struct DXGADAPTER *)v11, &v15);
            }
            else if ( (char *)ApplyCsFunctionAdapterCallback == (char *)BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_ )
            {
              active = BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_(
                         (DXGADAPTER *)v11,
                         (__int64)&v15);
            }
            else
            {
              active = ApplyCsFunctionAdapterCallback((struct DXGADAPTER *)v11, (int *)&v15);
            }
            v5 = active;
          }
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v11);
          goto LABEL_7;
        }
      }
    }
    DXGADAPTERLISTLOCK::ReleaseShared(v6);
  }
}
