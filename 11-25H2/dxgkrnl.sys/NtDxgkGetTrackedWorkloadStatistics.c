/*
 * XREFs of NtDxgkGetTrackedWorkloadStatistics
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGTRACKEDWORKLOADBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetTrackedWorkloadUserStatistics@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAU_D3DKMT_GETTRACKEDWORKLOADSTATISTICS@@@Z
 *     ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 *     ?ReportStats@DXGTRACKEDWORKLOAD@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkGetTrackedWorkloadStatistics(struct DXGDEVICE *a1)
{
  unsigned int *v2; // rax
  size_t v3; // r8
  const volatile void *v5; // rdx
  struct _KTHREAD **Current; // rax
  DXGTRACKEDWORKLOAD *v7; // rbx
  __int64 v8; // rdi
  struct DXGDEVICE *v9; // r14
  __int64 v10; // r9
  int v11; // eax
  struct COREDEVICEACCESS *v12; // r8
  unsigned __int64 *v13; // rax
  struct DXGDEVICE *v14; // rdx
  volatile void *v15; // rcx
  volatile void *v16; // rcx
  volatile void *v17; // rcx
  struct DXGDEVICE *v18; // [rsp+50h] [rbp-348h] BYREF
  DXGTRACKEDWORKLOAD *v19[2]; // [rsp+58h] [rbp-340h] BYREF
  DXGTRACKEDWORKLOAD *v20; // [rsp+68h] [rbp-330h] BYREF
  _BYTE v21[16]; // [rsp+70h] [rbp-328h] BYREF
  _BYTE Destination[592]; // [rsp+80h] [rbp-318h] BYREF
  _BYTE v23[160]; // [rsp+2D0h] [rbp-C8h] BYREF

  v18 = a1;
  memset(Destination, 0, sizeof(Destination));
  v2 = (unsigned int *)a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (unsigned int *)MmUserProbeAddress;
  }
  v3 = *v2;
  if ( (unsigned int)v3 >= 0x250 )
  {
    if ( (unsigned int)v3 > 0x250 )
    {
      v3 = 592LL;
    }
    v5 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v5 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v5, v3);
    v18 = 0LL;
    v20 = 0LL;
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE(
      (DXGTRACKEDWORKLOADBYHANDLE *)v19,
      *(unsigned int *)&Destination[4],
      Current,
      &v20,
      &v18);
    v7 = v20;
    if ( v20 )
    {
      v9 = v18;
      DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v21, v18);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v23, (__int64)v9, 0, v10, 0);
      v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v23, 0LL);
      v8 = v11;
      if ( v11 >= 0 )
      {
        v13 = (unsigned __int64 *)&Destination[16];
        if ( *((_DWORD *)v7 + 21) )
        {
          v13 = 0LL;
        }
        LODWORD(v8) = DXGTRACKEDWORKLOAD::ProcessActiveInstancePairs(
                        v7,
                        v9,
                        v12,
                        *(unsigned __int64 *)&Destination[8],
                        v13);
        if ( (int)v8 >= 0 )
        {
          LODWORD(v8) = DXGTRACKEDWORKLOAD::GetTrackedWorkloadUserStatistics(
                          v7,
                          v14,
                          (struct _D3DKMT_GETTRACKEDWORKLOADSTATISTICS *)Destination);
          if ( (int)v8 >= 0 )
          {
            DXGTRACKEDWORKLOAD::ReportStats(v7);
            v15 = (char *)a1 + 536;
            if ( (unsigned __int64)a1 + 536 >= MmUserProbeAddress )
            {
              v15 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v15, &Destination[536], 0x28uLL);
            v16 = (char *)a1 + 576;
            if ( (unsigned __int64)a1 + 576 >= MmUserProbeAddress )
            {
              v16 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v16, &Destination[576], 8uLL);
            v17 = (char *)a1 + 584;
            if ( (unsigned __int64)a1 + 584 >= MmUserProbeAddress )
            {
              v17 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v17, &Destination[584], 4uLL);
          }
        }
      }
      else
      {
        WdLogSingleEntry2(2LL, (__int64)v9, v11);
        WdLogGlobalForLineNumber = 754;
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
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v23);
      DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v21);
    }
    else
    {
      LODWORD(v8) = -1073741811;
    }
    DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v19);
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 716;
    return 3221225485LL;
  }
}
