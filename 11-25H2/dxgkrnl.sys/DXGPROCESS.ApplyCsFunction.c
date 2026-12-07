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
  __int64 v7; // rdx
  __int64 v8; // rcx
  DXGGLOBAL *v9; // rax
  DXGSESSIONDATA *SessionData; // rbp
  _QWORD *v11; // r15
  _QWORD *v12; // rdi
  _QWORD *v13; // rbx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  int active; // eax
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  int v19; // [rsp+5Ch] [rbp-1Ch]

  if ( *(struct _KTHREAD **)(a1 + 128) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5787;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsMutexOwner()", 5787LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v19 = 0;
    v17 = a1;
    v18 = a2;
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
LABEL_7:
    while ( v12 != v11 && v12 && !v5 )
    {
      v13 = v12;
      v12 = (_QWORD *)*v12;
      _m_prefetchw(v13 + 3);
      v14 = v13[3];
      while ( v14 )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange64(v13 + 3, v14 + 1, v14);
        if ( v15 == v14 )
        {
          if ( v13[397] && (!SessionData || DXGSESSIONDATA::CanEnumerateAdapter(SessionData, (struct DXGADAPTER *)v13)) )
          {
            if ( (char *)ApplyCsFunctionAdapterCallback == (char *)EnumAdaptersCallback )
            {
              active = EnumAdaptersCallback((struct DXGADAPTER *)v13, &v17);
            }
            else if ( ApplyCsFunctionAdapterCallback == CalcActivePathDisplayConfigBufferSizeCallback )
            {
              active = CalcActivePathDisplayConfigBufferSizeCallback((struct DXGADAPTER *)v13, &v17);
            }
            else if ( (char *)ApplyCsFunctionAdapterCallback == (char *)BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_ )
            {
              active = BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_(
                         (DXGADAPTER *)v13,
                         (__int64)&v17);
            }
            else
            {
              active = ApplyCsFunctionAdapterCallback((struct DXGADAPTER *)v13, (int *)&v17);
            }
            v5 = active;
          }
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v13);
          goto LABEL_7;
        }
      }
    }
    DXGADAPTERLISTLOCK::ReleaseShared(v6);
  }
}
