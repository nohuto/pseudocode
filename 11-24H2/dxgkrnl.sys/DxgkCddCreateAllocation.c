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
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r14
  struct DXGDEVICE *v21; // rsi
  char *v22; // r15
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // edi
  int v27; // eax
  unsigned int v28; // r15d
  unsigned int v29; // ebx
  int v30; // ebx
  int StandardAllocation; // ebx
  int v32; // eax
  unsigned int v33; // edi
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v37; // r8
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  int v43; // eax
  int v44; // eax
  __int64 CurrentProcess; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  struct DXGDEVICE *v50; // [rsp+58h] [rbp-A8h] BYREF
  int v51; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v52; // [rsp+68h] [rbp-98h]
  char v53; // [rsp+70h] [rbp-90h]
  _DWORD *v54; // [rsp+78h] [rbp-88h]
  struct DXGDEVICE *v55; // [rsp+80h] [rbp-80h] BYREF
  __int64 v56; // [rsp+88h] [rbp-78h] BYREF
  char v57; // [rsp+90h] [rbp-70h]
  __int64 v58; // [rsp+98h] [rbp-68h]
  __int64 v59; // [rsp+A0h] [rbp-60h]
  __int64 v60; // [rsp+A8h] [rbp-58h]
  _BYTE v61[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v62; // [rsp+B8h] [rbp-48h]
  char v63; // [rsp+C0h] [rbp-40h]
  _QWORD v64[54]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v65; // [rsp+280h] [rbp+180h] BYREF
  int v66; // [rsp+288h] [rbp+188h]
  int v67; // [rsp+28Ch] [rbp+18Ch]
  _QWORD *v68; // [rsp+290h] [rbp+190h] BYREF
  int v69; // [rsp+298h] [rbp+198h]
  int v70; // [rsp+29Ch] [rbp+19Ch]
  _DWORD v71[4]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v72; // [rsp+2B0h] [rbp+1B0h]
  _BYTE v73[8]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v74[8]; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int64 v75; // [rsp+2D0h] [rbp+1D0h]
  __int64 v76; // [rsp+2D8h] [rbp+1D8h]
  char v77; // [rsp+2E0h] [rbp+1E0h]
  __int64 v78; // [rsp+2E8h] [rbp+1E8h]
  _BYTE v79[64]; // [rsp+308h] [rbp+208h] BYREF
  struct DXGDEVICE *v80; // [rsp+348h] [rbp+248h]
  char v81; // [rsp+350h] [rbp+250h]

  v51 = -1;
  v14 = a3;
  v59 = a7;
  v60 = a8;
  v58 = a9;
  v54 = a11;
  v65 = a12;
  v68 = a13;
  v16 = (unsigned int)a1;
  v52 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v53 = 1;
    v51 = 3017;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3017);
    }
  }
  else
  {
    v53 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v51, 3017);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v20 = (__int64)Current;
  if ( Current )
  {
    v55 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v50, v16, Current, &v55);
    v21 = v55;
    if ( v55 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v56, v55);
      v22 = (char *)v21 + 16;
      v23 = *((_QWORD *)v21 + 2);
      v63 = 0;
      v62 = *(_QWORD *)(v23 + 16);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v61);
      v24 = *(_QWORD *)(*((_QWORD *)v21 + 2) + 16LL);
      v76 = v24;
      v77 = 0;
      v78 = 0LL;
      if ( v24 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v24 + 24));
        v75 = -1LL;
        v21 = v55;
      }
      COREACCESS::COREACCESS((COREACCESS *)v79, *(struct DXGADAPTER *const *)(*(_QWORD *)v22 + 16LL));
      v80 = v21;
      v81 = 0;
      v25 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v73, 0LL);
      v26 = v25;
      if ( v25 >= 0 )
      {
        memset(v64, 0, 424);
        v64[39] = v58;
        LODWORD(v64[40]) = a10;
        v27 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v22 + 16LL) + 2500LL);
        if ( (v27 & 4) == 0 && ((v27 & 0x10000000) == 0 || ((a6 - 6) & 0xFFFFFFFD) != 0) )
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
            v33 = a4;
            v28 = a5;
            v70 = 0;
            LODWORD(v64[0]) |= 1u;
            v64[3] = &v68;
            v68 = (_QWORD *)__PAIR64__(a5, a4);
            v69 = a2;
            LODWORD(v64[2]) = 2;
            StandardAllocation = DxgkpExpandStackAndCreateStandardAllocation(
                                   v21,
                                   (struct _D3DKM_CREATESTANDARDALLOCATION *)v64,
                                   (struct COREDEVICEACCESS *)v73);
            if ( StandardAllocation >= 0 )
            {
LABEL_27:
              if ( !LODWORD(v64[1]) )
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
              *v54 = HIDWORD(v64[6]);
              COREACCESS::~COREACCESS((COREACCESS *)v79);
              COREACCESS::~COREACCESS((COREACCESS *)v74);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v61);
              if ( v57 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v56 + 136));
                KeLeaveCriticalRegion();
              }
              if ( v50 && _InterlockedExchangeAdd64((volatile signed __int64 *)v50 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v50 + 2), v50);
              }
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
              if ( v53 )
              {
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v51);
                }
              }
              return 0LL;
            }
            goto LABEL_46;
          }
          v33 = a4;
          v28 = a5;
          v67 = 0;
          LODWORD(v64[0]) |= 2u;
          v64[3] = &v65;
          v65 = (_DWORD *)__PAIR64__(a5, a4);
          v66 = a2;
          LODWORD(v64[2]) = 2;
          StandardAllocation = DxgkpExpandStackAndCreateStandardAllocation(
                                 v21,
                                 (struct _D3DKM_CREATESTANDARDALLOCATION *)v64,
                                 (struct COREDEVICEACCESS *)v73);
          if ( StandardAllocation >= 0 )
          {
            v43 = v67;
            if ( !v67 )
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
              v43 = v67;
            }
