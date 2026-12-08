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
        enum _MODE a2,
        int a3,
        enum _DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS a4,
        unsigned int a5,
        _DWORD *a6,
        volatile void *Address)
{
  __int64 v9; // r14
  char *v10; // r15
  int DeviceFromNameAndValidateDevice; // eax
  signed int PhysicalMonitorWrap; // ebx
  __int64 v13; // r8
  unsigned int v14; // edi
  unsigned int i; // ebx
  unsigned int v16; // eax
  unsigned __int64 v17; // rax
  SIZE_T v18; // rcx
  unsigned int v19; // r12d
  __int64 v20; // r13
  unsigned __int64 v21; // rax
  unsigned int v22; // ecx
  __int64 j; // rdx
  __int64 SessionState; // rax
  int v26; // eax
  __int64 (*v27)(void); // rax
  __int64 v28; // r9
  unsigned __int64 *v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 (*v32)(void); // rax
  int v33; // eax
  unsigned __int64 v34; // r12
  void (__fastcall *v35)(unsigned __int64); // rax
  int v36; // [rsp+34h] [rbp-A4h] BYREF
  int v37; // [rsp+38h] [rbp-A0h]
  int v38; // [rsp+3Ch] [rbp-9Ch]
  char *v39; // [rsp+40h] [rbp-98h]
  _BYTE v40[8]; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v41; // [rsp+50h] [rbp-88h]
  PVOID P; // [rsp+58h] [rbp-80h]
  struct tagGRAPHICS_DEVICE *v43; // [rsp+60h] [rbp-78h] BYREF
  struct _LUID v44; // [rsp+68h] [rbp-70h] BYREF
  unsigned int v45[4]; // [rsp+70h] [rbp-68h] BYREF
  int v46; // [rsp+80h] [rbp-58h]
  char *v47; // [rsp+88h] [rbp-50h]
  __int128 v48; // [rsp+90h] [rbp-48h] BYREF
  int v49; // [rsp+A0h] [rbp-38h]

  WdLogSingleEntry4(4LL, (__int64)a1, a3, a4, a5);
  WdLogGlobalForLineNumber = 27641;
  v9 = 0LL;
  v37 = 0;
  v10 = 0LL;
  v39 = 0LL;
  v43 = 0LL;
  DeviceFromNameAndValidateDevice = DrvGetDeviceFromNameAndValidateDevice(a1, a2, &v43);
  PhysicalMonitorWrap = DeviceFromNameAndValidateDevice;
  if ( DeviceFromNameAndValidateDevice < 0 )
  {
    WdLogSingleEntry1(5LL, DeviceFromNameAndValidateDevice);
    WdLogGlobalForLineNumber = 27651;
    return (unsigned int)PhysicalMonitorWrap;
  }
  v41 = 0;
  P = 0LL;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v40, v43);
  v14 = 0;
  for ( i = 0; i < v41; ++i )
  {
    v48 = 0LL;
    v49 = 0;
    EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v40, i, (struct tagVIDEO_MONITOR_DEVICE *)&v48);
    v16 = v14 + 1;
    if ( (v48 & 1) == 0 )
    {
      v16 = v14;
    }
    v14 = v16;
  }
  if ( !v14 )
  {
    PhysicalMonitorWrap = -1071774235;
    goto LABEL_43;
  }
  if ( a5 < v14 )
  {
    PhysicalMonitorWrap = -1071774234;
    goto LABEL_43;
  }
  v17 = 8LL * v14;
  v18 = 0xFFFFFFFFLL;
  if ( v17 <= 0xFFFFFFFF )
  {
    v18 = (unsigned int)v17;
  }
  PhysicalMonitorWrap = v17 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v17 <= 0xFFFFFFFF )
  {
    v10 = (char *)PALLOCMEM(v18, 1986291527LL, v13);
    v39 = v10;
    v47 = v10;
    if ( v10 )
    {
      v19 = 0;
      v20 = 0LL;
      while ( 1 )
      {
        if ( v19 >= v41 )
        {
          v21 = 8LL * a5;
          v22 = -1;
          if ( v21 <= 0xFFFFFFFF )
          {
            v22 = 8 * a5;
          }
          PhysicalMonitorWrap = v21 > 0xFFFFFFFF ? 0xC0000095 : 0;
          if ( v21 <= 0xFFFFFFFF )
          {
            ProbeForWrite(Address, v22, 8u);
            ProbeForWrite(a6, 4uLL, 4u);
            if ( (unsigned int)v9 > a5 )
            {
              PhysicalMonitorWrap = -1071774234;
            }
            else
            {
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v38 = j;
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
        *(_OWORD *)v45 = 0LL;
        v46 = 0;
        EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v40, v19, (struct tagVIDEO_MONITOR_DEVICE *)v45);
        v44 = *(struct _LUID *)&v45[2];
        if ( (v45[0] & 1) != 0 )
        {
          if ( (_DWORD)v9 == v14 )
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
            v27 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(1LL) + 24) + 1024LL);
            if ( v27 )
            {
              PhysicalMonitorWrap = v27();
            }
            else
            {
              PhysicalMonitorWrap = -1073741637;
            }
            if ( PhysicalMonitorWrap < 0 )
            {
              goto LABEL_43;
            }
            PhysicalMonitorWrap = CreatePhysicalMonitorWrap((__int64)&v44, v45[1], (__int64)&v10[8 * v20], v28);
            if ( PhysicalMonitorWrap < 0 )
            {
              goto LABEL_43;
            }
LABEL_34:
            v20 = (unsigned int)(v20 + 1);
            v9 = (unsigned int)(v9 + 1);
            v37 = v9;
            goto LABEL_35;
          }
          v36 = 0;
          SessionState = W32GetSessionState(0LL);
          v26 = COPM::CreateProtectedOutput(
                  *(void ***)(*(_QWORD *)(SessionState + 88) + 3648LL),
                  a4,
                  &v44,
                  v45[1],
                  (void **)&v10[8 * v20],
                  &v36);
          PhysicalMonitorWrap = 0;
          if ( v26 < 0 )
          {
            PhysicalMonitorWrap = v26;
          }
          if ( PhysicalMonitorWrap < 0 )
          {
            goto LABEL_43;
          }
          if ( !v36 )
          {
            goto LABEL_34;
          }
        }
LABEL_35:
        ++v19;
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
        v29 = (unsigned __int64 *)v10;
        do
        {
          OPMDestroyProtectedOutput(*v29);
          if ( a3 )
          {
            if ( a3 == 1 )
            {
              v31 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v30) + 24);
              v32 = *(__int64 (**)(void))(v31 + 1040);
              v33 = v32 ? v32() : -1073741637;
              if ( v33 >= 0 )
              {
                v34 = *v29;
                v35 = *(void (__fastcall **)(unsigned __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31) + 24)
                                                              + 1048LL);
                if ( v35 )
                {
                  v35(v34);
                }
              }
            }
          }
          else
          {
            OPMDestroyProtectedOutput(*v29);
          }
          ++v29;
          --v9;
        }
        while ( v9 );
        v10 = v39;
      }
      GreDeleteFastMutex(v10);
    }
    WdLogSingleEntry1(5LL, PhysicalMonitorWrap);
    WdLogGlobalForLineNumber = 27819;
    EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v40);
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
