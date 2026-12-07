/*
 * XREFs of ?GetCCDMonitorID@DXGMONITOR@@UEBAJ_NKPEAG@Z
 * Callers:
 *     ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 *     ?_GetMonitorEldInformation@DXGMONITOR@@QEBAJPEAU_MONITOR_PACKED_ELD_INFORMATION@@@Z
 *     ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 * Callees:
 *     ?IsBddDevice@MONITOR_MGR@@UEBA_NXZ
 *     ?IsVirtualMonitorDevice@MONITOR_MGR@@UEBA_NXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::GetCCDMonitorID(DXGMONITOR *this, unsigned __int8 a2, int a3, unsigned __int16 *a4)
{
  __int64 v4; // rbp
  MONITOR_MGR *v8; // rcx
  bool (__fastcall *v9)(MONITOR_MGR *); // rax
  char IsBddDevice; // al
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int32 v14; // edi
  __int64 v15; // rax
  MONITOR_MGR *v16; // rcx
  bool (__fastcall *v17)(MONITOR_MGR *); // rax
  char v18; // al
  __int64 v19; // rax
  NTSTATUS v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  char v24; // al
  const WCHAR *v25; // rdx
  NTSTATUS appended; // eax
  UNICODE_STRING Destination; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2477;
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2478;
  }
  a4[a3 - 1] = 0;
  v8 = (MONITOR_MGR *)*((_QWORD *)this + 19);
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = a4;
  *(_DWORD *)&Destination.MaximumLength = (unsigned __int16)(2 * a3 - 2);
  v9 = *(bool (__fastcall **)(MONITOR_MGR *))(*(_QWORD *)v8 + 48LL);
  if ( v9 == MONITOR_MGR::IsBddDevice )
  {
    IsBddDevice = MONITOR_MGR::IsBddDevice(v8);
  }
  else
  {
    IsBddDevice = ((__int64 (__fastcall *)(MONITOR_MGR *, bool (__fastcall *)(MONITOR_MGR *)))v9)(
                    v8,
                    MONITOR_MGR::IsBddDevice);
  }
  if ( !IsBddDevice )
  {
    goto LABEL_8;
  }
  v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 56LL))(*((_QWORD *)this + 19));
  v25 = L"MSNIL";
  if ( !v24 )
  {
    v25 = L"MSBDD_";
  }
  appended = RtlAppendUnicodeToString(&Destination, v25);
  v14 = appended;
  if ( appended < 0 )
  {
    WdLogSingleEntry1(3LL, appended);
    WdLogGlobalForLineNumber = 2518;
  }
  else
  {
LABEL_8:
    v11 = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)((char *)this + 16 * (v4 ^ 1) + 376));
    v14 = v11;
    if ( v11 < 0 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v13, v12) + 24) = v11;
      WdLogGlobalForLineNumber = 2539;
    }
    else
    {
      v15 = *((_QWORD *)this + 53);
      if ( v15 && !*(_DWORD *)(v15 + 16) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2549;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 48LL))(*((_QWORD *)this + 19)) )
      {
        v16 = (MONITOR_MGR *)*((_QWORD *)this + 19);
        v17 = *(bool (__fastcall **)(MONITOR_MGR *))(*(_QWORD *)v16 + 80LL);
        v18 = v17 == MONITOR_MGR::IsVirtualMonitorDevice
            ? MONITOR_MGR::IsVirtualMonitorDevice(v16)
            : ((__int64 (__fastcall *)(MONITOR_MGR *, bool (__fastcall *)(MONITOR_MGR *)))v17)(
                v16,
                MONITOR_MGR::IsVirtualMonitorDevice);
        if ( !v18 )
        {
          v19 = *((_QWORD *)this + 53);
          if ( v19 )
          {
            if ( *(_DWORD *)(v19 + 16) <= 1u )
            {
              return 0LL;
            }
          }
        }
      }
      v21 = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)((char *)this + 408));
      v14 = v21;
      if ( v21 >= 0 )
      {
        return 0LL;
      }
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v23, v22) + 24) = v21;
      WdLogGlobalForLineNumber = 2558;
    }
  }
  return v14;
}
