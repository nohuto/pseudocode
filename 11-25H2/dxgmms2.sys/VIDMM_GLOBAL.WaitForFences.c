/*
 * XREFs of ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 * Callers:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAX@Z
 *     ?MakeVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     ?WaitForPagingOperationFences@VIDMM_GLOBAL@@QEAAXIPEB_KIPEAU_KEVENT@@@Z
 *     ?xWaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1I@Z
 *     VidMmWaitForFences
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchIsMonitoredFenceSignaled
 *     VidSchSubmitWaitFromCpu
 */

void __fastcall VIDMM_GLOBAL::WaitForFences(
        VIDMM_GLOBAL *this,
        struct _VIDSCH_SYNC_OBJECT **a2,
        const unsigned __int64 *a3,
        unsigned int a4,
        const unsigned __int64 *a5,
        _KEVENT *a6)
{
  char *v6; // rsi
  VIDMM_GLOBAL *v7; // rax
  unsigned __int64 v8; // r12
  __int64 v9; // rdi
  const unsigned __int64 *v10; // r14
  __int64 *v11; // r13
  unsigned int i; // ebx
  PVOID v13; // rcx
  __int64 v14; // rcx
  int Object; // eax
  __int64 v16; // rsi
  PRKEVENT v17; // rcx
  int v18; // eax
  char v19; // bl
  unsigned __int64 v20; // r14
  char *v21; // r10
  const unsigned __int64 *v22; // rdx
  signed __int64 v23; // r9
  signed __int64 v24; // r11
  unsigned __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // [rsp+28h] [rbp-D8h]
  __int64 v34; // [rsp+30h] [rbp-D0h]
  __int64 v35; // [rsp+38h] [rbp-C8h]
  char v36; // [rsp+50h] [rbp-B0h]
  PRKEVENT Event; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h]
  _BYTE v39[16]; // [rsp+68h] [rbp-98h] BYREF
  int v40; // [rsp+78h] [rbp-88h]
  VIDMM_GLOBAL *v41; // [rsp+80h] [rbp-80h]
  const unsigned __int64 *v42; // [rsp+88h] [rbp-78h]
  const unsigned __int64 *v43; // [rsp+90h] [rbp-70h]
  struct _VIDSCH_SYNC_OBJECT **v44; // [rsp+98h] [rbp-68h]
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v46[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v47; // [rsp+C8h] [rbp-38h]
  PVOID Pool2; // [rsp+D8h] [rbp-28h]
  _BYTE v49[16]; // [rsp+E0h] [rbp-20h] BYREF
  int v50; // [rsp+F0h] [rbp-10h]

  v6 = 0LL;
  Event = 0LL;
  v7 = this;
  v8 = a4;
  LODWORD(v9) = a4;
  v43 = a3;
  v10 = a3;
  v44 = a2;
  v11 = (__int64 *)a2;
  v41 = this;
  v42 = a3;
  v36 = 1;
  while ( 1 )
  {
    Pool2 = 0LL;
    v50 = 0;
    P = 0LL;
    v40 = 0;
    if ( !a5 || *((_BYTE *)v7 + 4568) )
    {
      break;
    }
    if ( (unsigned int)v8 > 2 )
    {
      v20 = v8;
      if ( 0xFFFFFFFFFFFFFFFFuLL / v8 < 8 )
      {
        goto LABEL_50;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v8, '8aiV');
    }
    else
    {
      Pool2 = v49;
      if ( (_DWORD)v8 )
      {
        memset(v49, 0, 8 * v8);
      }
    }
    v50 = v8;
    v6 = (char *)Pool2;
    v20 = v8;
    if ( (unsigned int)v8 > 2 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v8 < 8 )
      {
LABEL_50:
        v21 = 0LL;
        goto LABEL_38;
      }
      P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v8, '8aiV');
    }
    else
    {
      P = v39;
      if ( (_DWORD)v8 )
      {
        memset(v39, 0, 8 * v8);
      }
    }
    v21 = (char *)P;
    v40 = v8;
