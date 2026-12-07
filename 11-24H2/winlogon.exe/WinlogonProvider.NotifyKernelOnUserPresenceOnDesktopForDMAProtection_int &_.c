/*
 * XREFs of ??$NotifyKernelOnUserPresenceOnDesktopForDMAProtection@AEAH@WinlogonProvider@@SAXAEAH@Z
 * Callers:
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 */

int __fastcall WinlogonProvider::NotifyKernelOnUserPresenceOnDesktopForDMAProtection<int &>(_DWORD *a1)
{
  struct WinlogonProvider *v2; // rax
  __int64 v3; // r10
  _DWORD v5[2]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v6; // [rsp+38h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-78h] BYREF
  GUID ActivityId; // [rsp+50h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-58h] BYREF
  void *v10; // [rsp+70h] [rbp-48h]
  int v11; // [rsp+78h] [rbp-40h]
  int v12; // [rsp+7Ch] [rbp-3Ch]
  _DWORD *v13; // [rsp+80h] [rbp-38h]
  __int64 v14; // [rsp+88h] [rbp-30h]
  __int64 *v15; // [rsp+90h] [rbp-28h]
  __int64 v16; // [rsp+98h] [rbp-20h]

  RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
  ActivityId = (GUID)g_TSActivityId;
  RtlReleaseResource(&g_TSActivityIdLock);
  v2 = WinlogonProvider::Instance();
  v3 = *((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u && (*(_QWORD *)(v3 + 16) & 0x200000000000LL) != 0 )
  {
    v2 = (struct WinlogonProvider *)(*(_QWORD *)(v3 + 24) & 0x200000000000LL);
    if ( v2 == *(struct WinlogonProvider **)(v3 + 24) )
    {
      v5[0] = *a1;
      EventDescriptor.Keyword = 0x200000000000LL;
      v15 = &v6;
      v6 = 0x1000000LL;
      v13 = v5;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = *(_QWORD *)(v3 + 8);
      v16 = 8LL;
      v14 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v10 = &unk_1400CE94E;
      UserData.Reserved = 2;
      v11 = 95;
      v12 = 1;
      v5[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v2) = EtwEventWriteTransfer(*(_QWORD *)(v3 + 32), &EventDescriptor, &ActivityId, 0LL, 4u, &UserData);
    }
  }
  return (int)v2;
}
