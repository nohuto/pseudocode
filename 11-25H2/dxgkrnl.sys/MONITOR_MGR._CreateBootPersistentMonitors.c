/*
 * XREFs of ?_CreateBootPersistentMonitors@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_OnAdapterInitializationDone@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_OpenPersistencyRegistry@MONITOR_MGR@@AEBAJKPEAPEAX@Z
 *     ?_PersistencyRegNameFromTargetID@MONITOR_MGR@@AEBAJIQEAG@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall MONITOR_MGR::_CreateBootPersistentMonitors(
        MONITOR_MGR *this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  WCHAR *v3; // rsi
  ULONG v4; // ebx
  _DWORD *v5; // rdi
  _DWORD *v6; // r12
  const WCHAR *v7; // r15
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // eax
  NTSTATUS v12; // eax
  __int64 v13; // r14
  __int64 v14; // r14
  int IsTargetForceable; // eax
  __int64 result; // rax
  __int64 v17; // rax
  GUID *v18; // r14
  WCHAR *v19; // rbx
  struct DXGMONITOR *v20; // rdx
  int SimulatedMonitor; // edi
  NTSTATUS v22; // eax
  bool v23; // [rsp+30h] [rbp-A9h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-A1h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-99h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v26; // [rsp+48h] [rbp-91h]
  char v27[8]; // [rsp+50h] [rbp-89h] BYREF
  __int64 v28; // [rsp+58h] [rbp-81h]
  UNICODE_STRING String2; // [rsp+60h] [rbp-79h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-69h] BYREF
  _BYTE v31[16]; // [rsp+80h] [rbp-59h] BYREF
  char KeyValueInformation[12]; // [rsp+90h] [rbp-49h] BYREF
  unsigned int v33; // [rsp+9Ch] [rbp-3Dh]
  WCHAR SourceString[32]; // [rsp+B0h] [rbp-29h] BYREF

  v26 = a2;
  v3 = 0LL;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2) + 24) = this;
  WdLogGlobalForLineNumber = 4109;
  KeyHandle = 0LL;
  if ( (int)MONITOR_MGR::_OpenPersistencyRegistry(this, 0x20019u, &KeyHandle) >= 0 )
  {
    if ( !KeyHandle )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4121;
    }
    v4 = -1;
    ResultLength = 0;
    v5 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        ++v4;
        if ( !v5 )
        {
LABEL_24:
          v5 = operator new[](0x60uLL, 0x4D677844u, POOL_FLAG_PAGED);
          if ( !v5 )
          {
            WdLogSingleEntry0(6LL);
            result = 3221225495LL;
            WdLogGlobalForLineNumber = 4172;
            return result;
          }
        }
        v6 = v5 + 2;
        v5[2] = -1;
        v7 = (const WCHAR *)(v5 + 3);
        v8 = ZwEnumerateValueKey(KeyHandle, v4, KeyValueBasicInformation, v5 + 3, 0x4Eu, &ResultLength);
        if ( v8 == STATUS_NO_MORE_ENTRIES )
        {
          v17 = WdLogNewEntry5_WdTrace(v10, v9);
          *(_QWORD *)(v17 + 24) = v4;
          *(_QWORD *)(v17 + 32) = this;
          WdLogGlobalForLineNumber = 4204;
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
          if ( v3 )
          {
            v18 = (GUID *)v26;
            do
            {
              v19 = v3;
              v3 = *(WCHAR **)v3;
              if ( *((_DWORD *)v19 + 2) == -1 )
              {
                v22 = RtlDeleteRegistryValue(0x40000000u, (PCWSTR)KeyHandle, v19 + 12);
                if ( v22 < 0 )
                {
                  WdLogSingleEntry1(2LL, v22);
                  WdLogGlobalForLineNumber = 4415;
                }
              }
              else
              {
                MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v27, 0LL);
                MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v31, v20);
                SimulatedMonitor = MONITOR_MGR::_HandleCreateSimulatedMonitor(
                                     this,
                                     *((_DWORD *)v19 + 2),
                                     2u,
                                     (const struct MONITOR_REF_ACCESSOR *)v31,
                                     (MONITOR_REF_ACCESSOR *)v27,
                                     v18);
                if ( SimulatedMonitor >= 0 && !v28 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 4397;
                }
                MONITOR_MGR::_LogMonitorPresentEvent(
                  (__int64)this,
                  1073741825,
                  *((_DWORD *)v19 + 2),
                  SimulatedMonitor,
                  0LL);
                MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v31);
                MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v27);
              }
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
            }
            while ( v3 );
          }
          ZwClose(KeyHandle);
          return 0LL;
        }
        if ( v8 >= 0 )
        {
          break;
        }
        WdLogSingleEntry2(3LL, v4, v8);
        WdLogGlobalForLineNumber = 4220;
      }
      *((_WORD *)v5 + ((unsigned __int64)(unsigned int)v5[5] >> 1) + 12) = 0;
      *(_QWORD *)v5 = v3;
      v3 = (WCHAR *)v5;
      v11 = v5[4];
      v5 = 0LL;
      if ( v11 != 4 )
      {
        break;
      }
      v12 = ZwEnumerateValueKey(KeyHandle, v4, KeyValuePartialInformation, KeyValueInformation, 0x13u, &ResultLength);
      v13 = v12;
      if ( v12 == STATUS_NO_MORE_ENTRIES )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4258;
LABEL_13:
        WdLogSingleEntry2(3LL, v4, v13);
        WdLogGlobalForLineNumber = 4272;
LABEL_23:
        ++v4;
        goto LABEL_24;
      }
      if ( v12 < 0 )
      {
        goto LABEL_13;
      }
      v14 = v33;
      v23 = 0;
      IsTargetForceable = DmmIsTargetForceable(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL), v33, &v23, 0);
      if ( IsTargetForceable < 0 )
      {
        if ( IsTargetForceable == -1071774971 )
        {
          WdLogSingleEntry1(3LL, v14);
          WdLogGlobalForLineNumber = 4312;
        }
        goto LABEL_23;
      }
      if ( !v23 )
      {
        WdLogSingleEntry1(3LL, (unsigned int)v14);
        WdLogGlobalForLineNumber = 4299;
        goto LABEL_23;
      }
      if ( (int)MONITOR_MGR::_PersistencyRegNameFromTargetID(0LL, v14, SourceString) >= 0 )
      {
        DestinationString = 0LL;
        String2 = 0LL;
        RtlInitUnicodeString(&DestinationString, v7 + 6);
        RtlInitUnicodeString(&String2, SourceString);
        if ( RtlCompareUnicodeString(&DestinationString, &String2, 0) )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 4352;
        }
        else
        {
          *v6 = v14;
        }
        goto LABEL_23;
      }
    }
    WdLogSingleEntry2(3LL, v4, v11);
    WdLogGlobalForLineNumber = 4246;
    goto LABEL_23;
  }
  return 0LL;
}
