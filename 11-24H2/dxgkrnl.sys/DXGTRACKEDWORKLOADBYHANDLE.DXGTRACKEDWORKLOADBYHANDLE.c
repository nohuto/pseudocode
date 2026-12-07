/*
 * XREFs of ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 * Callers:
 *     NtDxgkDestroyTrackedWorkload
 *     NtDxgkGetAvailableTrackedWorkloadIndex
 *     NtDxgkGetTrackedWorkloadStatistics
 *     NtDxgkResetTrackedWorkloadStatistics
 *     NtDxgkUpdateTrackedWorkload
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Release@DXGTRACKEDWORKLOAD@@QEAA_JXZ
 *     DxgkLogInternalTriageEvent
 *     Feature_3875247419__private_IsEnabledDeviceUsageNoInline
 */

DXGTRACKEDWORKLOADBYHANDLE *__fastcall DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE(
        DXGTRACKEDWORKLOADBYHANDLE *this,
        unsigned int a2,
        struct _KTHREAD **a3,
        struct DXGTRACKEDWORKLOAD **a4,
        struct DXGDEVICE **a5)
{
  __int64 v8; // rsi
  unsigned int v9; // eax
  struct _KTHREAD *v10; // r9
  int v11; // edx
  __int64 v13; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  __int64 v16; // rcx
  DXGTRACKEDWORKLOAD *v17; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v19; // rdx
  signed __int64 v20; // rax
  signed __int64 v21; // rtt
  DXGTRACKEDWORKLOAD *v22; // rcx
  _BYTE v23[32]; // [rsp+50h] [rbp-38h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *a4 = 0LL;
  *a5 = 0LL;
  v8 = a2;
  if ( a3 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v23, a3);
    v9 = ((unsigned int)v8 >> 6) & 0xFFFFFF;
    if ( v9 < *((_DWORD *)a3 + 74) )
    {
      v10 = a3[35];
      if ( (((unsigned int)v8 >> 25) & 0x60) == (*((_BYTE *)v10 + 16 * v9 + 8) & 0x60)
        && (*((_DWORD *)v10 + 4 * v9 + 2) & 0x2000) == 0 )
      {
        v11 = *((_DWORD *)v10 + 4 * v9 + 2) & 0x1F;
        if ( v11 )
        {
          if ( v11 == 19 )
          {
            v13 = *((_QWORD *)v10 + 2 * v9);
            *(_QWORD *)this = v13;
            if ( v13 && *(_BYTE *)(v13 + 116) )
            {
              _m_prefetchw((const void *)(v13 + 72));
              v14 = *(_QWORD *)(v13 + 72);
              do
              {
                if ( !v14 )
                {
                  goto LABEL_21;
                }
                v15 = v14;
                v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 72), v14 + 1, v14);
              }
              while ( v15 != v14 );
              v16 = *(_QWORD *)(*(_QWORD *)this + 16LL);
              *((_QWORD *)this + 1) = v16;
              if ( !v16 )
              {
                WdLogSingleEntry0(3LL);
                v17 = *(DXGTRACKEDWORKLOAD **)this;
                WdLogGlobalForLineNumber = 86;
                DXGTRACKEDWORKLOAD::Release(v17);
LABEL_21:
                *(_QWORD *)this = 0LL;
                goto LABEL_11;
              }
              IsEnabledDeviceUsageNoInline = Feature_3875247419__private_IsEnabledDeviceUsageNoInline();
              v19 = *((_QWORD *)this + 1);
              if ( IsEnabledDeviceUsageNoInline )
              {
                _m_prefetchw((const void *)(v19 + 64));
                v20 = *(_QWORD *)(v19 + 64);
                while ( v20 )
                {
                  v21 = v20;
                  v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 64), v20 + 1, v20);
                  if ( v21 == v20 )
                  {
                    goto LABEL_11;
                  }
                }
                WdLogSingleEntry0(3LL);
                v22 = *(DXGTRACKEDWORKLOAD **)this;
                WdLogGlobalForLineNumber = 100;
                DXGTRACKEDWORKLOAD::Release(v22);
                *(_QWORD *)this = 0LL;
                *((_QWORD *)this + 1) = 0LL;
              }
              else
              {
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v19 + 64), 1uLL);
              }
              goto LABEL_11;
            }
LABEL_10:
            WdLogSingleEntry1(3LL, v8);
            WdLogGlobalForLineNumber = 75;
LABEL_11:
            *a4 = *(struct DXGTRACKEDWORKLOAD **)this;
            *a5 = (struct DXGDEVICE *)*((_QWORD *)this + 1);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
            return this;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    *(_QWORD *)this = 0LL;
    goto LABEL_10;
  }
  WdLogSingleEntry1(3LL, 0LL);
  WdLogGlobalForLineNumber = 67;
  return this;
}
