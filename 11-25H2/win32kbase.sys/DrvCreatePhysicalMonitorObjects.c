/*
 * XREFs of DrvCreatePhysicalMonitorObjects
 * Callers:
 *     NtGdiCreateOPMProtectedOutputs
 * Callees:
 *     ??1EnsureMonitorDevices@@QEAA@XZ
 *     ?CreateProtectedOutput@COPM@@QEAAJW4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@AEAU_LUID@@KPEAPEAXPEAH@Z
 *     ?DrvGetDeviceFromNameAndValidateDevice@@YAJPEAU_UNICODE_STRING@@W4_MODE@@PEAPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?OPMDestroyProtectedOutput@@YAJPEAX@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     _guard_dispatch_icall
 *     CreatePhysicalMonitorWrap
 *     GreDeleteFastMutex
 *     PALLOCMEM
 */

__int64 __fastcall DrvCreatePhysicalMonitorObjects(
        struct _UNICODE_STRING *a1,
        unsigned int a2,
        int a3,
        enum _DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS a4,
        unsigned int a5,
        _DWORD *a6,
        volatile void *Address)
{
  __int64 v9; // r14
  char *v10; // r15
  __int64 v11; // r9
  int DeviceFromNameAndValidateDevice; // eax
  signed int PhysicalMonitorWrap; // ebx
  __int64 j; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // edi
  unsigned int i; // ebx
  unsigned int v19; // eax
  unsigned __int64 v20; // rax
  SIZE_T v21; // rcx
  unsigned int v22; // r12d
  __int64 v23; // r13
  unsigned __int64 v24; // rax
  unsigned int v25; // ecx
  __int64 SessionState; // rax
  int v28; // eax
  __int64 (*v29)(void); // rax
  unsigned __int64 *v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 (*v33)(void); // rax
  int v34; // eax
  unsigned __int64 v35; // r12
  void (__fastcall *v36)(unsigned __int64); // rax
  int v37; // [rsp+34h] [rbp-A4h] BYREF
  int v38; // [rsp+38h] [rbp-A0h]
  int v39; // [rsp+3Ch] [rbp-9Ch]
  char *v40; // [rsp+40h] [rbp-98h]
  _BYTE v41[8]; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v42; // [rsp+50h] [rbp-88h]
  PVOID P; // [rsp+58h] [rbp-80h]
  struct tagGRAPHICS_DEVICE *v44; // [rsp+60h] [rbp-78h] BYREF
  struct _LUID v45; // [rsp+68h] [rbp-70h] BYREF
  unsigned int v46[4]; // [rsp+70h] [rbp-68h] BYREF
  int v47; // [rsp+80h] [rbp-58h]
  char *v48; // [rsp+88h] [rbp-50h]
  __int128 v49; // [rsp+90h] [rbp-48h] BYREF
  int v50; // [rsp+A0h] [rbp-38h]

  WdLogSingleEntry4(4LL, (__int64)a1, a3, a4, a5);
  WdLogGlobalForLineNumber = 27641;
  v9 = 0LL;
  v38 = 0;
  v10 = 0LL;
  v40 = 0LL;
  v44 = 0LL;
  DeviceFromNameAndValidateDevice = DrvGetDeviceFromNameAndValidateDevice(a1, a2, &v44, v11);
  PhysicalMonitorWrap = DeviceFromNameAndValidateDevice;
  if ( DeviceFromNameAndValidateDevice < 0 )
  {
    WdLogSingleEntry1(5LL, DeviceFromNameAndValidateDevice);
    WdLogGlobalForLineNumber = 27651;
    return (unsigned int)PhysicalMonitorWrap;
  }
  v42 = 0;
  P = 0LL;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v41, v44);
  v17 = 0;
  for ( i = 0; i < v42; ++i )
  {
    v49 = 0LL;
    v50 = 0;
    EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v41, i, (struct tagVIDEO_MONITOR_DEVICE *)&v49);
    v19 = v17 + 1;
    if ( (v49 & 1) == 0 )
    {
      v19 = v17;
    }
    v17 = v19;
  }
  if ( !v17 )
  {
    PhysicalMonitorWrap = -1071774235;
    goto LABEL_43;
  }
  if ( a5 < v17 )
  {
    PhysicalMonitorWrap = -1071774234;
    goto LABEL_43;
  }
  v20 = 8LL * v17;
  j = 0xFFFFFFFFLL;
  v21 = 0xFFFFFFFFLL;
  if ( v20 <= 0xFFFFFFFF )
  {
    v21 = (unsigned int)v20;
  }
  PhysicalMonitorWrap = v20 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v20 <= 0xFFFFFFFF )
  {
    v10 = (char *)PALLOCMEM(v21, 1986291527LL, v15);
    v40 = v10;
    v48 = v10;
    if ( v10 )
    {
      v22 = 0;
      v23 = 0LL;
      while ( 1 )
      {
        if ( v22 >= v42 )
        {
          v24 = 8LL * a5;
          j = 0xFFFFFFFFLL;
          v25 = -1;
          if ( v24 <= 0xFFFFFFFF )
          {
            v25 = 8 * a5;
          }
          PhysicalMonitorWrap = v24 > 0xFFFFFFFF ? 0xC0000095 : 0;
          if ( v24 <= 0xFFFFFFFF )
          {
            ProbeForWrite(Address, v25, 8u);
            ProbeForWrite(a6, 4uLL, 4u);
            if ( (unsigned int)v9 > a5 )
            {
              PhysicalMonitorWrap = -1071774234;
            }
            else
            {
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v39 = j;
                if ( (unsigned int)j >= (unsigned int)v9 )
                {
                  break;
                }
                *((_QWORD *)Address + j) = *(_QWORD *)&v10[8 * j];
              }
              *a6 = v9;
            }
          }
          goto LABEL_23;
        }
        *(_OWORD *)v46 = 0LL;
        v47 = 0;
        EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v41, v22, (struct tagVIDEO_MONITOR_DEVICE *)v46);
        v15 = *(_QWORD *)&v46[2];
        v45 = *(struct _LUID *)&v46[2];
        if ( (v46[0] & 1) != 0 )
        {
          if ( (_DWORD)v9 == v17 )
          {
            goto LABEL_52;
          }
          if ( a3 )
          {
            if ( a3 != 1 )
            {
LABEL_52:
              PhysicalMonitorWrap = -1071774233;
              goto LABEL_43;
            }
            v29 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(1LL, j, *(_QWORD *)&v46[2], v16) + 24)
                                      + 1024LL);
            if ( v29 )
            {
              PhysicalMonitorWrap = v29();
            }
            else
            {
              PhysicalMonitorWrap = -1073741637;
            }
            if ( PhysicalMonitorWrap < 0 )
            {
              goto LABEL_43;
            }
            PhysicalMonitorWrap = CreatePhysicalMonitorWrap((__int64)&v45, v46[1], (__int64)&v10[8 * v23], v16);
            if ( PhysicalMonitorWrap < 0 )
            {
              goto LABEL_43;
            }
LABEL_34:
            v23 = (unsigned int)(v23 + 1);
            v9 = (unsigned int)(v9 + 1);
            v38 = v9;
            goto LABEL_35;
          }
          v37 = 0;
          SessionState = W32GetSessionState(0LL, j, *(_QWORD *)&v46[2], v16);
          v28 = COPM::CreateProtectedOutput(
                  *(void ***)(*(_QWORD *)(SessionState + 88) + 3648LL),
                  a4,
                  &v45,
                  v46[1],
                  (void **)&v10[8 * v23],
                  &v37);
          PhysicalMonitorWrap = 0;
          if ( v28 < 0 )
          {
            PhysicalMonitorWrap = v28;
          }
          if ( PhysicalMonitorWrap < 0 )
          {
            goto LABEL_43;
          }
          if ( !v37 )
          {
            goto LABEL_34;
          }
        }
