/*
 * XREFs of ?MonitorStateChangeThread@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?CalcActivePathDisplayConfigBufferSizeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?MonitorStateChangeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_
 *     DxgkLogInternalTriageEvent
 */

void __fastcall MonitorStateChangeThread(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // edi
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // r15
  _QWORD *v7; // r12
  _QWORD *v8; // r14
  _QWORD *v9; // rbx
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  int active; // eax
  DXGADAPTERLISTLOCK *v13; // [rsp+80h] [rbp+8h]

  v2 = a1[4];
  v4 = 0;
  v13 = (DXGADAPTERLISTLOCK *)(v2 + 672);
  if ( (PEPROCESS)PsGetCurrentProcess(a1, a2) == PsInitialSystemProcess )
  {
    SessionData = 0LL;
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
  }
  DXGADAPTERLISTLOCK::AcquireShared((DXGADAPTERLISTLOCK *)(v2 + 672));
  v7 = (_QWORD *)(v2 + 800);
  v8 = *(_QWORD **)(v2 + 800);
LABEL_5:
  while ( v8 != v7 && v8 && !v4 )
  {
    v9 = v8;
    v8 = (_QWORD *)*v8;
    _m_prefetchw(v9 + 3);
    v10 = v9[3];
    while ( v10 )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange64(v9 + 3, v10 + 1, v10);
      if ( v11 == v10 )
      {
        if ( v9[397] && DxgkpCanEnumerateAdapter(SessionData, (struct DXGADAPTER *)v9) )
        {
          if ( (char *)MonitorStateChangeCallback == (char *)EnumAdaptersCallback )
          {
            active = EnumAdaptersCallback((struct DXGADAPTER *)v9, a1);
          }
          else if ( (char *)MonitorStateChangeCallback == (char *)CalcActivePathDisplayConfigBufferSizeCallback )
          {
            active = CalcActivePathDisplayConfigBufferSizeCallback((struct DXGADAPTER *)v9, a1);
          }
          else if ( (char *)MonitorStateChangeCallback == (char *)BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_ )
          {
            active = BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_(
                       (DXGADAPTER *)v9,
                       (__int64)a1);
          }
          else
          {
            active = MonitorStateChangeCallback((struct DXGADAPTER *)v9, a1);
          }
          v4 = active;
        }
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v9);
        goto LABEL_5;
      }
    }
  }
  DXGADAPTERLISTLOCK::ReleaseShared(v13);
  if ( v4 < 0 )
  {
    WdLogSingleEntry1(2LL, v4);
    WdLogGlobalForLineNumber = 1459;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to iterate adapters: 0x%I64x",
      v4,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  ExFreePoolWithTag(a1, 'KgxD');
}
