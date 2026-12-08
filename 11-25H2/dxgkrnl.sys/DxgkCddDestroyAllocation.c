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
  __int64 v6; // rsi
  struct DXGDEVICE *v7; // rbx
  char *v8; // rdi
  const char *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // ecx
  __int64 v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rdi
  __int64 v16; // rbx
  unsigned int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  struct DXGDEVICE *v24; // rbx
  __int64 CurrentProcess; // rax
  __int64 v26; // rax
  struct DXGDEVICE *v27; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v28; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h]
  char v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h] BYREF
  char v33; // [rsp+80h] [rbp-80h]
  _BYTE v34[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h]
  char v36; // [rsp+98h] [rbp-68h]
  _BYTE v37[32]; // [rsp+A0h] [rbp-60h] BYREF
  PERESOURCE *v38; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v39[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  char v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  _BYTE v44[8]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  char v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  struct DXGDEVICE *v49; // [rsp+148h] [rbp+48h]
  char v50; // [rsp+150h] [rbp+50h]

  v3 = a2;
  v4 = (unsigned int)a1;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 3018;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3018);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 3018);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v6 = (__int64)Current;
  if ( Current )
  {
    v27 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v28, v4, Current, &v27);
    v7 = v27;
    if ( !v27 )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, v4, v6);
      WdLogGlobalForLineNumber = 1220;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v4,
        v6,
        0LL,
        0LL);
LABEL_36:
      if ( v28 && _InterlockedExchangeAdd64((volatile signed __int64 *)v28 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v28 + 2), v28);
      }
      goto LABEL_39;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v32, v27);
    v8 = (char *)v7 + 16;
    v36 = 0;
    v35 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v34);
    v10 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL);
    v41 = v10;
    v42 = 0;
    v43 = 0LL;
    if ( v10 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v10 + 24));
      v7 = v27;
      v40 = -1LL;
    }
    v11 = *(_QWORD *)(*(_QWORD *)v8 + 16LL);
    v46 = v11;
    v47 = 0;
    v48 = 0LL;
    if ( v11 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v11 + 24));
      v7 = v27;
      v45 = -1LL;
    }
    v49 = v7;
    v50 = 0;
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v38, v9);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 16LL) + 200LL) == 4 )
    {
      goto LABEL_24;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v37, (struct _KTHREAD **)v6);
    v12 = ((unsigned int)v3 >> 6) & 0xFFFFFF;
    if ( v12 < *(_DWORD *)(v6 + 296)
      && (v13 = *(_QWORD *)(v6 + 280),
          v14 = *(_DWORD *)(v13 + 16LL * v12 + 8),
          (unsigned int)v3 >> 30 == ((v14 >> 5) & 3))
      && (v14 & 0x2000) == 0
      && (v14 & 0x1F) != 0 )
    {
      v15 = v3;
      if ( (*(_BYTE *)(v13 + 16 * ((v3 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
      {
        v16 = *(_QWORD *)(v13 + 16 * ((v3 >> 6) & 0xFFFFFF));
        if ( v16 )
        {
          if ( v12 < *(_DWORD *)(v6 + 296) )
          {
            v17 = *(_DWORD *)(v13 + 16LL * v12 + 8);
            if ( (unsigned int)v3 >> 30 == ((v17 >> 5) & 3) && (v17 & 0x2000) == 0 && (v17 & 0x1F) != 0 )
            {
              *(_DWORD *)(v13 + 16 * ((v3 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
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
      v15 = v3;
    }
    v16 = 0LL;
LABEL_21:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
    if ( v16 )
    {
      v18 = *((unsigned int *)v27 + 152);
      if ( (_DWORD)v18 == 4 )
      {
        DxgkDestroyClientAllocation(v18, (struct _KTHREAD **)v27, 0, 0LL, *(struct DXGALLOCATION ***)(v16 + 40));
      }
      else
      {
        DXGDEVICE::DestroyAllocationInternal(
          v27,
          0,
          0LL,
          *(struct DXGRESOURCE **)(v16 + 40),
          &v38,
          DXGDEVICE::DestroyFlagsDefault);
      }
LABEL_24:
      COREACCESS::~COREACCESS((COREACCESS *)v44);
      COREACCESS::~COREACCESS((COREACCESS *)v39);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v34);
      if ( v33 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v32 + 136));
        KeLeaveCriticalRegion();
      }
      if ( v28 && _InterlockedExchangeAdd64((volatile signed __int64 *)v28 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v28 + 2), v28);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
      if ( v31 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v29);
        }
      }
      return 0LL;
    }
    v24 = v27;
    WdLogSingleEntry3(2LL, *(_QWORD *)(*((_QWORD *)v27 + 2) + 16LL), (__int64)v27, v15);
    WdLogGlobalForLineNumber = 1252;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid allocation is passed to DxgkCddDestroyAllocation. DXGADAPTER 0x%I64x DXGDEVICE 0x%I64x DXGALLOCATION 0x%I64x",
      *(_QWORD *)(*((_QWORD *)v24 + 2) + 16LL),
      (__int64)v24,
      v15,
      0LL,
      0LL);
    COREACCESS::~COREACCESS((COREACCESS *)v44);
    COREACCESS::~COREACCESS((COREACCESS *)v39);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v34);
    if ( v33 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v32 + 136));
      KeLeaveCriticalRegion();
    }
    goto LABEL_36;
  }
  CurrentProcess = PsGetCurrentProcess();
  WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
  WdLogGlobalForLineNumber = 1211;
  v26 = PsGetCurrentProcess();
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x Unexpected process 0x%I64x",
    -1073741811LL,
    v26,
    0LL,
    0LL,
    0LL);
LABEL_39:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v29);
  }
  return 3221225485LL;
}
