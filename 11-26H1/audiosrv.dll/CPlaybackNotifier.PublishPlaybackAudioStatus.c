/*
 * XREFs of ?PublishPlaybackAudioStatus@CPlaybackNotifier@@AEAAXXZ
 * Callers:
 *     ??0CPowerReferenceManager@@QEAA@XZ
 *     ??1CPlaybackNotifier@@QEAA@XZ
 *     ?UpdateAudioPlaybackStatus@CPlaybackNotifier@@AEAAXW4REFERENCE_OPERATION@@PEBG@Z
 * Callees:
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 */

void __fastcall CPlaybackNotifier::PublishPlaybackAudioStatus(CPlaybackNotifier *this)
{
  __int64 **v2; // rax
  unsigned int v3; // r8d
  __int64 *v4; // rax
  unsigned int v5; // r9d
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 **v8; // rdx
  __int64 *i; // rcx
  NTSTATUS v10; // ebx
  __int64 v11; // rcx
  __int64 *j; // rdx
  _DWORD v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-B8h] BYREF
  void *v16; // [rsp+58h] [rbp-A8h]
  int v17; // [rsp+60h] [rbp-A0h]
  int v18; // [rsp+64h] [rbp-9Ch]
  _DWORD *v19; // [rsp+68h] [rbp-98h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  int Buffer; // [rsp+80h] [rbp-80h] BYREF
  _DWORD Buffer_4[1023]; // [rsp+84h] [rbp-7Ch] BYREF

  memset_0(Buffer_4, 0, sizeof(Buffer_4));
  v2 = (__int64 **)*((_QWORD *)this + 10);
  v3 = 0;
  Buffer = 1;
  v4 = *v2;
  v5 = 8;
  while ( !*((_BYTE *)v4 + 25) )
  {
    v6 = v4 + 4;
    if ( *((_DWORD *)v4 + 16) )
    {
      if ( v3 >= 0x24 )
      {
        break;
      }
      if ( (unsigned __int64)v4[7] > 7 )
      {
        v6 = (__int64 *)*v6;
      }
      v7 = v5;
      v5 += 112;
      ++v3;
      *(_OWORD *)((char *)&Buffer_4[-1] + v7) = *(_OWORD *)v6;
      *(_OWORD *)((char *)&Buffer_4[3] + v7) = *((_OWORD *)v6 + 1);
      *(_OWORD *)((char *)&Buffer_4[7] + v7) = *((_OWORD *)v6 + 2);
      *(_OWORD *)((char *)&Buffer_4[11] + v7) = *((_OWORD *)v6 + 3);
      *(_OWORD *)((char *)&Buffer_4[15] + v7) = *((_OWORD *)v6 + 4);
      *(_OWORD *)((char *)&Buffer_4[19] + v7) = *((_OWORD *)v6 + 5);
      *(_OWORD *)((char *)&Buffer_4[23] + v7) = *((_OWORD *)v6 + 6);
    }
    v8 = (__int64 **)v4[2];
    if ( *((_BYTE *)v8 + 25) )
    {
      for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      {
        v4 = i;
      }
      v4 = i;
    }
    else
    {
      v4 = (__int64 *)v4[2];
      for ( j = *v8; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      {
        v4 = j;
      }
    }
  }
  Buffer_4[0] = v3;
  v10 = RtlPublishWnfStateData(WNF_AUDC_RENDER, 0LL, &Buffer, 0x1000u, 0LL);
  v11 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *(_DWORD *)v11 > 4u
    && (*(_BYTE *)(v11 + 16) & 0x40) != 0
    && (*(_QWORD *)(v11 + 24) & 0x40LL) == *(_QWORD *)(v11 + 24) )
  {
    v13[0] = v10;
    v19 = v13;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = *(_QWORD *)(v11 + 8);
    v20 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v16 = &unk_1801B8AB4;
    UserData.Reserved = 2;
    v17 = 57;
    v18 = 1;
    v13[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v11 + 32), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
