/*
 * XREFs of ?GetAllocationsForAllPlanes@ADAPTER_DISPLAY@@QEAAXIPEAVDXGALLOCATIONREFERENCE@@I@Z
 * Callers:
 *     ?GetDisplayedAllMultiPlaneOverlays@DXGDEVICE@@QEAAXIPEAVDXGALLOCATIONREFERENCE@@I@Z
 * Callees:
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::GetAllocationsForAllPlanes(
        ADAPTER_DISPLAY *this,
        unsigned int a2,
        _EX_RUNDOWN_REF **a3,
        unsigned int a4)
{
  __int64 v4; // rdi
  struct _KTHREAD **v6; // rcx
  __int64 v9; // r15
  unsigned int v10; // esi
  int *v11; // rdi
  _EX_RUNDOWN_REF *v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rbx
  _EX_RUNDOWN_REF *v15; // rbx
  struct DXGTHREAD *Current; // rax
  __int64 v17; // rbx
  struct _KTHREAD **v19; // [rsp+50h] [rbp-38h] BYREF
  char v20; // [rsp+58h] [rbp-30h]

  v4 = a2;
  v20 = 0;
  v6 = (struct _KTHREAD **)((char *)this + 624);
  v19 = v6;
  if ( !v6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
    v6 = 0LL;
  }
  if ( v6[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v19);
  v9 = *((_QWORD *)this + 16) + 4024 * v4;
  if ( *(struct _KTHREAD **)(*(_QWORD *)(v9 + 8) + 648LL) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9827;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DisplayCore->IsDisplayStateMutexOwner()",
      9827LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = 0;
  if ( *(_DWORD *)(v9 + 3784) < a4 )
  {
    a4 = *(_DWORD *)(v9 + 3784);
  }
  if ( a4 )
  {
    v11 = (int *)(v9 + 1168);
    do
    {
      v12 = 0LL;
      if ( v10 < *(_DWORD *)(v9 + 3784) )
      {
        if ( *v11 == -1 && v11[1] != -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 9467;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pQueue->HeadIndex != CONFIG_INDEX_INVALID) || (pQueue->TailIndex == CONFIG_INDEX_INVALID)",
            9467LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v13 = *v11;
        if ( (_DWORD)v13 != -1 )
        {
          v14 = v9 + 168 * (v10 + 7LL) + 80 * v13;
          if ( v14 )
          {
            if ( (*(_DWORD *)(v14 + 8) & 1) != 0 )
            {
              v15 = *(_EX_RUNDOWN_REF **)v14;
              v12 = v15;
              if ( v15 )
              {
                if ( !ExAcquireRundownProtection(v15 + 11) )
                {
                  WdLogSingleEntry5(0LL, 275LL, 38LL, (__int64)v15, 0LL, 0LL);
                  WdLogGlobalForLineNumber = 14313;
                }
              }
            }
          }
        }
      }
      if ( *a3 )
      {
        ExReleaseRundownProtection(*a3 + 11);
      }
      *a3 = v12;
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
      {
        Current = DXGTHREAD::GetCurrent();
        if ( Current )
        {
          if ( *((_DWORD *)Current + 12) )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)Current + 12), 0LL, 0LL);
            WdLogGlobalForLineNumber = 73;
          }
        }
      }
      v11 += 42;
      ++v10;
      ++a3;
    }
    while ( v10 < a4 );
  }
  if ( v20 )
  {
    v17 = (__int64)v19;
    v20 = 0;
    if ( v19[3] != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v19, 0LL, 0LL);
      WdLogGlobalForLineNumber = 568;
    }
    if ( *(int *)(v17 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 571;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 571LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v17 + 32))-- == 1 )
    {
      *(_QWORD *)(v17 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v17 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
}