LABEL_35:
        ++v22;
      }
    }
    PhysicalMonitorWrap = -1073741801;
    goto LABEL_43;
  }
LABEL_23:
  if ( PhysicalMonitorWrap < 0 )
  {
LABEL_43:
    if ( v10 )
    {
      if ( (_DWORD)v9 )
      {
        v30 = (unsigned __int64 *)v10;
        do
        {
          OPMDestroyProtectedOutput(*v30, j, v15, v16);
          if ( a3 )
          {
            if ( a3 == 1 )
            {
              v32 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v31, j, v15, v16) + 24);
              v33 = *(__int64 (**)(void))(v32 + 1040);
              v34 = v33 ? v33() : -1073741637;
              if ( v34 >= 0 )
              {
                v35 = *v30;
                j = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v32, j, v15, v16) + 24);
                v36 = *(void (__fastcall **)(unsigned __int64))(j + 1048);
                if ( v36 )
                {
                  v36(v35);
                }
              }
            }
          }
          else
          {
            OPMDestroyProtectedOutput(*v30, j, v15, v16);
          }
          ++v30;
          --v9;
        }
        while ( v9 );
        v10 = v40;
      }
      GreDeleteFastMutex(v10);
    }
    WdLogSingleEntry1(5LL, PhysicalMonitorWrap);
    WdLogGlobalForLineNumber = 27819;
    EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v41);
    return (unsigned int)PhysicalMonitorWrap;
  }
  GreDeleteFastMutex(v10);
  WdLogSingleEntry0(5LL);
  WdLogGlobalForLineNumber = 27825;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 0LL;
}
