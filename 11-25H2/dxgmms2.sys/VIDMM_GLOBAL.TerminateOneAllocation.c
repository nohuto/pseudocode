/*
 * XREFs of ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 * Callers:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     VidMmTerminateAllocation
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?VidMmNotifyTaskWork@@YA_NPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_SCHCLASS@@PEAUVIDMM_TASK@@K@Z
 *     ?VidMmSwapSuspendList@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAVVIDMM_DEVICE@@W4VIDMM_PENALTY_BOX_BAND@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     memset
 *     VidSchFlushDevice
 *     VidSchSubmitDeviceCommand
 */

void __fastcall VIDMM_GLOBAL::TerminateOneAllocation(
        VIDMM_GLOBAL *this,
        __int64 ***a2,
        __int64 a3,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a4,
        __int64 **a5)
{
  char v6; // bl
  __int64 *v8; // r12
  __int64 **v9; // rdi
  __int64 *v10; // r15
  struct _KTHREAD **v11; // r14
  VIDMM_GLOBAL *v12; // rcx
  __int64 *v13; // rdx
  __int64 *v14; // r8
  __int64 v15; // rax
  __int64 **v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int64 v19; // r8
  char *v20; // rcx
  __int64 *v21; // rbx
  int v22; // eax
  _DWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r15
  _QWORD v27[2]; // [rsp+58h] [rbp-51h] BYREF
  int v28[8]; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v29[10]; // [rsp+88h] [rbp-21h] BYREF
  __int64 v30; // [rsp+110h] [rbp+67h]

  v6 = (char)a4.0;
  v8 = **a2;
  v30 = *v8;
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v8 + 17));
  *((_DWORD *)a2 + 8) |= 1u;
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v8 + 17));
  v9 = a2[1];
  a2[26] = a5;
  v10 = *v9;
  *((_BYTE *)v9 + 56) = 1;
  v11 = (struct _KTHREAD **)(v10 + 5569);
  if ( (*((_BYTE *)v10 + 40937) & 0x10) != 0 )
  {
    v26 = *v10;
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v28, v11);
    if ( ((_BYTE)v9[39] & 7) == 4 )
    {
      VidMmSwapSuspendList(v26, (__int64)v9, 1u);
      VidMmNotifyTaskWork(
        (struct VIDMM_WORKER_THREAD2 *)v26,
        (struct VIDMM_SCHCLASS *)(v26 + 5520),
        (struct VIDMM_TASK *)(v9 + 40),
        1u);
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28);
  }
  else
  {
    if ( v10 != (__int64 *)-44552LL && (struct _KTHREAD *)v10[5570] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1512;
      DxgkLogInternalTriageEvent(
        v24,
        262146LL,
        v25,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1512LL,
        0LL,
        0LL,
        0LL);
    }
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v11);
    if ( ((_BYTE)v9[39] & 7) == 4 )
    {
      VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v12, (struct _LIST_ENTRY *)(v9 + 23));
      *((_BYTE *)v9 + 312) &= 0xF8u;
      v14 = *v9;
      v15 = (__int64)(*v9 + 5577);
      v16 = (__int64 **)(*v9)[5578];
      if ( *v16 != (__int64 *)v15 )
      {
        __fastfail(3u);
      }
      *v13 = v15;
      v13[1] = (__int64)v16;
      *v16 = v13;
      *(_QWORD *)(v15 + 8) = v13;
      KeSetEvent(*(PRKEVENT *)(*v14 + 24), 0, 0);
      *((_BYTE *)v9 + 312) = (_BYTE)v9[39] & 0xF8 | 3;
      KeSetEvent(*(PRKEVENT *)(**v9 + 24), 0, 0);
    }
    v10[5570] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v11, 0);
    KeLeaveCriticalRegion();
  }
  while ( *((_DWORD *)a2 + 44) )
  {
    KeWaitForSingleObject(a2 + 23, Executive, 0, 0, 0LL);
  }
  if ( (byte_140082201 & 0x10) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v17, (const EVENT_DESCRIPTOR *)"'", v18, a2);
  }
  v19 = *(_QWORD *)(v30 + 16);
  v20 = (char *)this + 7688;
  if ( (*(_DWORD *)(**a2)[52] & 0x20000000) == 0 )
  {
    v20 = (char *)this + 7704;
  }
  _InterlockedIncrement((volatile signed __int32 *)v20);
  _InterlockedAdd64((volatile signed __int64 *)v20 + 1, v19);
  v27[0] = 1LL;
  v27[1] = a2;
  memset(v29, 0, sizeof(v29));
  v29[6] = v27;
  if ( (v6 & 1) == 0 || (v23 = (_DWORD *)v8[52], LODWORD(v29[0]) = 0, (*v23 & 0x4000) != 0) )
  {
    LODWORD(v29[0]) = 1;
  }
  v21 = a2[1][4];
  v22 = VidSchSubmitDeviceCommand((__int64)v21, (__int64)v29);
  if ( v22 < 0 )
  {
    WdLogSingleEntry1(3LL, v22);
    WdLogGlobalForLineNumber = 4898;
    *(_OWORD *)v28 = 0LL;
    v28[0] = 5;
    VidSchFlushDevice((__int64)v21, v28, 0xFFFFFFFD, 0LL);
    LODWORD(v29[0]) = 0;
    VidSchSubmitDeviceCommand((__int64)v21, (__int64)v29);
  }
}