LABEL_38:
    if ( v6 && v21 )
    {
      v9 = 0LL;
      if ( (_DWORD)v8 )
      {
        v22 = a5;
        v23 = (char *)v43 - (char *)a5;
        v24 = (char *)v44 - (char *)a5;
        do
        {
          v25 = *(const unsigned __int64 *)((char *)v22 + v23);
          if ( *v22 <= v25 || *v22 - v25 < 0x7FFFFFFF )
          {
            v28 = 8 * v9;
            v9 = (unsigned int)(v9 + 1);
            *(_QWORD *)&v6[v28] = v25;
            *(_QWORD *)&v21[v28] = *(const unsigned __int64 *)((char *)v22 + v24);
          }
          ++v22;
          --v20;
        }
        while ( v20 );
      }
      v10 = (const unsigned __int64 *)Pool2;
      v11 = (__int64 *)P;
      v42 = (const unsigned __int64 *)Pool2;
      break;
    }
    LODWORD(v16) = -1073741801;
    WdLogSingleEntry1(1LL, -1073741801LL);
    WdLogGlobalForLineNumber = 15696;
    DxgkLogInternalTriageEvent(
      v26,
      0x40000LL,
      v27,
      (__int64)L"Could not wait on fence array - filtered fence object storage allocation failed. Status = 0x%I64p",
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    v10 = v42;
    v19 = v36;
LABEL_22:
    if ( Event )
    {
      ObfDereferenceObject(Event);
      Event = 0LL;
    }
    if ( (int)v16 >= 0 || !v19 )
    {
LABEL_25:
      if ( P != v39 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v13 = Pool2;
      P = 0LL;
      v40 = 0;
      if ( Pool2 != v49 )
      {
LABEL_29:
        if ( v13 )
        {
          ExFreePoolWithTag(v13, 0);
        }
      }
      return;
    }
    Interval.QuadPart = 50000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    if ( P != v39 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v6 = 0LL;
    P = 0LL;
    v7 = v41;
    v40 = 0;
    if ( Pool2 != v49 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
      v7 = v41;
    }
  }
  for ( i = 0; i < (unsigned int)v9; ++i )
  {
    v14 = v11[i];
    if ( v14 && !VidSchIsMonitoredFenceSignaled(v14, v10[i]) )
    {
      if ( a6 )
      {
        v17 = a6;
        Event = a6;
      }
      else
      {
        LODWORD(v35) = 0;
        LODWORD(v34) = 0;
        LODWORD(v33) = 24;
        v46[0] = 48LL;
        v46[3] = 512LL;
        v46[1] = 0LL;
        v46[2] = 0LL;
        v47 = 0LL;
        Object = ObCreateObject(0LL, (__int64)ExEventObjectType, (__int64)v46, 0LL, 0LL, v33, v34, v35, (__int64)&Event);
        v16 = Object;
        if ( Object < 0 )
        {
          WdLogSingleEntry1(1LL, Object);
          WdLogGlobalForLineNumber = 15782;
          DxgkLogInternalTriageEvent(
            v29,
            0x40000LL,
            v30,
            (__int64)L"Could not wait on fence array - kernel event object creation failed. Status = 0x%I64p",
            v16,
            0LL,
            0LL,
            0LL);
          v19 = v36;
          goto LABEL_22;
        }
        KeInitializeEvent(Event, SynchronizationEvent, 0);
        v17 = Event;
      }
      ObfReferenceObject(v17);
      v18 = VidSchSubmitWaitFromCpu(
              v9,
              v11,
              v10,
              (__int64)Event,
              0,
              1,
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v41 + 2) + 744LL) + 312LL),
              0LL);
      v16 = v18;
      if ( v18 < 0 )
      {
        ObfDereferenceObject(Event);
        WdLogSingleEntry1(1LL, v16);
        WdLogGlobalForLineNumber = 15816;
        DxgkLogInternalTriageEvent(
          v31,
          0x40000LL,
          v32,
          (__int64)L"Could not wait on fence array - scheduler submission of the CPU wait failed. Status = 0x%I64p",
          v16,
          0LL,
          0LL,
          0LL);
        v19 = v36;
      }
      else
      {
        v19 = 0;
        v36 = 0;
        if ( a6 )
        {
          goto LABEL_25;
        }
        LODWORD(v16) = KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
      }
      goto LABEL_22;
    }
  }
  if ( a6 )
  {
    KeSetEvent(a6, 0, 0);
  }
  if ( P != v39 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v13 = Pool2;
  P = 0LL;
  v40 = 0;
  if ( Pool2 != v49 )
  {
    goto LABEL_29;
  }
}
