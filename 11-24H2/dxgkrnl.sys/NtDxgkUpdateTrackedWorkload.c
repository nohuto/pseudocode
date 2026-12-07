/*
 * XREFs of NtDxgkUpdateTrackedWorkload
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGTRACKEDWORKLOADBYHANDLE@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 *     ?ReportStats@DXGTRACKEDWORKLOAD@@QEAAXXZ
 *     ?UpdateTrackedWorkload@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEBU_D3DKMT_UPDATETRACKEDWORKLOAD@@_K@Z
 *     __security_check_cookie
 *     DxgkGetDeviceStateInternal
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkUpdateTrackedWorkload(struct DXGDEVICE *a1)
{
  unsigned int *v2; // rax
  size_t v3; // r8
  const volatile void *v5; // rdx
  struct _KTHREAD **Current; // rax
  DXGTRACKEDWORKLOAD *v7; // rbx
  __int64 v8; // rdi
  struct DXGDEVICE *v9; // rsi
  __int64 v10; // r9
  int v11; // eax
  struct COREDEVICEACCESS *v12; // r8
  unsigned __int64 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // r15
  int DeviceStateInternal; // eax
  struct DXGDEVICE *v18; // rdx
  int v19; // eax
  volatile void *v20; // rcx
  DXGTRACKEDWORKLOAD *v21[2]; // [rsp+50h] [rbp-468h] BYREF
  int Source; // [rsp+60h] [rbp-458h] BYREF
  _BYTE v23[16]; // [rsp+68h] [rbp-450h] BYREF
  DXGTRACKEDWORKLOAD *v24; // [rsp+78h] [rbp-440h] BYREF
  struct DXGDEVICE *v25[2]; // [rsp+80h] [rbp-438h] BYREF
  struct DXGDEVICE *v26; // [rsp+90h] [rbp-428h] BYREF
  int v27; // [rsp+98h] [rbp-420h]
  _BYTE v28[24]; // [rsp+A0h] [rbp-418h] BYREF
  _OWORD v29[2]; // [rsp+B8h] [rbp-400h] BYREF
  __int128 v30; // [rsp+D8h] [rbp-3E0h]
  __int64 v31; // [rsp+E8h] [rbp-3D0h]
  _BYTE Destination[600]; // [rsp+F0h] [rbp-3C8h] BYREF
  _BYTE v33[160]; // [rsp+350h] [rbp-168h] BYREF
  _BYTE v34[160]; // [rsp+3F0h] [rbp-C8h] BYREF

  v25[1] = a1;
  memset(Destination, 0, sizeof(Destination));
  v2 = (unsigned int *)a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (unsigned int *)MmUserProbeAddress;
  }
  v3 = *v2;
  if ( (unsigned int)v3 < 0x258 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 586;
    return 3221225485LL;
  }
  if ( (unsigned int)v3 > 0x258 )
  {
    v3 = 600LL;
  }
  v5 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v5 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v5, v3);
  v25[0] = 0LL;
  v24 = 0LL;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE(
    (DXGTRACKEDWORKLOADBYHANDLE *)v21,
    *(unsigned int *)&Destination[4],
    Current,
    &v24,
    v25);
  v7 = v24;
  if ( v24 )
  {
    v9 = v25[0];
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v23,
      v25[0]);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v28,
      *(struct DXGADAPTER **)(*((_QWORD *)v9 + 2) + 16LL),
      1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v33, (__int64)v9, 0, v10, 0);
    v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v33, 0LL);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v13 = (unsigned __int64 *)&Destination[80];
      if ( *((_DWORD *)v7 + 21) )
      {
        v13 = 0LL;
      }
      LODWORD(v8) = DXGTRACKEDWORKLOAD::ProcessActiveInstancePairs(
                      v7,
                      v9,
                      v12,
                      *(unsigned __int64 *)&Destination[48],
                      v13);
      if ( (int)v8 < 0 )
      {
        goto LABEL_14;
      }
      v16 = 0LL;
      if ( *((_DWORD *)v7 + 286) == 1 )
      {
        memset(v29, 0, sizeof(v29));
        v30 = 0LL;
        v31 = 0LL;
        LODWORD(v29[0]) = *((_DWORD *)v9 + 117);
        DWORD1(v29[0]) = 4;
        DeviceStateInternal = DxgkGetDeviceStateInternal((ULONG64)v29, 0, v14);
        LODWORD(v8) = DeviceStateInternal;
        if ( DeviceStateInternal < 0 )
        {
          WdLogSingleEntry1(3LL, DeviceStateInternal);
          WdLogGlobalForLineNumber = 649;
          goto LABEL_14;
        }
        v16 = (unsigned int)(v30 + 1);
      }
      v26 = v9;
      v27 = 0;
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v34, (__int64)v9, 0, v15, 0);
      if ( *((_DWORD *)v7 + 286) == 1
        && (DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v26),
            v19 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v34, 0LL),
            v8 = v19,
            v19 < 0) )
      {
        WdLogSingleEntry2(2LL, (__int64)v9, v19);
        WdLogGlobalForLineNumber = 666;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Failed to acquire device access, returning 0x%I64x",
          (__int64)v9,
          v8,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        LODWORD(v8) = DXGTRACKEDWORKLOAD::UpdateTrackedWorkload(
                        v7,
                        v18,
                        (const struct _D3DKMT_UPDATETRACKEDWORKLOAD *)Destination,
                        v16);
        if ( (int)v8 >= 0 )
        {
          DXGTRACKEDWORKLOAD::ReportStats(v7);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v34);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v26);
          Source = 1;
          v20 = (char *)a1 + 592;
          if ( (unsigned __int64)a1 + 592 >= MmUserProbeAddress )
          {
            v20 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v20, &Source, 4uLL);
          goto LABEL_14;
        }
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v34);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v26);
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)v9, v11);
      WdLogGlobalForLineNumber = 624;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Failed to acquire device access, returning 0x%I64x",
        (__int64)v9,
        v8,
        0LL,
        0LL,
        0LL);
    }
LABEL_14:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v33);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v28);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v23);
    goto LABEL_11;
  }
  LODWORD(v8) = -1073741811;
LABEL_11:
  DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v21);
  return (unsigned int)v8;
}