LABEL_57:
            *a14 = v43;
            goto LABEL_27;
          }
LABEL_46:
          WdLogSingleEntry4(3LL, StandardAllocation, (__int64)v21, v33, v28);
          WdLogGlobalForLineNumber = 1181;
          COREACCESS::~COREACCESS((COREACCESS *)v79);
          COREACCESS::~COREACCESS((COREACCESS *)v74);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v61);
          if ( v57 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v56 + 136));
            KeLeaveCriticalRegion();
          }
          if ( v50 && _InterlockedExchangeAdd64((volatile signed __int64 *)v50 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v50 + 2), v50);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
          if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v51);
          }
          return (unsigned int)StandardAllocation;
        }
        v72 = 0LL;
        v28 = a5;
        v71[0] = a4;
        v64[3] = v71;
        v29 = v64[0] & 0xFFFFFFE7 | (8 * (v14 & 3));
        v71[1] = a5;
        v71[2] = a2;
        v71[3] = a6;
        LODWORD(v64[2]) = 4;
        LODWORD(v64[0]) = v29;
        switch ( a6 )
        {
          case 1:
            goto LABEL_15;
          case 2:
            v30 = v29 | 2;
            break;
          case 5:
            v30 = v29 | 4;
            v64[4] = v59;
            v64[5] = v60;
            break;
          case 6:
LABEL_15:
            v30 = v29 | 1;
            break;
          default:
            if ( (unsigned int)(a6 - 7) > 1 )
            {
LABEL_17:
              StandardAllocation = DxgkpExpandStackAndCreateStandardAllocation(
                                     v21,
                                     (struct _D3DKM_CREATESTANDARDALLOCATION *)v64,
                                     (struct COREDEVICEACCESS *)v73);
              if ( StandardAllocation < 0 )
              {
                v33 = a4;
                goto LABEL_46;
              }
              if ( a6 != 1 )
              {
                if ( a6 == 2 || a6 == 5 )
                {
                  v43 = HIDWORD(v72);
                  if ( !HIDWORD(v72) )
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
                    v43 = HIDWORD(v72);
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
                *v68 = v64[41];
                v44 = HIDWORD(v72);
                if ( !HIDWORD(v72) )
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
                  v44 = HIDWORD(v72);
                }
                *a14 = v44;
              }
LABEL_23:
              v32 = HIDWORD(v64[1]);
              if ( !HIDWORD(v64[1]) )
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
                v32 = HIDWORD(v64[1]);
              }
              *v65 = v32;
              goto LABEL_27;
            }
            v30 = v29 | 0x21;
            break;
        }
        LODWORD(v64[0]) = v30;
        goto LABEL_17;
      }
      WdLogSingleEntry3(4LL, v25, (__int64)v21, v20);
      WdLogGlobalForLineNumber = 1053;
      COREACCESS::~COREACCESS((COREACCESS *)v79);
      COREACCESS::~COREACCESS((COREACCESS *)v74);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v61);
      if ( v57 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v56 + 136));
        KeLeaveCriticalRegion();
      }
      if ( v50 && _InterlockedExchangeAdd64((volatile signed __int64 *)v50 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v50 + 2), v50);
      }
    }
    else
    {
      v37 = v16;
      v38 = v16;
      v26 = -1073741811;
      WdLogSingleEntry3(2LL, -1073741811LL, v37, v20);
      WdLogGlobalForLineNumber = 1035;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v38,
        v20,
        0LL,
        0LL);
      if ( v50 && _InterlockedExchangeAdd64((volatile signed __int64 *)v50 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v50 + 2), v50);
      }
    }
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v19, v18);
    v26 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1026;
    v48 = PsGetCurrentProcess(v47, v46);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v48,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
  if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v51);
  }
  return v26;
}
