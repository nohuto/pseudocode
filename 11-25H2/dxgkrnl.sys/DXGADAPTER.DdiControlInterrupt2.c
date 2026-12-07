/*
 * XREFs of ?DdiControlInterrupt2@DXGADAPTER@@QEAAJU_DXGKARG_CONTROLINTERRUPT2@@EI@Z
 * Callers:
 *     ?DdiControlInterrupt@DXGADAPTER@@QEAAJW4_DXGK_INTERRUPT_TYPE@@EI@Z
 *     ?DxgkpProcessVSyncPhaseThread@@YAXPEAX@Z
 *     DXGADAPTER_DdiControlInterrupt2
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?VSyncStateChange@VSYNC_TIME_STATS@@QEAAXW4_DXGK_CRTC_VSYNC_STATE@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqx_EtwWriteTransfer
 *     McTemplateK0qxxx_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::DdiControlInterrupt2(
        DXGADAPTER *this,
        struct _DXGKARG_CONTROLINTERRUPT2 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // edi
  char v5; // r13
  struct DXGTHREAD *Current; // rax
  struct DXGTHREAD *v9; // rbx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rbx
  int v15; // r15d
  LARGE_INTEGER v16; // rax
  LARGE_INTEGER v17; // rcx
  DXGK_INTERRUPT_STATE v18; // r12d
  __int64 QuadPart; // r8
  unsigned __int64 v20; // r9
  unsigned __int128 v21; // rax
  __int64 v22; // rdx
  unsigned __int128 v23; // rtt
  unsigned __int64 v24; // r10
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  KIRQL v29; // al
  __int64 v30; // r13
  struct DXGTHREAD *v31; // rbx
  struct DXGTHREAD *v32; // rax
  int v33; // r12d
  __int64 v34; // r15
  __int64 v35; // rax
  unsigned int v36; // r12d
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rcx
  DXGK_INTERRUPT_STATE v40; // r13d
  unsigned int v41; // r8d
  __int64 v42; // rax
  __int64 v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  signed __int64 v47; // rdi
  signed __int64 v48; // rcx
  __int64 v49; // r9
  unsigned int v50; // eax
  unsigned int v51; // eax
  LARGE_INTEGER v52; // rbx
  _KDPC *v53; // r8
  _KTIMER *v54; // rcx
  struct DXGTHREAD *v55; // rbx
  KIRQL CurrentIrql; // al
  __int64 v59; // r13
  struct DXGTHREAD *v60; // rbx
  struct DXGTHREAD *v61; // rax
  int v62; // r12d
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  unsigned __int64 v66; // r10
  unsigned __int128 v67; // rax
  unsigned __int128 v68; // rtt
  unsigned __int64 v69; // r9
  unsigned __int64 v70; // r9
  unsigned __int128 v71; // rax
  unsigned __int128 v72; // rtt
  unsigned __int64 v73; // r10
  struct DXGGLOBAL *Global; // rdi
  int v75; // ecx
  struct DXGPROCESS *v76; // rax
  int v77; // ecx
  DXGGLOBAL *v78; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v80; // rcx
  KIRQL v81; // al
  KIRQL v82; // al
  __int64 i; // rbx
  unsigned int j; // edx
  __int64 v85; // rcx
  unsigned int k; // edx
  __int64 v87; // rcx
  DXGK_INTERRUPT_STATE InterruptState; // [rsp+6Ch] [rbp-94h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp-90h] BYREF
  int v91; // [rsp+78h] [rbp-88h]
  struct DXGTHREAD *v92; // [rsp+80h] [rbp-80h]
  __int64 v93; // [rsp+88h] [rbp-78h]
  __int64 v94; // [rsp+90h] [rbp-70h]
  __int64 v95; // [rsp+98h] [rbp-68h]
  __int64 v96; // [rsp+A0h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v98[4]; // [rsp+C0h] [rbp-40h] BYREF
  char v99; // [rsp+D0h] [rbp-30h]
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-28h] BYREF
  char v101[8]; // [rsp+108h] [rbp+8h] BYREF
  _KAPC_STATE v102; // [rsp+110h] [rbp+10h] BYREF

  v4 = a4;
  v91 = -1;
  v5 = a3;
  v92 = 0LL;
  v96 = qword_14016A4C0 & 2;
  InterruptState = a2.InterruptState;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v91 = 5054;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5054);
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    Current = DXGTHREAD::GetCurrent();
    v92 = Current;
    v9 = Current;
    if ( Current )
    {
      if ( *((int *)Current + 13) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 201;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount >= 0", 201LL, 0LL, 0LL, 0LL, 0LL);
      }
      v10 = *((_DWORD *)v9 + 13);
      if ( !v10 )
      {
        *((_DWORD *)v9 + 14) = 5054;
      }
      *((_DWORD *)v9 + 13) = v10 + 1;
    }
  }
  v11 = *((_DWORD *)this + 756) & 0x10;
  if ( !v11 || v4 != -3 )
  {
    PerformanceFrequency.QuadPart = 0LL;
    v12 = v11 != 0 ? v4 : 0;
    v13 = *((_QWORD *)this + 557);
    v14 = 112LL * v12;
    v15 = *(_DWORD *)(*((_QWORD *)this + 544) + 4LL * v12);
    v16 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v18 = InterruptState;
    QuadPart = v16.QuadPart;
    if ( InterruptState )
    {
      if ( InterruptState == DXGK_INTERRUPT_DISABLE )
      {
        if ( !v15 )
        {
          v20 = v16.QuadPart - *(_QWORD *)(v14 + v13);
          v21 = v20 * (unsigned __int128)0x3E8uLL;
          v94 = *((_QWORD *)&v21 + 1);
          if ( is_mul_ok(v20, 0x3E8uLL) )
          {
            v23 = v21;
            v22 = v21 % (unsigned __int64)PerformanceFrequency.QuadPart;
            v24 = v23 / (unsigned __int64)PerformanceFrequency.QuadPart;
          }
          else
          {
            v22 = v20 % PerformanceFrequency.QuadPart;
            v17.QuadPart = 1000 * (v20 / PerformanceFrequency.QuadPart);
            v24 = v17.QuadPart + 1000 * (v20 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart;
          }
          *(_QWORD *)(v14 + v13 + 16) += v24;
          goto LABEL_19;
        }
LABEL_21:
        v4 = a4;
        goto LABEL_22;
      }
      if ( InterruptState != 2 || v15 != 1 )
      {
        goto LABEL_21;
      }
      v70 = v16.QuadPart - *(_QWORD *)(v14 + v13);
      v71 = v70 * (unsigned __int128)0x3E8uLL;
      v95 = *((_QWORD *)&v71 + 1);
      if ( is_mul_ok(v70, 0x3E8uLL) )
      {
        v72 = v71;
        v22 = v71 % (unsigned __int64)PerformanceFrequency.QuadPart;
        v73 = v72 / (unsigned __int64)PerformanceFrequency.QuadPart;
      }
      else
      {
        v22 = v70 % PerformanceFrequency.QuadPart;
        v17.QuadPart = 1000 * (v70 / PerformanceFrequency.QuadPart);
        v73 = v17.QuadPart + 1000 * (v70 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart;
      }
      *(_QWORD *)(v14 + v13 + 24) += v73;
    }
    else
    {
      v17.QuadPart = (unsigned int)(v15 - 1);
      if ( v17.LowPart > 1 )
      {
        goto LABEL_21;
      }
      v66 = v16.QuadPart - *(_QWORD *)(v14 + v13);
      v67 = v66 * (unsigned __int128)0x3E8uLL;
      v93 = *((_QWORD *)&v67 + 1);
      if ( is_mul_ok(v66, 0x3E8uLL) )
      {
        v68 = v67;
        v22 = v67 % (unsigned __int64)PerformanceFrequency.QuadPart;
        v69 = v68 / (unsigned __int64)PerformanceFrequency.QuadPart;
      }
      else
      {
        v22 = v66 % PerformanceFrequency.QuadPart;
        v17.QuadPart = 1000 * (v66 / PerformanceFrequency.QuadPart);
        v69 = v17.QuadPart + 1000 * (v66 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart;
      }
      if ( v15 == 1 )
      {
        *(_QWORD *)(v14 + v13 + 24) += v69;
      }
      else
      {
        *(_QWORD *)(v14 + v13 + 32) += v69;
      }
    }
LABEL_19:
    *(_QWORD *)(v14 + v13) = QuadPart;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400000000LL) != 0 )
    {
      McTemplateK0qxxx_EtwWriteTransfer(
        v17.QuadPart,
        v22,
        QuadPart,
        InterruptState,
        *(_QWORD *)(v14 + v13 + 16),
        *(_QWORD *)(v14 + v13 + 24),
        *(_QWORD *)(v14 + v13 + 32));
    }
    goto LABEL_21;
  }
  v18 = InterruptState;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 476); i = (unsigned int)(i + 1) )
  {
    VSYNC_TIME_STATS::VSyncStateChange(
      (VSYNC_TIME_STATS *)(*((_QWORD *)this + 557) + 112LL * (unsigned int)i),
      *(enum _DXGK_CRTC_VSYNC_STATE *)(*((_QWORD *)this + 544) + 4 * i),
      InterruptState);
  }
LABEL_22:
  if ( a2.InterruptType == DXGK_INTERRUPT_CRTC_VSYNC && !v5 )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGADAPTER *)((char *)this + 4400));
  }
  v25 = *((_QWORD *)this + 397);
  if ( !v25
    || (v26 = *(_QWORD *)(v25 + 744)) == 0
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v25 + 736) + 8LL) + 72LL))(v26)
    && *((struct _KTHREAD **)this + 398) != KeGetCurrentThread() )
  {
    if ( !KeReadStateEvent((PRKEVENT)((char *)this + 256)) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventBlockThread, v28, 73);
      }
      KeWaitForSingleObject((char *)this + 256, Executive, 0, 0, 0LL);
    }
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(*((PERESOURCE *)this + 35), 1u);
  }
  if ( *((int *)this + 763) >= 2700 && *((_QWORD *)this + 175) )
  {
    v98[0] = a2.InterruptType;
    v98[1] = v18;
    v98[2] = v4;
    _InterlockedIncrement((volatile signed __int32 *)this + 1213);
    CurrentIrql = KeGetCurrentIrql();
    v59 = CurrentIrql;
    v60 = 0LL;
    if ( CurrentIrql < 2u && (v61 = DXGTHREAD::GetCurrent(), (v60 = v61) != 0LL) )
    {
      v62 = *((_DWORD *)v61 + 12);
    }
    else
    {
      v62 = 0;
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v101, this);
    v34 = (*((int (__fastcall **)(_QWORD, _DWORD *))this + 175))(*((_QWORD *)this + 36), v98);
    if ( v101[0] )
    {
      KeUnstackDetachProcess(&v102);
    }
    if ( (_BYTE)v59 != KeGetCurrentIrql() )
    {
      v82 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v59, v82);
      WdLogGlobalForLineNumber = 1880;
    }
    if ( v60 && *((_DWORD *)v60 + 12) != v62 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v60 + 12), v62, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 1213);
    if ( (_DWORD)v34 != -1073741823 && (_DWORD)v34 != -1073741822 && (_DWORD)v34 )
    {
      WdLogSingleEntry1(2LL, v34);
      WdLogGlobalForLineNumber = 1882;
LABEL_101:
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v64,
          v63,
          v65,
          0LL,
          0,
          -1,
          L"Driver returned an invalid NTSTATUS code: 0x%I64x",
          v34,
          0,
          0,
          0,
          0);
      }
    }
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 1213);
    v29 = KeGetCurrentIrql();
    v30 = v29;
    v31 = 0LL;
    if ( v29 < 2u && (v32 = DXGTHREAD::GetCurrent(), (v31 = v32) != 0LL) )
    {
      v33 = *((_DWORD *)v32 + 12);
    }
    else
    {
      v33 = 0;
    }
    v99 = 0;
    if ( KeGetCurrentIrql() < 2u )
    {
      Global = DXGGLOBAL::GetGlobal();
      if ( *((_DWORD *)Global + 413) )
      {
        v75 = *((_DWORD *)this + 111);
        if ( (v75 & 0x20) == 0 && (v75 & 4) == 0 )
        {
          v76 = DXGPROCESS::GetCurrent();
          if ( v76 )
          {
            if ( (*((_BYTE *)v76 + 408) & 1) == 0 && (*((_DWORD *)v76 + 102) & 2) == 0 )
            {
              v77 = *((_DWORD *)Global + 413);
              if ( v77 == 2 || v77 == 1 && *((_BYTE *)v76 + 573) )
              {
                v78 = DXGGLOBAL::GetGlobal();
                SessionData = DXGGLOBAL::GetSessionData(v78);
                if ( SessionData )
                {
                  v80 = (_KPROCESS *)*((_QWORD *)SessionData + 2357);
                  if ( v80 )
                  {
                    KeStackAttachProcess(v80, &ApcState);
                    v99 = 1;
                  }
                }
              }
            }
          }
        }
      }
    }
    v34 = (*((int (__fastcall **)(_QWORD, struct _DXGKARG_CONTROLINTERRUPT2))this + 112))(*((_QWORD *)this + 36), a2);
    if ( v99 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( (_BYTE)v30 != KeGetCurrentIrql() )
    {
      v81 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v30, v81);
      WdLogGlobalForLineNumber = 1892;
    }
    if ( v31 && *((_DWORD *)v31 + 12) != v33 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v31 + 12), v33, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 1213);
    if ( (_DWORD)v34 != -1073741823 && (_DWORD)v34 != -1073741822 && (_DWORD)v34 )
    {
      WdLogSingleEntry1(2LL, v34);
      WdLogGlobalForLineNumber = 1894;
      goto LABEL_101;
    }
  }
  v35 = *((_QWORD *)this + 397);
  v36 = 0;
  if ( !v35
    || (v37 = *(_QWORD *)(v35 + 744)) == 0
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v35 + 736) + 8LL) + 72LL))(v37)
    && *((struct _KTHREAD **)this + 398) != KeGetCurrentThread() )
  {
    ExReleaseResourceLite(*((PERESOURCE *)this + 35));
    KeLeaveCriticalRegion();
  }
  if ( a2.InterruptType == DXGK_INTERRUPT_CRTC_VSYNC )
  {
    if ( (int)v34 < 0 )
    {
      v40 = InterruptState;
    }
    else
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 554, &LockHandle);
      v40 = InterruptState;
      if ( (*((_DWORD *)this + 756) & 0x10) != 0 )
      {
        v41 = a4;
        if ( a4 == -3 )
        {
          for ( j = 0; j < *((_DWORD *)this + 476); *(_DWORD *)(*((_QWORD *)this + 544) + 4 * v85) = InterruptState )
          {
            v85 = j++;
          }
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)this + 544) + 4LL * a4) = InterruptState;
        }
      }
      else
      {
        v41 = a4;
        **((_DWORD **)this + 544) = InterruptState;
      }
      if ( InterruptState == DXGK_INTERRUPT_DISABLE )
      {
        if ( (*((_DWORD *)this + 756) & 0x10) != 0 )
        {
          if ( v41 == -3 )
          {
            for ( k = 0; k < *((_DWORD *)this + 476); *(_QWORD *)(*((_QWORD *)this + 555) + 8 * v87) = 0LL )
            {
              v87 = k++;
            }
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)this + 555) + 8LL * v41) = 0LL;
          }
        }
        else
        {
          **((_QWORD **)this + 555) = 0LL;
        }
      }
      v42 = *((_QWORD *)this + 396);
      if ( v42 && InterruptState == DXGK_INTERRUPT_ENABLE && *(_QWORD *)(v42 + 1032) )
      {
        *(_BYTE *)(v42 + 976) = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( InterruptState != 2 )
      {
        LOBYTE(v43) = InterruptState == DXGK_INTERRUPT_ENABLE;
        PoNotifyVSyncChange(v43);
      }
    }
    *((_QWORD *)this + 551) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 550, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    v40 = InterruptState;
  }
  v44 = (_QWORD *)WdLogNewEntry5_WdTrace(v39, v38);
  LOBYTE(v47) = 0;
  v44[3] = (int)v34;
  v44[4] = a2.InterruptType;
  v48 = v40;
  v44[5] = v40;
  WdLogGlobalForLineNumber = 1985;
  if ( (int)v34 < 0 || a2.InterruptType != DXGK_INTERRUPT_CRTC_VSYNC || v40 != DXGK_INTERRUPT_DISABLE )
  {
    goto LABEL_72;
  }
  v49 = a4;
  if ( a4 == -3 || (v50 = a4, (*((_DWORD *)this + 756) & 0x10) == 0) )
  {
    v50 = 0;
  }
  v45 = *((_QWORD *)this + 556);
  v46 = v50;
  v48 = *(_QWORD *)(v45 + 8LL * v50);
  v47 = _InterlockedCompareExchange64((volatile signed __int64 *)(v45 + 8LL * v50), v48, v48);
  v51 = *((_DWORD *)this + 1116);
  if ( v47 )
  {
    v52.QuadPart = -(v47 * v51);
  }
  else
  {
    v52.QuadPart = -166667 * v51;
  }
  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  if ( (*((_DWORD *)this + 756) & 0x10) == 0 )
  {
    v53 = (_KDPC *)*((_QWORD *)this + 546);
    v54 = (_KTIMER *)*((_QWORD *)this + 545);
    goto LABEL_71;
  }
  if ( a4 != -3 )
  {
    v53 = (_KDPC *)(((unsigned __int64)a4 << 6) + *((_QWORD *)this + 546));
    v54 = (_KTIMER *)(*((_QWORD *)this + 545) + ((unsigned __int64)a4 << 6));
LABEL_71:
    KeSetTimer(v54, v52, v53);
    goto LABEL_72;
  }
  if ( !*((_DWORD *)this + 476) )
  {
    goto LABEL_73;
  }
  do
  {
    KeSetTimer(
      (PKTIMER)(*((_QWORD *)this + 545) + ((unsigned __int64)v36 << 6)),
      v52,
      (PKDPC)(((unsigned __int64)v36 << 6) + *((_QWORD *)this + 546)));
    ++v36;
  }
  while ( v36 < *((_DWORD *)this + 476) );
LABEL_72:
  v49 = a4;
LABEL_73:
  if ( bTracingEnabled
    && a2.InterruptType == DXGK_INTERRUPT_CRTC_VSYNC
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qqx_EtwWriteTransfer(v48, v45, v46, v49, v40, v47);
  }
  v55 = v92;
  if ( v92 )
  {
    if ( *((int *)v92 + 13) <= 0 )
    {
      WdLogSingleEntry0(1LL, v45, v46, v49);
      WdLogGlobalForLineNumber = 211;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount > 0", 211LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)v55 + 13))-- == 1 )
    {
      *((_DWORD *)v55 + 14) = -1;
    }
  }
  if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v46, v91);
  }
  return (unsigned int)v34;
}
