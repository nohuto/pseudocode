/*
 * XREFs of ?DestroyTtmDevice@DXGSESSIONMGR@@QEAAXPEAX@Z
 * Callers:
 *     ?_DestroyTtmDevice@DXGMONITOR@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?QueueSerializedWorkItem@CSERIALIZEDWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONMGR::DestroyTtmDevice(CSERIALIZEDWORKQUEUE ***this, char *a2)
{
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-48h]
  __int64 v7; // [rsp+28h] [rbp-40h]
  unsigned __int64 *v8[3]; // [rsp+50h] [rbp-18h] BYREF

  if ( a2 && *((_DWORD *)a2 + 10) == 1299018836 )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v8,
      (struct DXGPUSHLOCKFAST *)(a2 + 888));
    a2[912] = 1;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v8);
    v4 = CSERIALIZEDWORKQUEUE::QueueSerializedWorkItem(
           this + 47,
           (void (*)(void *))DXGSESSIONMGR::DestroyTtmDeviceWorker,
           a2);
    if ( v4 < 0 )
    {
      v5 = v4;
      WdLogSingleEntry3(2LL, *((unsigned int *)a2 + 20), *((_QWORD *)a2 + 8), v4);
      v7 = *((_QWORD *)a2 + 8);
      v6 = *((unsigned int *)a2 + 20);
      WdLogGlobalForLineNumber = 7761;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to queue a Serialized work item to destroy TTM device for target 0x%I64x on adapter 0x%I64x, (Status = 0x%I64x).",
        v6,
        v7,
        v5,
        0LL,
        0LL);
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
    WdLogGlobalForLineNumber = 7731;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified invalid TTM device 0x%I64x.",
      (__int64)a2,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
