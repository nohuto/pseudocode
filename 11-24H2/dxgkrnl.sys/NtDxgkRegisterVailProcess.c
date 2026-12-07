/*
 * XREFs of NtDxgkRegisterVailProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?AccessCheck@DxgkCompositionObject@@QEBAJKD@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNumStartedVirtualGpu@DXGVIRTUALMACHINE@@QEAAIXZ
 *     ?IsFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceVailObject@DXGVIRTUALMACHINE@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?SetVailObject@DXGPROCESS@@QEAAXPEAVDXGVAILOBJECT@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkRegisterVailProcess(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rbx
  struct DXGVAILOBJECT *v4; // rsi
  int NumStartedVirtualGpu; // r15d
  __int64 v6; // rcx
  __int64 v7; // r8
  struct DXGPROCESS *Current; // r14
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _KTHREAD **v13; // rdi
  struct DXGGLOBAL *Global; // rax
  _QWORD *v15; // rax
  _QWORD *i; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // [rsp+20h] [rbp-C8h]
  __int64 v26; // [rsp+28h] [rbp-C0h]
  int v27; // [rsp+50h] [rbp-98h] BYREF
  __int64 v28; // [rsp+58h] [rbp-90h]
  char v29; // [rsp+60h] [rbp-88h]
  _BYTE v30[16]; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v31[16]; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v32[24]; // [rsp+88h] [rbp-60h] BYREF
  _BYTE v33[24]; // [rsp+A0h] [rbp-48h] BYREF
  __int128 Destination; // [rsp+B8h] [rbp-30h] BYREF

  v3 = (const volatile void *)a1;
  v27 = -1;
  v28 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2214;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2214);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 2214);
  Destination = 0LL;
  v4 = 0LL;
  NumStartedVirtualGpu = 0;
  if ( DXGVAILOBJECT::IsFeatureEnabled() )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v3, 0x10uLL);
    Current = DXGPROCESS::GetCurrent();
    if ( Current )
    {
      KeEnterCriticalRegion();
      v10 = -1073741275;
      v13 = 0LL;
      Global = DXGGLOBAL::GetGlobal();
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v32,
        (struct _KTHREAD **)Global + 61);
      v15 = (_QWORD *)((char *)DXGGLOBAL::GetGlobal() + 1688);
      for ( i = (_QWORD *)*v15; i != v15; i = (_QWORD *)*i )
      {
        v17 = i[35] - Destination;
        if ( !v17 )
        {
          v17 = i[36] - *((_QWORD *)&Destination + 1);
        }
        if ( !v17 )
        {
          v13 = (struct _KTHREAD **)(i - 1);
          break;
        }
      }
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v32);
      if ( v13 )
      {
        DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v33, v13 + 8);
        v4 = DXGVIRTUALMACHINE::ReferenceVailObject(v13);
        if ( v4 )
        {
          NumStartedVirtualGpu = DXGVIRTUALMACHINE::GetNumStartedVirtualGpu(v13);
          v10 = 0;
        }
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v33);
      }
      if ( v10 >= 0 )
      {
        v20 = DxgkCompositionObject::AccessCheck(v4);
        v10 = v20;
        if ( v20 < 0 )
        {
          WdLogSingleEntry1(3LL, v20);
          WdLogGlobalForLineNumber = 868;
        }
        if ( v10 >= 0 )
        {
          DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v31);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v31);
          DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v30, Current);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
          DXGPROCESS::SetVailObject(Current, v4);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v31);
          *((_DWORD *)v4 + 34) = PsGetCurrentProcessSessionId(v22, v21, v23, v24, v25, v26);
        }
      }
      else
      {
        WdLogSingleEntry1(3LL, v10);
        WdLogGlobalForLineNumber = 849;
      }
      if ( !NumStartedVirtualGpu )
      {
        v10 = -1071775727;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v19, v18) + 24) = -1071775727LL;
        WdLogGlobalForLineNumber = 893;
      }
      if ( v4 )
      {
        DxgkCompositionObject::Release(v4);
      }
      KeLeaveCriticalRegion();
    }
    else
    {
      v10 = -1073741786;
      WdLogSingleEntry1(2LL, -1073741786LL);
      WdLogGlobalForLineNumber = 801;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid process context. Returning 0x%I64x",
        -1073741786LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v27);
    }
    return (unsigned int)v10;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 782;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v27);
      }
    }
    return 3221225659LL;
  }
}
