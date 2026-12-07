/*
 * XREFs of ??$ResilientSwitchDesktopWithFade@AEAW4_DESKTOPID@@AEAK@WinlogonProvider@@SAXAEAW4_DESKTOPID@@AEAK@Z
 * Callers:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 * Callees:
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 */

int __fastcall WinlogonProvider::ResilientSwitchDesktopWithFade<enum _DESKTOPID &,unsigned long &>(_DWORD *a1, int *a2)
{
  struct WinlogonProvider *v4; // rax
  __int64 v5; // r10
  int v7; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v8[3]; // [rsp+34h] [rbp-45h] BYREF
  __int64 v9; // [rsp+40h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-31h] BYREF
  GUID ActivityId; // [rsp+58h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-9h] BYREF
  void *v13; // [rsp+80h] [rbp+7h]
  int v14; // [rsp+88h] [rbp+Fh]
  int v15; // [rsp+8Ch] [rbp+13h]
  _DWORD *v16; // [rsp+90h] [rbp+17h]
  __int64 v17; // [rsp+98h] [rbp+1Fh]
  int *v18; // [rsp+A0h] [rbp+27h]
  __int64 v19; // [rsp+A8h] [rbp+2Fh]
  __int64 *v20; // [rsp+B0h] [rbp+37h]
  __int64 v21; // [rsp+B8h] [rbp+3Fh]

  RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
  ActivityId = (GUID)g_TSActivityId;
  RtlReleaseResource(&g_TSActivityIdLock);
  v4 = WinlogonProvider::Instance();
  v5 = *((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u && (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0 )
  {
    v4 = (struct WinlogonProvider *)(*(_QWORD *)(v5 + 24) & 0x400000000000LL);
    if ( v4 == *(struct WinlogonProvider **)(v5 + 24) )
    {
      v7 = *a2;
      v8[0] = *a1;
      v20 = &v9;
      v18 = &v7;
      v16 = v8;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = *(_QWORD *)(v5 + 8);
      EventDescriptor.Keyword = 0x400000000000LL;
      v9 = 0x1000000LL;
      v21 = 8LL;
      v19 = 4LL;
      v17 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v13 = &unk_1400CDCB4;
      UserData.Reserved = 2;
      v14 = 74;
      v15 = 1;
      v8[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v4) = EtwEventWriteTransfer(*(_QWORD *)(v5 + 32), &EventDescriptor, &ActivityId, 0LL, 5u, &UserData);
    }
  }
  return (int)v4;
}
