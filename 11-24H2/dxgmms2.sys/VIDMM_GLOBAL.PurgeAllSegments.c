/*
 * XREFs of ?PurgeAllSegments@VIDMM_GLOBAL@@QEAAXUVIDMM_PURGE_FLAGS@@PEBVVIDMM_PROCESS@@@Z
 * Callers:
 *     VidMmPurgeAllSegments
 * Callees:
 *     ?AddData@VIDMM_PURGE_TELEMETRY@@QEAAX_K0@Z
 *     ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     __security_check_cookie
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::PurgeAllSegments(__int64 a1, unsigned int a2, __int64 a3)
{
  char v6; // r14
  ULONG LowPart; // edi
  int v8; // eax
  unsigned __int64 v9; // rax
  ULONG TimeIncrement; // eax
  _QWORD v11[12]; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v12[2]; // [rsp+90h] [rbp+7h] BYREF

  if ( *(_DWORD *)(a1 + 40096) )
  {
    v6 = 0;
    LowPart = 0;
    if ( (a2 & 0x26) != 0 )
    {
      LowPart = SharedUserData.TickCount.LowPart;
      v6 = 1;
    }
    *(_OWORD *)v12 = 0LL;
    memset(v11, 0, 0x58uLL);
    v11[7] = v12;
    v11[0] = -4294967194LL;
    LODWORD(v11[5]) = a2;
    v11[6] = a3;
    v8 = VIDMM_GLOBAL::QueueSystemCommandAndWait((VIDMM_GLOBAL *)a1, (struct _VIDMM_SYSTEM_COMMAND *)v11, 1);
    if ( v8 < 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 23LL, v8, a1, 0LL);
      WdLogGlobalForLineNumber = 195;
      JUMPOUT(0x140108ADALL);
    }
    if ( v6 )
    {
      v9 = v12[0];
      if ( v12[0] )
      {
        TimeIncrement = KeQueryTimeIncrement();
        VIDMM_PURGE_TELEMETRY::AddData(
          (VIDMM_PURGE_TELEMETRY *)(a1 + 41256),
          v12[0],
          (SharedUserData.TickCount.LowPart - LowPart) * TimeIncrement);
        v9 = v12[0];
      }
      *(_QWORD *)(a1 + 44944) = v9;
    }
    VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceListsGlobally(0);
  }
  else
  {
    WdLogSingleEntry3(3LL, a1, a2, a3);
    WdLogGlobalForLineNumber = 9003;
  }
}
