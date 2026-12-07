/*
 * XREFs of ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 * Callers:
 *     ?GetAvailableIndex@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_KPEAIPEAH@Z
 *     NtDxgkGetTrackedWorkloadStatistics
 *     NtDxgkUpdateTrackedWorkload
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Add@CumulativeStats@@QEAAXN@Z
 *     ?Add@RollingStats@@QEAAXN@Z
 *     ?Boost@TrackedWorkloadMonitor@@QEAAXPEAVRollingStats@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentEffectivePowerLevel@TrackedWorkloadMonitor@@QEAAIXZ
 *     ?QPCFromGPUTimestamp@DXGTRACKEDWORKLOAD@@IEAA_N_K00PEA_K@Z
 *     DxgkLock2Internal
 *     DxgkLogInternalTriageEvent
 *     DxgkUnlock2Internal
 *     McTemplateK0pxqqxxxdx_EtwWriteTransfer
 */

__int64 __fastcall DXGTRACKEDWORKLOAD::ProcessActiveInstancePairs(
        DXGTRACKEDWORKLOAD *this,
        struct DXGDEVICE *a2,
        struct COREDEVICEACCESS *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  __int64 v5; // r14
  unsigned __int64 *pData; // r15
  unsigned __int64 v10; // rsi
  unsigned int i; // r12d
  unsigned int *v12; // rbx
  unsigned __int64 v13; // rax
  struct DXGPROCESS *Current; // rax
  int v15; // eax
  __int64 v16; // rcx
  double v17; // xmm0_8
  __int64 v18; // rcx
  double v19; // xmm1_8
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  double v25; // xmm0_8
  __int64 v26; // rax
  double v27; // xmm6_8
  double v28; // xmm2_8
  double v29; // xmm0_8
  double v30; // xmm7_8
  char v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rdx
  int v34; // ecx
  struct DXGPROCESS *v35; // rax
  __int64 v36; // [rsp+30h] [rbp-89h]
  __int64 v37; // [rsp+38h] [rbp-81h]
  __int64 v38; // [rsp+58h] [rbp-61h]
  __int64 v39; // [rsp+68h] [rbp-51h] BYREF
  struct _D3DKMT_LOCK2 v40; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v41[80]; // [rsp+88h] [rbp-31h] BYREF
  unsigned __int64 v42; // [rsp+118h] [rbp+5Fh] BYREF
  struct COREDEVICEACCESS *v43; // [rsp+128h] [rbp+6Fh]
  unsigned __int64 v44; // [rsp+130h] [rbp+77h]

  v44 = a4;
  v43 = a3;
  LODWORD(v5) = 0;
  if ( !*((_QWORD *)this + 39) )
  {
    return 0LL;
  }
  v39 = 0LL;
  memset(&v40, 0, sizeof(v40));
  if ( a4 >= *((_QWORD *)this + 12) )
  {
    pData = a5;
    v10 = -1LL;
    for ( i = 0; ; ++i )
    {
      LODWORD(v43) = i;
      if ( i >= *((_DWORD *)this + 26) )
      {
        break;
      }
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v41, (struct _KTHREAD **)this + 5);
      v12 = (unsigned int *)(*((_QWORD *)this + 4) + 136LL * i);
      if ( *((_BYTE *)v12 + 32) && !*((_BYTE *)v12 + 104) )
      {
        v13 = *((_QWORD *)v12 + 2);
        if ( v13 <= v44 )
        {
          if ( !pData )
          {
            v40.hDevice = *((_DWORD *)a2 + 117);
            v40.hAllocation = *((_DWORD *)this + 21);
            Current = DXGPROCESS::GetCurrent();
            v15 = DxgkLock2Internal(a2, *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL), (__int64)Current, &v40);
            v5 = v15;
            if ( v15 < 0 )
            {
              WdLogSingleEntry2(2LL, (__int64)this, v15);
              WdLogGlobalForLineNumber = 1494;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"TrackedWorkload 0x%I64x: Unable to lock query result buffer, returning 0x%I64x",
                (__int64)this,
                v5,
                0LL,
                0LL,
                0LL);
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v41);
              return (unsigned int)v5;
            }
            pData = (unsigned __int64 *)v40.pData;
          }
          v16 = pData[v12[2]] - pData[*v12];
          if ( v16 < 0 )
          {
            v17 = (double)(int)(v16 & 1 | ((unsigned __int64)v16 >> 1))
                + (double)(int)(v16 & 1 | ((unsigned __int64)v16 >> 1));
          }
          else
          {
            v17 = (double)(int)v16;
          }
          v18 = *((_QWORD *)this + 39);
          if ( v18 < 0 )
          {
            v20 = *((_QWORD *)this + 39) & 1LL | (*((_QWORD *)this + 39) >> 1);
            v19 = (double)(int)v20 + (double)(int)v20;
          }
          else
          {
            v19 = (double)(int)v18;
          }
          *(double *)(*((_QWORD *)v12 + 16) + 16LL) = v17 / v19 * 1000.0 + *(double *)(*((_QWORD *)v12 + 16) + 16LL);
          if ( !*((_BYTE *)v12 + 12) )
          {
            v21 = *((_QWORD *)v12 + 6);
            v22 = *((_QWORD *)v12 + 5);
            v42 = 0LL;
            if ( DXGTRACKEDWORKLOAD::QPCFromGPUTimestamp(this, v22, v21, pData[v12[2]], &v42) )
            {
              v23 = *((_QWORD *)v12 + 3) - v42;
              v24 = *((_QWORD *)this + 40);
              if ( v24 < 0 )
              {
                v26 = *((_QWORD *)this + 40) & 1LL | (*((_QWORD *)this + 40) >> 1);
                v25 = (double)(int)v26 + (double)(int)v26;
              }
              else
              {
                v25 = (double)(int)v24;
              }
              v27 = (double)(int)v23 / v25 * 1000.0;
              if ( *((_BYTE *)v12 + 120) )
              {
                *((_QWORD *)this + 38) += v23 >> 63;
                CumulativeStats::Add((DXGTRACKEDWORKLOAD *)((char *)this + 192), v27);
              }
              RollingStats::Add((DXGTRACKEDWORKLOAD *)((char *)this + 120), *(double *)(*((_QWORD *)v12 + 16) + 16LL));
              v28 = DOUBLE_300_0;
              v29 = *(double *)(*((_QWORD *)v12 + 16) + 16LL) + v27;
              if ( v29 > 0.0 )
              {
                v28 = *(double *)(*((_QWORD *)v12 + 16) + 16LL) * 100.0 / v29;
              }
              v30 = fmin(300.0, fmax(5.0, v28));
              RollingStats::Add((DXGTRACKEDWORKLOAD *)((char *)this + 232), v30);
              if ( bTracingEnabled != v31 )
              {
                KeQueryPerformanceCounter(0LL);
                if ( v27 >= 0.0 )
                {
                  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
                  {
                    LODWORD(v38) = (int)v27;
                    LODWORD(v37) = (int)v30;
                    LODWORD(v36) = TrackedWorkloadMonitor::GetCurrentEffectivePowerLevel((DXGTRACKEDWORKLOAD *)((char *)this + 328));
                    McTemplateK0pxqqxxxdx_EtwWriteTransfer(
                      *((_QWORD *)v12 + 14),
                      &TrackedWorkloadDeadline,
                      (unsigned int)(int)v27,
                      this,
                      v33,
                      v36,
                      v37,
                      *((_QWORD *)v12 + 14),
                      *((_QWORD *)v12 + 3),
                      v42,
                      v38,
                      *((_QWORD *)this + 38),
                      v39,
                      *(_OWORD *)&v40.hDevice);
                  }
                }
                else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
                {
                  LODWORD(v38) = (int)v27;
                  LODWORD(v37) = (int)v30;
                  LODWORD(v36) = TrackedWorkloadMonitor::GetCurrentEffectivePowerLevel((DXGTRACKEDWORKLOAD *)((char *)this + 328));
                  McTemplateK0pxqqxxxdx_EtwWriteTransfer(
                    *((_QWORD *)v12 + 14),
                    &TrackedWorkloadDeadlineMissed,
                    (unsigned int)(int)v27,
                    this,
                    v32,
                    v36,
                    v37,
                    *((_QWORD *)v12 + 14),
                    *((_QWORD *)v12 + 3),
                    v42,
                    v38,
                    *((_QWORD *)this + 38),
                    v39,
                    *(_OWORD *)&v40.hDevice);
                }
              }
              if ( v27 < 0.0 )
              {
                TrackedWorkloadMonitor::Boost(
                  (DXGTRACKEDWORKLOAD *)((char *)this + 328),
                  (DXGTRACKEDWORKLOAD *)((char *)this + 232));
              }
              i = (unsigned int)v43;
            }
            **((_BYTE **)v12 + 16) = 0;
          }
          *(_BYTE *)(*v12 + *((_QWORD *)this + 11)) = 0;
          *(_BYTE *)(v12[2] + *((_QWORD *)this + 11)) = 0;
          *((_BYTE *)v12 + 32) = 0;
        }
        else
        {
          v10 = *((_QWORD *)this + 12);
          if ( v10 >= v13 )
          {
            v10 = *((_QWORD *)v12 + 2);
          }
        }
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v41);
    }
    if ( !pData
      || (v34 = *((_DWORD *)this + 21)) == 0
      || (LODWORD(v39) = *((_DWORD *)a2 + 117),
          HIDWORD(v39) = v34,
          v35 = DXGPROCESS::GetCurrent(),
          LODWORD(v5) = DxgkUnlock2Internal(a2, *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL), (__int64)v35, (__int64)&v39),
          (int)v5 >= 0) )
    {
      if ( v10 != -1LL )
      {
        *((_QWORD *)this + 12) = v10;
      }
    }
  }
  return (unsigned int)v5;
}
