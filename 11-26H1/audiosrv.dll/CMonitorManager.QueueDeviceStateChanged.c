/*
 * XREFs of ?QueueDeviceStateChanged@CMonitorManager@@AEAAJKPEBG@Z
 * Callers:
 *     ?OnDeviceAdded@CMonitorManager@@EEAAJPEBG@Z
 *     ?OnDeviceRemoved@CMonitorManager@@EEAAJPEBG@Z
 *     ?OnDeviceStateChanged@CMonitorManager@@EEAAJPEBGK@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??_GDeviceStateChangedContext@CMonitorManager@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetFreeNode@?$CAtlList@V?$CAutoPtr@UDeviceStateChangedContext@CMonitorManager@@@ATL@@V?$CAutoPtrElementTraits@UDeviceStateChangedContext@CMonitorManager@@@2@@ATL@@AEAAXXZ
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CMonitorManager::QueueDeviceStateChanged(_RTL_CRITICAL_SECTION *pv, int a2, unsigned __int16 *a3)
{
  _RTL_CRITICAL_SECTION *v5; // rsi
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _TP_WORK *ThreadpoolWork; // r15
  _RTL_CRITICAL_SECTION *v9; // r14
  _RTL_CRITICAL_SECTION *v10; // r12
  _RTL_CRITICAL_SECTION_DEBUG *SpinCount; // rcx
  ULONG_PTR v12; // rax
  _RTL_CRITICAL_SECTION_DEBUG **v13; // rax
  unsigned int v14; // ebx
  signed int LastError; // eax
  ATL::CAtlException *v17; // rbx
  CMonitorManager::DeviceStateChangedContext *v18; // [rsp+28h] [rbp-50h]
  ATL::CAtlException *v19; // [rsp+38h] [rbp-40h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp-38h] BYREF
  char v21; // [rsp+48h] [rbp-30h]
  int v23; // [rsp+98h] [rbp+20h]

  v5 = pv;
  v6 = operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v6);
    *((_DWORD *)v7 + 2) = a2;
    v7[2] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  v18 = (CMonitorManager::DeviceStateChangedContext *)v7;
  if ( !v7 )
  {
    v14 = -2147024882;
    goto LABEL_9;
  }
  ATL::CSimpleStringT<unsigned short,0>::SetString(v7, a3);
  ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)CMonitorManager::OnHandleDeviceStateChanged, v5, 0LL);
  v7[2] = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    lpCriticalSection = v5 + 4;
    v21 = 0;
    ATL::CCritSecLock::Lock(&lpCriticalSection);
    try
    {
      v14 = 0;
      v9 = v5 + 5;
      v10 = *(_RTL_CRITICAL_SECTION **)&v5[5].LockCount;
      ATL::CAtlList<ATL::CAutoPtr<CMonitorManager::DeviceStateChangedContext>,ATL::CAutoPtrElementTraits<CMonitorManager::DeviceStateChangedContext>>::GetFreeNode((__int64)&v5[5]);
    }
    catch ( ATL::CAtlException *v19 )
    {
      v17 = v19;
      if ( *(_DWORD *)v19 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v23 = *(_DWORD *)v17;
      v14 = *(_DWORD *)v17;
      if ( v23 < 0 )
      {
        goto LABEL_15;
      }
      v5 = pv;
LABEL_25:
      ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v5->DebugInfo->CriticalSection)(v5);
      SubmitThreadpoolWork(ThreadpoolWork);
LABEL_15:
      if ( v21 )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      goto LABEL_9;
    }
    SpinCount = (_RTL_CRITICAL_SECTION_DEBUG *)v9->SpinCount;
    v12 = *(_QWORD *)&SpinCount->Type;
    v18 = 0LL;
    SpinCount->ProcessLocksList.Flink = (_LIST_ENTRY *)v7;
    v9->SpinCount = v12;
    SpinCount->CriticalSection = v10;
    *(_QWORD *)&SpinCount->Type = 0LL;
    ++v9->OwningThread;
    v13 = *(_RTL_CRITICAL_SECTION_DEBUG ***)&v9->LockCount;
    if ( v13 )
    {
      *v13 = SpinCount;
    }
    else
    {
      v9->DebugInfo = SpinCount;
    }
    *(_QWORD *)&v9->LockCount = SpinCount;
    goto LABEL_25;
  }
  LastError = GetLastError();
  v14 = LastError;
  if ( LastError > 0 )
  {
    v14 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids, v14);
  }
LABEL_9:
  if ( v18 )
  {
    CMonitorManager::DeviceStateChangedContext::`scalar deleting destructor'(v18);
  }
  return v14;
}
