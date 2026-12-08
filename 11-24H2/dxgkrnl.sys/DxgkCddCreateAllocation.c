/*
 * XREFs of ?DxgkCddCreateAllocation@@YAJIW4_D3DDDIFORMAT@@U_DXGKCDD_CREATE_ALLOCATION_FLAGS@@IIW4_D3DKMDT_GDISURFACETYPE@@P6APEAXPEBXI@ZPEAX5IPEAI6PEAPEAX6@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpExpandStackAndCreateStandardAllocation@@YAJPEAVDXGDEVICE@@PEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCddCreateAllocation(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        _DWORD *a11,
        _DWORD *a12,
        _QWORD *a13,
        _DWORD *a14)
{
  char v14; // bl
  __int64 v16; // rdi
  struct _KTHREAD **Current; // rax
  __int64 v18; // r14
  struct DXGDEVICE *v19; // rsi
  char *v20; // r15
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // edi
  int v25; // eax
  unsigned int v26; // r15d
  unsigned int v27; // ebx
  int v28; // ebx
  int StandardAllocation; // ebx
  int v30; // eax
  unsigned int v31; // edi
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v35; // r8
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  int v41; // eax
  int v42; // eax
  __int64 CurrentProcess; // rax
  __int64 v44; // rax
  struct DXGDEVICE *v46; // [rsp+58h] [rbp-A8h] BYREF
  int v47; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+68h] [rbp-98h]
  char v49; // [rsp+70h] [rbp-90h]
  _DWORD *v50; // [rsp+78h] [rbp-88h]
  struct DXGDEVICE *v51; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+88h] [rbp-78h] BYREF
  char v53; // [rsp+90h] [rbp-70h]
  __int64 v54; // [rsp+98h] [rbp-68h]
  __int64 v55; // [rsp+A0h] [rbp-60h]
  __int64 v56; // [rsp+A8h] [rbp-58h]
  _BYTE v57[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v58; // [rsp+B8h] [rbp-48h]
  char v59; // [rsp+C0h] [rbp-40h]
  _QWORD v60[54]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v61; // [rsp+280h] [rbp+180h] BYREF
  int v62; // [rsp+288h] [rbp+188h]
  int v63; // [rsp+28Ch] [rbp+18Ch]
  _QWORD *v64; // [rsp+290h] [rbp+190h] BYREF
  int v65; // [rsp+298h] [rbp+198h]
  int v66; // [rsp+29Ch] [rbp+19Ch]
  _DWORD v67[4]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v68; // [rsp+2B0h] [rbp+1B0h]
  _BYTE v69[8]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v70[8]; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int64 v71; // [rsp+2D0h] [rbp+1D0h]
  __int64 v72; // [rsp+2D8h] [rbp+1D8h]
  char v73; // [rsp+2E0h] [rbp+1E0h]
  __int64 v74; // [rsp+2E8h] [rbp+1E8h]
  _BYTE v75[64]; // [rsp+308h] [rbp+208h] BYREF
  struct DXGDEVICE *v76; // [rsp+348h] [rbp+248h]
  char v77; // [rsp+350h] [rbp+250h]

  v47 = -1;
  v14 = a3;
  v55 = a7;
  v56 = a8;
  v54 = a9;
  v50 = a11;
  v61 = a12;
  v64 = a13;
  v16 = (unsigned int)a1;
  v48 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v49 = 1;
    v47 = 3017;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3017);
    }
  }
  else
  {
    v49 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v47, 3017);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v18 = (__int64)Current;
  if ( Current )
  {
    v51 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v46, v16, Current, &v51);
    v19 = v51;
    if ( v51 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v52, v51);
      v20 = (char *)v19 + 16;
      v21 = *((_QWORD *)v19 + 2);
      v59 = 0;
      v58 = *(_QWORD *)(v21 + 16);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
      v22 = *(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL);
      v72 = v22;
      v73 = 0;
      v74 = 0LL;
      if ( v22 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v22 + 24));
        v71 = -1LL;
        v19 = v51;
      }
      COREACCESS::COREACCESS((COREACCESS *)v75, *(struct DXGADAPTER *const *)(*(_QWORD *)v20 + 16LL));
      v76 = v19;
      v77 = 0;
      v23 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v69, 0LL);
      v24 = v23;
      if ( v23 >= 0 )
      {
        memset(v60, 0, 424);
        v60[39] = v54;
        LODWORD(v60[40]) = a10;
        v25 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v20 + 16LL) + 2500LL);
        if ( (v25 & 4) == 0 && ((v25 & 0x10000000) == 0 || ((a6 - 6) & 0xFFFFFFFD) != 0) )
        {
          if ( a6 == 1 )
          {
            goto LABEL_26;
          }
          if ( a6 != 2 )
          {
            if ( a6 != 3 && a6 != 6 )
            {
              goto LABEL_27;
            }
LABEL_26:
            v31 = a4;
            v26 = a5;
            v66 = 0;
            LODWORD(v60[0]) |= 1u;
            v60[3] = &v64;
            LODWORD(v64) = a4;
            HIDWORD(v64) = a5;
            v65 = a2;
            LODWORD(v60[2]) = 2;
            StandardAllocation = DxgkpExpandStackAndCreateStandardAllocation(
                                   v19,
                                   (struct _D3DKM_CREATESTANDARDALLOCATION *)v60,
                                   (struct COREDEVICEACCESS *)v69);
            if ( StandardAllocation >= 0 )
            {
LABEL_27:
              if ( !LODWORD(v60[1]) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1187;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NULL != CreateStandardAlloc.hResource",
                  1187LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              *v50 = HIDWORD(v60[6]);
              COREACCESS::~COREACCESS((COREACCESS *)v75);
              COREACCESS::~COREACCESS((COREACCESS *)v70);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
              if ( v53 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v52 + 136));
                KeLeaveCriticalRegion();
              }
              if ( v46 && _InterlockedExchangeAdd64((volatile signed __int64 *)v46 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v46 + 2), v46);
              }
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
              if ( v49 )
              {
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v47);
                }
              }
              return 0LL;
            }
            goto LABEL_46;
          }
          v31 = a4;
          v26 = a5;
          v63 = 0;
          LODWORD(v60[0]) |= 2u;
          v60[3] = &v61;
          LODWORD(v61) = a4;
          HIDWORD(v61) = a5;
          v62 = a2;
          LODWORD(v60[2]) = 2;
          StandardAllocation = DxgkpExpandStackAndCreateStandardAllocation(
                                 v19,
                                 (struct _D3DKM_CREATESTANDARDALLOCATION *)v60,
                                 (struct COREDEVICEACCESS *)v69);
          if ( StandardAllocation >= 0 )
          {
            v41 = v63;
            if ( !v63 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1170;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"0 != StagingSurfaceData.Pitch",
                1170LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v41 = v63;
            }
LABEL_57:
            *a14 = v41;
            goto LABEL_27;
          }
LABEL_46:
          WdLogSingleEntry4(3LL, StandardAllocation, (__int64)v19, v31, v26);
          WdLogGlobalForLineNumber = 1181;
          COREACCESS::~COREACCESS((COREACCESS *)v75);
          COREACCESS::~COREACCESS((COREACCESS *)v70);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
          if ( v53 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v52 + 136));
            KeLeaveCriticalRegion();
          }
          if ( v46 && _InterlockedExchangeAdd64((volatile signed __int64 *)v46 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v46 + 2), v46);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
          if ( v49 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v47);
          }
          return (unsigned int)StandardAllocation;
        }
        v68 = 0LL;
        v26 = a5;
        v67[0] = a4;
        v60[3] = v67;
        v27 = v60[0] & 0xFFFFFFE7 | (8 * (v14 & 3));
        v67[1] = a5;
        v67[2] = a2;
        v67[3] = a6;
        LODWORD(v60[2]) = 4;
        LODWORD(v60[0]) = v27;
        switch ( a6 )
        {
          case 1:
            goto LABEL_15;
          case 2:
            v28 = v27 | 2;
            break;
          case 5:
            v28 = v27 | 4;
            v60[4] = v55;
            v60[5] = v56;
            break;
          case 6:
LABEL_15:
            v28 = v27 | 1;
            break;
          default:
            if ( (unsigned int)(a6 - 7) > 1 )
            {
LABEL_17:
              StandardAllocation = DxgkpExpandStackAndCreateStandardAllocation(
                                     v19,
                                     (struct _D3DKM_CREATESTANDARDALLOCATION *)v60,
                                     (struct COREDEVICEACCESS *)v69);
              if ( StandardAllocation < 0 )
              {
                v31 = a4;
                goto LABEL_46;
              }
              if ( a6 != 1 )
              {
                if ( a6 == 2 || a6 == 5 )
                {
                  v41 = HIDWORD(v68);
                  if ( !HIDWORD(v68) )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 1128;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"0 != GdiSurfaceData.Pitch",
                      1128LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    v41 = HIDWORD(v68);
                  }
                  goto LABEL_57;
                }
                if ( a6 != 6 )
                {
                  if ( a6 == 7 )
                  {
                    goto LABEL_23;
                  }
                  if ( a6 != 8 )
                  {
                    goto LABEL_27;
                  }
                }
                *v64 = v60[41];
                v42 = HIDWORD(v68);
                if ( !HIDWORD(v68) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 1116;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"0 != GdiSurfaceData.Pitch",
                    1116LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v42 = HIDWORD(v68);
                }
                *a14 = v42;
              }
LABEL_23:
              v30 = HIDWORD(v60[1]);
              if ( !HIDWORD(v60[1]) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1123;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NULL != CreateStandardAlloc.hGlobalShare",
                  1123LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v30 = HIDWORD(v60[1]);
              }
              *v61 = v30;
              goto LABEL_27;
            }
            v28 = v27 | 0x21;
            break;
        }
        LODWORD(v60[0]) = v28;
        goto LABEL_17;
      }
      WdLogSingleEntry3(4LL, v23, (__int64)v19, v18);
      WdLogGlobalForLineNumber = 1053;
      COREACCESS::~COREACCESS((COREACCESS *)v75);
      COREACCESS::~COREACCESS((COREACCESS *)v70);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
      if ( v53 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v52 + 136));
        KeLeaveCriticalRegion();
      }
      if ( v46 && _InterlockedExchangeAdd64((volatile signed __int64 *)v46 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v46 + 2), v46);
      }
    }
    else
    {
      v35 = v16;
      v36 = v16;
      v24 = -1073741811;
      WdLogSingleEntry3(2LL, -1073741811LL, v35, v18);
      WdLogGlobalForLineNumber = 1035;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v36,
        v18,
        0LL,
        0LL);
      if ( v46 && _InterlockedExchangeAdd64((volatile signed __int64 *)v46 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v46 + 2), v46);
      }
    }
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess();
    v24 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1026;
    v44 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v44,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
  if ( v49 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v47);
  }
  return v24;
}
