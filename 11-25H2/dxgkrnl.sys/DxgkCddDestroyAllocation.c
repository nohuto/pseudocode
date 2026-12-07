/*
 * XREFs of ?DxgkCddDestroyAllocation@@YAJII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkDestroyClientAllocation
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddDestroyAllocation(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // r14
  __int64 v4; // rdi
  struct _KTHREAD **Current; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rsi
  struct DXGDEVICE *v9; // rbx
  char *v10; // rdi
  const char *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // ecx
  __int64 v15; // r8
  unsigned int v16; // edx
  __int64 v17; // rdi
  __int64 v18; // rbx
  unsigned int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  struct DXGDEVICE *v26; // rbx
  __int64 CurrentProcess; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  struct DXGDEVICE *v31; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v32; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  char v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h] BYREF
  char v37; // [rsp+80h] [rbp-80h]
  _BYTE v38[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v39; // [rsp+90h] [rbp-70h]
  char v40; // [rsp+98h] [rbp-68h]
  _BYTE v41[32]; // [rsp+A0h] [rbp-60h] BYREF
  PERESOURCE *v42; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v43[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  char v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  _BYTE v48[8]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v49; // [rsp+110h] [rbp+10h]
  __int64 v50; // [rsp+118h] [rbp+18h]
  char v51; // [rsp+120h] [rbp+20h]
  __int64 v52; // [rsp+128h] [rbp+28h]
  struct DXGDEVICE *v53; // [rsp+148h] [rbp+48h]
  char v54; // [rsp+150h] [rbp+50h]

  v3 = a2;
  v4 = (unsigned int)a1;
  v33 = -1;
  v34 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 3018;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3018);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 3018);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v8 = (__int64)Current;
  if ( Current )
  {
    v31 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v32, v4, Current, &v31);
    v9 = v31;
    if ( !v31 )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, v4, v8);
      WdLogGlobalForLineNumber = 1220;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v4,
        v8,
        0LL,
        0LL);
LABEL_36:
      if ( v32 && _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v32 + 2), v32);
      }
      goto LABEL_39;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v36, v31);
    v10 = (char *)v9 + 16;
    v40 = 0;
    v39 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
    v12 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL);
    v45 = v12;
    v46 = 0;
    v47 = 0LL;
    if ( v12 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v12 + 24));
      v9 = v31;
      v44 = -1LL;
    }
    v13 = *(_QWORD *)(*(_QWORD *)v10 + 16LL);
    v50 = v13;
    v51 = 0;
    v52 = 0LL;
    if ( v13 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v13 + 24));
      v9 = v31;
      v49 = -1LL;
    }
    v53 = v9;
    v54 = 0;
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v42, v11);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 16LL) + 200LL) == 4 )
    {
      goto LABEL_24;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v41, (struct _KTHREAD **)v8);
    v14 = ((unsigned int)v3 >> 6) & 0xFFFFFF;
    if ( v14 < *(_DWORD *)(v8 + 296)
      && (v15 = *(_QWORD *)(v8 + 280),
          v16 = *(_DWORD *)(v15 + 16LL * v14 + 8),
          (unsigned int)v3 >> 30 == ((v16 >> 5) & 3))
      && (v16 & 0x2000) == 0
      && (v16 & 0x1F) != 0 )
    {
      v17 = v3;
      if ( (*(_BYTE *)(v15 + 16 * ((v3 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
      {
        v18 = *(_QWORD *)(v15 + 16 * ((v3 >> 6) & 0xFFFFFF));
        if ( v18 )
        {
          if ( v14 < *(_DWORD *)(v8 + 296) )
          {
            v19 = *(_DWORD *)(v15 + 16LL * v14 + 8);
            if ( (unsigned int)v3 >> 30 == ((v19 >> 5) & 3) && (v19 & 0x2000) == 0 && (v19 & 0x1F) != 0 )
            {
              *(_DWORD *)(v15 + 16 * ((v3 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
            }
          }
        }
        goto LABEL_21;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      v17 = v3;
    }
    v18 = 0LL;
LABEL_21:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v41);
    if ( v18 )
    {
      v20 = *((unsigned int *)v31 + 152);
      if ( (_DWORD)v20 == 4 )
      {
        DxgkDestroyClientAllocation(v20, (struct _KTHREAD **)v31, 0, 0LL, *(struct DXGALLOCATION ***)(v18 + 40));
      }
      else
      {
        DXGDEVICE::DestroyAllocationInternal(
          v31,
          0,
          0LL,
          *(struct DXGRESOURCE **)(v18 + 40),
          &v42,
          DXGDEVICE::DestroyFlagsDefault);
      }
LABEL_24:
      COREACCESS::~COREACCESS((COREACCESS *)v48);
      COREACCESS::~COREACCESS((COREACCESS *)v43);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
      if ( v37 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v36 + 136));
        KeLeaveCriticalRegion();
      }
      if ( v32 && _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v32 + 2), v32);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
      if ( v35 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v33);
        }
      }
      return 0LL;
    }
    v26 = v31;
    WdLogSingleEntry3(2LL, *(_QWORD *)(*((_QWORD *)v31 + 2) + 16LL), (__int64)v31, v17);
    WdLogGlobalForLineNumber = 1252;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid allocation is passed to DxgkCddDestroyAllocation. DXGADAPTER 0x%I64x DXGDEVICE 0x%I64x DXGALLOCATION 0x%I64x",
      *(_QWORD *)(*((_QWORD *)v26 + 2) + 16LL),
      (__int64)v26,
      v17,
      0LL,
      0LL);
    COREACCESS::~COREACCESS((COREACCESS *)v48);
    COREACCESS::~COREACCESS((COREACCESS *)v43);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
    if ( v37 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v36 + 136));
      KeLeaveCriticalRegion();
    }
    goto LABEL_36;
  }
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
  WdLogGlobalForLineNumber = 1211;
  v30 = PsGetCurrentProcess(v29, v28);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x Unexpected process 0x%I64x",
    -1073741811LL,
    v30,
    0LL,
    0LL,
    0LL);
LABEL_39:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v33);
  }
  return 3221225485LL;
}
