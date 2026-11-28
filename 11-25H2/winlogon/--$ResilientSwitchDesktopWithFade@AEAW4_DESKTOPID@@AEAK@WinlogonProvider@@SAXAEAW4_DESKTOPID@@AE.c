/*
 * XREFs of ??$ResilientSwitchDesktopWithFade@AEAW4_DESKTOPID@@AEAK@WinlogonProvider@@SAXAEAW4_DESKTOPID@@AEAK@Z @ 0x14002C700
 * Callers:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 * Callees:
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x1400382AC (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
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
  unsigned __int16 *UserData; // [rsp+70h] [rbp-9h] BYREF
  int v13; // [rsp+78h] [rbp-1h]
  int v14; // [rsp+7Ch] [rbp+3h]
  void *v15; // [rsp+80h] [rbp+7h]
  int v16; // [rsp+88h] [rbp+Fh]
  int v17; // [rsp+8Ch] [rbp+13h]
  _DWORD *v18; // [rsp+90h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+1Fh]
  int *v20; // [rsp+A0h] [rbp+27h]
  __int64 v21; // [rsp+A8h] [rbp+2Fh]
  __int64 *v22; // [rsp+B0h] [rbp+37h]
  __int64 v23; // [rsp+B8h] [rbp+3Fh]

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
      v22 = &v9;
      v20 = &v7;
      v18 = v8;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = *(unsigned __int16 **)(v5 + 8);
      EventDescriptor.Keyword = 0x400000000000LL;
      v9 = 0x1000000LL;
      v23 = 8LL;
      v21 = 4LL;
      v19 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v13 = *UserData;
      v15 = &unk_1400CCC94;
      v14 = 2;
      v16 = 74;
      v17 = 1;
      v8[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v4) = EtwEventWriteTransfer(
                      *(_QWORD *)(v5 + 32),
                      &EventDescriptor,
                      &ActivityId,
                      0LL,
                      5u,
                      (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return (int)v4;
}
