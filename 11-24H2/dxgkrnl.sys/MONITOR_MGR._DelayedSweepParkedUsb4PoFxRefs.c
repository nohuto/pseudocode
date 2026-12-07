/*
 * XREFs of ?_DelayedSweepParkedUsb4PoFxRefs@MONITOR_MGR@@SAXU_LUID@@@Z
 * Callers:
 *     ?_HandlePowerOn@USB4_POWERON_WORK_QUEUE@@CAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?_HasParkedUsb4PoFxRefs@MONITOR_MGR@@QEBA_NXZ
 *     ?_SweepParkedUsb4PoFxRefs@MONITOR_MGR@@AEAAXK@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     _tlgKeywordOn
 */

void __fastcall MONITOR_MGR::_DelayedSweepParkedUsb4PoFxRefs(struct _LUID a1)
{
  struct DXGADAPTER *v1; // rbx
  struct DXGADAPTER *v2; // rdi
  __int64 v3; // rax
  unsigned int *v4; // rbx
  unsigned int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  MONITOR_MGR *v9; // rcx
  struct DXGADAPTER *v10[2]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v11[32]; // [rsp+30h] [rbp-20h] BYREF
  struct _LUID v12; // [rsp+70h] [rbp+20h] BYREF
  char v13; // [rsp+78h] [rbp+28h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+30h] BYREF

  v12 = a1;
  v10[0] = 0LL;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v10, &v12) )
  {
    v1 = v10[0];
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v11, v10[0], 1);
    if ( *((_DWORD *)v1 + 50) == 1 )
    {
      v2 = v10[0];
      v3 = *((_QWORD *)v10[0] + 396);
      v4 = *(unsigned int **)(v3 + 112);
      if ( v4 )
      {
        if ( MONITOR_MGR::_HasParkedUsb4PoFxRefs(*(MONITOR_MGR **)(v3 + 112)) )
        {
          MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v13, (struct DXGFASTMUTEX *)(v4 + 28));
          v5 = v4[41];
          MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v13);
          v6 = v4[40];
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v11);
          if ( (unsigned int)dword_1401695C8 > 5 && tlgKeywordOn((__int64)&dword_1401695C8, 4096LL) )
          {
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              v7,
              byte_140149022);
          }
          Interval.QuadPart = -10000 * v6;
          KeDelayExecutionThread(0, 0, &Interval);
          if ( (unsigned int)dword_1401695C8 > 5 && tlgKeywordOn((__int64)&dword_1401695C8, 4096LL) )
          {
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              v8,
              byte_140148FFD);
          }
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v11, v2, 1);
          if ( *((_DWORD *)v2 + 50) == 1 )
          {
            v9 = *(MONITOR_MGR **)(*((_QWORD *)v10[0] + 396) + 112LL);
            if ( v9 )
            {
              MONITOR_MGR::_SweepParkedUsb4PoFxRefs(v9, v5);
            }
          }
        }
      }
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v11);
  }
  DXGADAPTER_REFERENCE::Assign(v10, 0LL);
}
