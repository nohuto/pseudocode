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
  unsigned int v3; // r8d
  __int64 *j; // rdx
  _OWORD *v5; // rax
  unsigned int v6; // r9d
  int v7; // r8d
  __int64 **v8; // rax
  __int64 *i; // rax
  NTSTATUS v10; // ebx
  __int64 v11; // r10
  __int64 *v12; // rcx
  _DWORD v13[3]; // [rsp+34h] [rbp-CCh] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  void *v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+6Ch] [rbp-94h]
  _DWORD *v19; // [rsp+70h] [rbp-90h]
  int v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+7Ch] [rbp-84h]
  int Buffer; // [rsp+80h] [rbp-80h] BYREF
  _DWORD Buffer_4[1023]; // [rsp+84h] [rbp-7Ch] BYREF

  memset_0(Buffer_4, 0, sizeof(Buffer_4));
  v2 = (__int64 **)*((_QWORD *)this + 4);
  v3 = 0;
  Buffer = 1;
  j = *v2;
  while ( !*((_BYTE *)j + 25) )
  {
    if ( *((_DWORD *)j + 16) )
    {
      if ( v3 >= 0x24 )
      {
        break;
      }
      v5 = (_OWORD *)std::wstring::c_str((__int64)(j + 4));
      v3 = v7 + 1;
      *(_OWORD *)((char *)&Buffer_4[-1] + v6) = *v5;
      *(_OWORD *)((char *)&Buffer_4[3] + v6) = v5[1];
      *(_OWORD *)((char *)&Buffer_4[7] + v6) = v5[2];
      *(_OWORD *)((char *)&Buffer_4[11] + v6) = v5[3];
      *(_OWORD *)((char *)&Buffer_4[15] + v6) = v5[4];
      *(_OWORD *)((char *)&Buffer_4[19] + v6) = v5[5];
      *(_OWORD *)((char *)&Buffer_4[23] + v6) = v5[6];
    }
    v8 = (__int64 **)j[2];
    if ( *((_BYTE *)v8 + 25) )
    {
      for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
      {
        j = i;
      }
      j = i;
    }
    else
    {
      v12 = *v8;
      for ( j = (__int64 *)j[2]; !*((_BYTE *)v12 + 25); v12 = (__int64 *)*v12 )
      {
        j = v12;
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
    v21 = 0;
    v19 = v13;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = *(_QWORD *)(v11 + 8);
    v13[0] = v10;
    v20 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v16 = &unk_1801A7AB3;
    UserData.Reserved = 2;
    v17 = 57;
    v18 = 1;
    v13[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v11 + 32), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
