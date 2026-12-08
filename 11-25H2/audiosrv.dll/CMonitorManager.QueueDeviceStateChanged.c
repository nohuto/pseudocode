/*
 * XREFs of ?QueueDeviceStateChanged@CMonitorManager@@AEAAJKPEBG@Z
 * Callers:
 *     ?OnDeviceAdded@CMonitorManager@@EEAAJPEBG@Z
 *     ?OnDeviceRemoved@CMonitorManager@@EEAAJPEBG@Z
 *     ?OnDeviceStateChanged@CMonitorManager@@EEAAJPEBGK@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GDeviceStateChangedContext@CMonitorManager@@QEAAPEAXI@Z
 *     ?GetFreeNode@?$CAtlList@V?$CAutoPtr@UDeviceStateChangedContext@CMonitorManager@@@ATL@@V?$CAutoPtrElementTraits@UDeviceStateChangedContext@CMonitorManager@@@2@@ATL@@AEAAXXZ
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CMonitorManager::QueueDeviceStateChanged(_RTL_CRITICAL_SECTION *pv, int a2, char *a3)
{
  _RTL_CRITICAL_SECTION *v5; // rsi
  _QWORD *v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rdi
  _TP_WORK *ThreadpoolWork; // r15
  _RTL_CRITICAL_SECTION *v10; // r14
  _RTL_CRITICAL_SECTION *v11; // r12
  _RTL_CRITICAL_SECTION_DEBUG *SpinCount; // rcx
  ULONG_PTR v13; // rax
  _RTL_CRITICAL_SECTION_DEBUG **v14; // rax
  unsigned int v15; // ebx
  signed int LastError; // eax
  ATL::CAtlException *v18; // rbx
  CMonitorManager::DeviceStateChangedContext *v19; // [rsp+28h] [rbp-50h]
  ATL::CAtlException *v20; // [rsp+38h] [rbp-40h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp-38h] BYREF
  char v22; // [rsp+48h] [rbp-30h]
  int v24; // [rsp+98h] [rbp+20h]

  v5 = pv;
  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v6);
    *((_DWORD *)v8 + 2) = a2;
    v8[2] = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  v19 = (CMonitorManager::DeviceStateChangedContext *)v8;
  if ( !v8 )
  {
    v15 = -2147024882;
    goto LABEL_9;
  }
  ATL::CSimpleStringT<unsigned short,0>::SetString(v8, a3, v7);
  ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)CMonitorManager::OnHandleDeviceStateChanged, v5, 0LL);
  v8[2] = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    lpCriticalSection = v5 + 4;
    v22 = 0;
    ATL::CCritSecLock::Lock(&lpCriticalSection);
    try
    {
      v15 = 0;
      v10 = v5 + 5;
      v11 = *(_RTL_CRITICAL_SECTION **)&v5[5].LockCount;
      ATL::CAtlList<ATL::CAutoPtr<CMonitorManager::DeviceStateChangedContext>,ATL::CAutoPtrElementTraits<CMonitorManager::DeviceStateChangedContext>>::GetFreeNode((__int64)&v5[5]);
    }
    catch ( ATL::CAtlException *v20 )
    {
      v18 = v20;
      if ( *(_DWORD *)v20 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v24 = *(_DWORD *)v18;
      v15 = *(_DWORD *)v18;
      if ( v24 < 0 )
      {
        goto LABEL_15;
      }
      v5 = pv;
LABEL_25:
      ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v5->DebugInfo->CriticalSection)(v5);
      SubmitThreadpoolWork(ThreadpoolWork);
LABEL_15:
      if ( v22 )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      goto LABEL_9;
    }
    SpinCount = (_RTL_CRITICAL_SECTION_DEBUG *)v10->SpinCount;
    v13 = *(_QWORD *)&SpinCount->Type;
    v19 = 0LL;
    SpinCount->ProcessLocksList.Flink = (_LIST_ENTRY *)v8;
    v10->SpinCount = v13;
    SpinCount->CriticalSection = v11;
    *(_QWORD *)&SpinCount->Type = 0LL;
    ++v10->OwningThread;
    v14 = *(_RTL_CRITICAL_SECTION_DEBUG ***)&v10->LockCount;
    if ( v14 )
    {
      *v14 = SpinCount;
    }
    else
    {
      v10->DebugInfo = SpinCount;
    }
    *(_QWORD *)&v10->LockCount = SpinCount;
    goto LABEL_25;
  }
  LastError = GetLastError();
  v15 = LastError;
  if ( LastError > 0 )
  {
    v15 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, v15);
  }
LABEL_9:
  if ( v19 )
  {
    CMonitorManager::DeviceStateChangedContext::`scalar deleting destructor'(v19);
  }
  return v15;
}
