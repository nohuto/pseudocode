/*
 * XREFs of ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkPollDisplayChildrenInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?DmmEnableModeResetOnMonitorEvent@@YAJQEAXE@Z
 *     ?MonitorAcquireMonitorPendingEvent@@YAJPEAXPEAPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?MonitorReleaseMonitorPendingEvent@@YAJPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     __security_check_cookie
 *     DpiPollDisplayChildren
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGGLOBAL::PollDisplayChildrenAll(
        DXGGLOBAL *this,
        const struct _D3DKMT_POLLDISPLAYCHILDREN *a2,
        unsigned int a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  DXGADAPTERLISTLOCK *v4; // rsi
  __int64 v5; // r14
  unsigned int v7; // edi
  DXGGLOBAL *v8; // rcx
  DXGGLOBAL *v9; // rax
  _BYTE *v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 *v12; // r12
  PVOID *v13; // r13
  struct _MONITOR_PENDING_EVENT **v14; // r15
  char *v15; // rax
  char *v16; // rsi
  char *v17; // rbx
  signed __int64 v18; // rax
  signed __int64 v19; // rtt
  struct _MONITOR_PENDING_EVENT *v20; // rsi
  void *v21; // rcx
  ULONG v22; // edi
  int v23; // r14d
  unsigned int v24; // esi
  __int128 *QuadPart; // r14
  __int64 v26; // rbx
  int v27; // eax
  const struct _D3DKMT_POLLDISPLAYCHILDREN *v28; // r12
  _DWORD *v29; // rcx
  int v31; // eax
  __int64 v32; // r12
  const wchar_t *v33; // r9
  int v34; // eax
  __int64 v35; // rdx
  KPROCESSOR_MODE WaitMode; // al
  NTSTATUS v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rbx
  signed __int64 v40; // r13
  __int64 v41; // rbx
  DXGGLOBAL *v42; // rdi
  DXGGLOBAL *v43; // rbx
  signed __int64 v44; // rax
  signed __int64 v45; // rtt
  __int64 i; // rcx
  int v47; // eax
  __int64 v48; // rbx
  unsigned int v49; // [rsp+50h] [rbp-B0h]
  ULONG Count; // [rsp+54h] [rbp-ACh]
  _BYTE *v52; // [rsp+68h] [rbp-98h]
  struct _MONITOR_PENDING_EVENT *v54; // [rsp+78h] [rbp-88h] BYREF
  const struct _D3DKMT_POLLDISPLAYCHILDREN *v55; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v57; // [rsp+90h] [rbp-70h]
  char *v58; // [rsp+98h] [rbp-68h]
  PKWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+B0h] [rbp-50h]
  _BYTE v61[64]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v62; // [rsp+F8h] [rbp-8h]
  PVOID v63; // [rsp+100h] [rbp+0h]
  _BYTE v64[64]; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v65; // [rsp+148h] [rbp+48h]
  PVOID v66; // [rsp+150h] [rbp+50h]
  _BYTE v67[64]; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v68; // [rsp+198h] [rbp+98h]
  PVOID *__attribute__((__org_arrdim(0,0))) Object; // [rsp+1A0h] [rbp+A0h]
  _BYTE v70[64]; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v71; // [rsp+1E8h] [rbp+E8h]
  PVOID Pool2; // [rsp+1F0h] [rbp+F0h]
  _BYTE v73[384]; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int v74; // [rsp+378h] [rbp+278h]
  _BYTE v75[144]; // [rsp+380h] [rbp+280h] BYREF
  _BYTE v76[144]; // [rsp+410h] [rbp+310h] BYREF

  v4 = (DXGGLOBAL *)((char *)this + 672);
  v5 = 0LL;
  Count = 0;
  Timeout.QuadPart = (LONGLONG)a4;
  v7 = 0;
  v55 = a2;
  v49 = 0;
  DXGADAPTERLISTLOCK::AcquireShared((DXGGLOBAL *)((char *)this + 672));
  v8 = (DXGGLOBAL *)*((_QWORD *)this + 100);
  while ( v8 != (DXGGLOBAL *)((char *)this + 800) && v8 )
  {
    v9 = v8;
    v8 = *(DXGGLOBAL **)v8;
    if ( *((_QWORD *)v9 + 396) )
    {
      ++v7;
    }
  }
  if ( !v7 )
  {
    DXGADAPTERLISTLOCK::ReleaseShared(v4);
    return 0LL;
  }
  Object = 0LL;
  v71 = 0;
  if ( v7 <= 8 )
  {
    Object = (PVOID *)v70;
    memset(v70, 0, 8LL * v7);
LABEL_9:
    v71 = v7;
    goto LABEL_10;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v7 >= 8 )
  {
    Object = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v7, 'KgxD');
    goto LABEL_9;
  }
LABEL_10:
  Pool2 = 0LL;
  v74 = 0;
  if ( v7 <= 8 )
  {
    Pool2 = v73;
    memset(v73, 0, 48LL * v7);
LABEL_12:
    v74 = v7;
    goto LABEL_13;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v7 >= 0x30 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 48LL * v7, 'KgxD');
    goto LABEL_12;
  }
LABEL_13:
  v66 = 0LL;
  v68 = 0;
  if ( v7 <= 8 )
  {
    v66 = v67;
    memset(v67, 0, 8LL * v7);
LABEL_15:
    v68 = v7;
    goto LABEL_16;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v7 >= 8 )
  {
    v66 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v7, 'KgxD');
    goto LABEL_15;
  }
LABEL_16:
  v63 = 0LL;
  v65 = 0;
  if ( v7 <= 8 )
  {
    v63 = v64;
    memset(v64, 0, 8LL * v7);
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v7 < 8 )
    {
      goto LABEL_18;
    }
    v63 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v7, 'KgxD');
  }
  v65 = v7;
LABEL_18:
  v62 = 0;
  v10 = 0LL;
  v52 = 0LL;
  P = 0LL;
  if ( v7 <= 8 )
  {
    P = v61;
    memset(v61, 0, 8LL * v7);
    v10 = v61;
    goto LABEL_83;
  }
  v11 = 0xFFFFFFFFFFFFFFFFuLL % v7;
  if ( 0xFFFFFFFFFFFFFFFFuLL / v7 >= 8 )
  {
    v10 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v7, 'KgxD');
    P = v10;
LABEL_83:
    v52 = v10;
    v62 = v7;
  }
  v12 = (__int64 *)v66;
  v13 = Object;
  v14 = (struct _MONITOR_PENDING_EVENT **)v63;
  WaitBlockArray = (PKWAIT_BLOCK)Pool2;
  v57 = (__int64 *)v66;
  if ( v66 && v63 && Object && Pool2 && v10 )
  {
    v15 = (char *)this + 800;
    v16 = (char *)*((_QWORD *)this + 100);
    while ( v16 != v15 && v16 )
    {
      if ( (unsigned int)v5 >= v7 )
      {
        WdLogSingleEntry0(1LL, v11);
        WdLogGlobalForLineNumber = 4219;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"NumAdapters < MaxNumAdapters",
          4219LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v17 = v16;
      v16 = *(char **)v16;
      v58 = v16;
      _m_prefetchw(v17 + 24);
      v18 = *((_QWORD *)v17 + 3);
      while ( v18 )
      {
        v19 = v18;
        v18 = _InterlockedCompareExchange64((volatile signed __int64 *)v17 + 3, v18 + 1, v18);
        if ( v19 == v18 )
        {
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v75, (struct DXGADAPTER *const)v17, 0LL);
          v20 = 0LL;
          v54 = 0LL;
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v17);
          if ( *((_QWORD *)v17 + 396) && (int)COREADAPTERACCESS::AcquireExclusive((__int64)v75, 1, 0) >= 0 )
          {
            v21 = (void *)*((_QWORD *)v17 + 27);
            v12[v5] = (__int64)v21;
            ObfReferenceObject(v21);
            if ( (*((_DWORD *)v55 + 1) & 2) == 0 )
            {
              goto LABEL_36;
            }
            v31 = MonitorAcquireMonitorPendingEvent((DXGADAPTER *)v17, &v54);
            v20 = v54;
            v32 = v31;
            if ( v31 < 0 )
            {
              if ( v54 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4276;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pMonitorPendingEvent == NULL",
                  4276LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              WdLogSingleEntry1(2LL, v32);
              v33 = L"Failed in acquiring monitor pending event (Status == 0x%I64x)!";
              WdLogGlobalForLineNumber = 4278;
            }
            else
            {
              v14[v5] = v54;
              v13[v5] = (char *)v20 + 24;
LABEL_36:
              if ( (*((_DWORD *)v55 + 1) & 4) == 0 )
              {
LABEL_37:
                v12 = v57;
                v5 = ++Count;
                goto LABEL_38;
              }
              v34 = DmmEnableModeResetOnMonitorEvent((PERESOURCE *)v17, 0);
              v32 = v34;
              if ( v34 >= 0 )
              {
                *(_QWORD *)&v52[8 * v5] = v17;
                goto LABEL_37;
              }
              WdLogSingleEntry1(2LL, v34);
              v33 = L"Failed in disabling mode reset on monitor event (Status == 0x%I64x)!";
              WdLogGlobalForLineNumber = 4298;
            }
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v33, v32, 0LL, 0LL, 0LL, 0LL);
            v49 = v32;
            v12 = v57;
            ObfDereferenceObject((PVOID)v57[v5]);
            v12[v5] = 0LL;
            if ( v20 )
            {
              MonitorReleaseMonitorPendingEvent(v20, v35);
              v14[v5] = 0LL;
              v13[v5] = 0LL;
            }
            v5 = Count;
LABEL_38:
            COREADAPTERACCESS::Release((COREADAPTERACCESS *)v75);
          }
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v75);
          v16 = v58;
          break;
        }
      }
      v15 = (char *)this + 800;
    }
    DXGADAPTERLISTLOCK::ReleaseShared((DXGGLOBAL *)((char *)this + 672));
    v22 = Count;
    v23 = 0;
    v24 = v49;
    if ( Count )
    {
      QuadPart = (__int128 *)Timeout.QuadPart;
      v26 = Count;
      do
      {
        v27 = DpiPollDisplayChildren(*v12, a3, QuadPart);
        if ( v27 < 0 )
        {
          v24 = v27;
        }
        ObfDereferenceObject((PVOID)*v12);
        *v12++ = 0LL;
        --v26;
      }
      while ( v26 );
      v23 = 0;
      v22 = Count;
      v49 = v24;
    }
    v28 = v55;
    v29 = (_DWORD *)v55 + 1;
    if ( (*((_DWORD *)v55 + 1) & 2) != 0 && v22 )
    {
      Timeout.QuadPart = -10000000LL;
      WaitMode = ExGetPreviousMode();
      v37 = KeWaitForMultipleObjects(v22, v13, WaitAll, UserRequest, WaitMode, 0, &Timeout, WaitBlockArray);
      v49 = 258;
      if ( v37 == STATUS_TIMEOUT )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4365;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Monitor pending event wait has been timeouted!",
          4365LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else if ( v37 < 0 )
      {
        v49 = v37;
        v39 = v37;
        WdLogSingleEntry1(2LL, v37);
        WdLogGlobalForLineNumber = 4371;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed in waiting for pending monitor event (Status == 0x%I64x)!",
          v39,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        v49 = v24;
      }
      v40 = (char *)v13 - (char *)v14;
      v41 = v22;
      do
      {
        MonitorReleaseMonitorPendingEvent(*v14, v38);
        *v14 = 0LL;
        *(struct _MONITOR_PENDING_EVENT **)((char *)v14++ + v40) = 0LL;
        --v41;
      }
      while ( v41 );
      v29 = (_DWORD *)v28 + 1;
    }
    if ( (*v29 & 4) != 0 && v22 )
    {
      DXGADAPTERLISTLOCK::AcquireShared((DXGGLOBAL *)((char *)this + 672));
      v42 = (DXGGLOBAL *)*((_QWORD *)this + 100);
      v23 = 1;
LABEL_106:
      while ( v42 != (DXGGLOBAL *)((char *)this + 800) && v42 )
      {
        v43 = v42;
        v42 = *(DXGGLOBAL **)v42;
        _m_prefetchw((char *)v43 + 24);
        v44 = *((_QWORD *)v43 + 3);
        while ( v44 )
        {
          v45 = v44;
          v44 = _InterlockedCompareExchange64((volatile signed __int64 *)v43 + 3, v44 + 1, v44);
          if ( v45 == v44 )
          {
            COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v76, v43, 0LL);
            DXGADAPTER::ReleaseReference(v43);
            for ( i = 0LL; (unsigned int)i < Count; i = (unsigned int)(i + 1) )
            {
              if ( *(DXGGLOBAL **)&v52[8 * i] == v43 )
              {
                if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v76, 1, 0) >= 0 )
                {
                  v47 = DmmEnableModeResetOnMonitorEvent((PERESOURCE *)v43, 1);
                  if ( v47 < 0 )
                  {
                    v48 = v47;
                    WdLogSingleEntry1(2LL, v47);
                    WdLogGlobalForLineNumber = 4444;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Failed to re-eanble mode reset on monitor event (Status == 0x%I64x)!",
                      v48,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  COREADAPTERACCESS::Release((COREADAPTERACCESS *)v76);
                }
                break;
              }
            }
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v76);
            goto LABEL_106;
          }
        }
      }
    }
    if ( P != v61 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v62 = 0;
    if ( v63 != v64 && v63 )
    {
      ExFreePoolWithTag(v63, 0);
    }
    v63 = 0LL;
    v65 = 0;
    if ( v66 != v67 && v66 )
    {
      ExFreePoolWithTag(v66, 0);
    }
    v66 = 0LL;
    v68 = 0;
    if ( Pool2 != v73 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = 0LL;
    v74 = 0;
    if ( Object != (PVOID *)v70 && Object )
    {
      ExFreePoolWithTag(Object, 0);
    }
    Object = 0LL;
    v71 = 0;
    if ( v23 == 1 )
    {
      DXGADAPTERLISTLOCK::ReleaseShared((DXGGLOBAL *)((char *)this + 672));
    }
    return v49;
  }
  else
  {
    WdLogSingleEntry0(2LL, v11);
    WdLogGlobalForLineNumber = 4208;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate per-adapter array memory in PollDisplayChildrenAll",
      4208LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v61 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v62 = 0;
    if ( v63 != v64 && v63 )
    {
      ExFreePoolWithTag(v63, 0);
    }
    v63 = 0LL;
    v65 = 0;
    if ( v66 != v67 && v66 )
    {
      ExFreePoolWithTag(v66, 0);
    }
    v66 = 0LL;
    v68 = 0;
    if ( Pool2 != v73 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = 0LL;
    v74 = 0;
    if ( Object != (PVOID *)v70 && Object )
    {
      ExFreePoolWithTag(Object, 0);
    }
    Object = 0LL;
    v71 = 0;
    DXGADAPTERLISTLOCK::ReleaseShared(v4);
    return 3221225495LL;
  }
}
