/*
 * XREFs of ?PublishPlaybackAudioStatus@CPlaybackNotifier@@AEAAXXZ
 * Callers:
 *     ??0CPowerReferenceManager@@QEAA@XZ
 *     ??1CPlaybackNotifier@@QEAA@XZ
 *     ?UpdateAudioPlaybackStatus@CPlaybackNotifier@@AEAAXW4REFERENCE_OPERATION@@PEBG@Z
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 */

void __fastcall CPlaybackNotifier::PublishPlaybackAudioStatus(CPlaybackNotifier *this)
{
  __int64 **v2; // rdx
  __int64 v3; // r8
  __int64 *j; // rdx
  __int64 v5; // r9
  _OWORD *v6; // rax
  unsigned int v7; // r9d
  __int64 v8; // rcx
  int v9; // r8d
  __int64 **v10; // rax
  __int64 *i; // rax
  NTSTATUS v12; // ebx
  __int64 v13; // r10
  __int64 *v14; // rcx
  _DWORD v15[3]; // [rsp+34h] [rbp-CCh] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  void *v18; // [rsp+60h] [rbp-A0h]
  int v19; // [rsp+68h] [rbp-98h]
  int v20; // [rsp+6Ch] [rbp-94h]
  _DWORD *v21; // [rsp+70h] [rbp-90h]
  int v22; // [rsp+78h] [rbp-88h]
  int v23; // [rsp+7Ch] [rbp-84h]
  int Buffer; // [rsp+80h] [rbp-80h] BYREF
  _DWORD Buffer_4[1023]; // [rsp+84h] [rbp-7Ch] BYREF

  memset_0(Buffer_4, 0, sizeof(Buffer_4));
  v2 = (__int64 **)*((_QWORD *)this + 4);
  v3 = 0LL;
  Buffer = 1;
  j = *v2;
  v5 = 8LL;
  while ( !*((_BYTE *)j + 25) )
  {
    if ( *((_DWORD *)j + 16) )
    {
      if ( (unsigned int)v3 >= 0x24 )
      {
        break;
      }
      v6 = (_OWORD *)std::wstring::c_str((__int64)(j + 4), j, v3, v5);
      v8 = v7;
      v5 = v7 + 112;
      v3 = (unsigned int)(v9 + 1);
      *(_OWORD *)((char *)&Buffer_4[-1] + v8) = *v6;
      *(_OWORD *)((char *)&Buffer_4[3] + v8) = v6[1];
      *(_OWORD *)((char *)&Buffer_4[7] + v8) = v6[2];
      *(_OWORD *)((char *)&Buffer_4[11] + v8) = v6[3];
      *(_OWORD *)((char *)&Buffer_4[15] + v8) = v6[4];
      *(_OWORD *)((char *)&Buffer_4[19] + v8) = v6[5];
      *(_OWORD *)((char *)&Buffer_4[23] + v8) = v6[6];
    }
    v10 = (__int64 **)j[2];
    if ( *((_BYTE *)v10 + 25) )
    {
      for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
      {
        j = i;
      }
      j = i;
    }
    else
    {
      v14 = *v10;
      for ( j = (__int64 *)j[2]; !*((_BYTE *)v14 + 25); v14 = (__int64 *)*v14 )
      {
        j = v14;
      }
    }
  }
  Buffer_4[0] = v3;
  v12 = RtlPublishWnfStateData(WNF_AUDC_RENDER, 0LL, &Buffer, 0x1000u, 0LL);
  v13 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *(_DWORD *)v13 > 4u
    && (*(_BYTE *)(v13 + 16) & 0x40) != 0
    && (*(_QWORD *)(v13 + 24) & 0x40LL) == *(_QWORD *)(v13 + 24) )
  {
    v23 = 0;
    v21 = v15;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = *(_QWORD *)(v13 + 8);
    v15[0] = v12;
    v22 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v18 = &unk_1801A7AB3;
    UserData.Reserved = 2;
    v19 = 57;
    v20 = 1;
    v15[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v13 + 32), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
