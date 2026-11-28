/*
 * XREFs of WfpAleReauthorizePerfCounterIncrement @ 0x140075B80
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x14007539C (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x140075700 (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x140075F60 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

volatile signed __int64 *__fastcall WfpAleReauthorizePerfCounterIncrement(char a1, __int16 a2, int a3, int a4)
{
  __int16 v4; // bx
  int v5; // edi
  volatile signed __int64 *v8; // rax
  volatile signed __int64 *v9; // rax
  volatile signed __int64 *result; // rax
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  unsigned __int8 v16; // r9
  char *v17; // rax
  char v18; // cl
  char v21; // cl
  char v22; // dl
  __int64 v23; // rcx
  __int16 v24; // [rsp+30h] [rbp-49h] BYREF
  __int16 v25; // [rsp+34h] [rbp-45h] BYREF
  _DWORD v26[2]; // [rsp+38h] [rbp-41h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-39h] BYREF
  __int64 v28; // [rsp+50h] [rbp-29h] BYREF
  void *UserData; // [rsp+60h] [rbp-19h] BYREF
  int v30; // [rsp+68h] [rbp-11h]
  int v31; // [rsp+6Ch] [rbp-Dh]
  void *v32; // [rsp+70h] [rbp-9h]
  int v33; // [rsp+78h] [rbp-1h]
  int v34; // [rsp+7Ch] [rbp+3h]
  __int64 *v35; // [rsp+80h] [rbp+7h]
  _QWORD v36[7]; // [rsp+88h] [rbp+Fh]

  v4 = a4;
  v5 = a3;
  if ( (unsigned int)dword_140229580 > 5
    && (qword_140229590 & 0x400000000000LL) != 0
    && (qword_140229598 & 0x400000000000LL) == qword_140229598 )
  {
    v28 = 1LL;
    v36[0] = 8LL;
    v35 = &v28;
    v24 = a2;
    v36[1] = &v24;
    v36[2] = 2LL;
    v25 = a1 == 0;
    v36[4] = 2LL;
    v36[3] = &v25;
    v36[5] = v26;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_140229588;
    v26[0] = a4;
    v36[6] = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    v30 = *(unsigned __int16 *)off_140229588;
    v32 = &unk_1401F94D3;
    v31 = 2;
    v33 = 86;
    v34 = 1;
    v26[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1402295A8 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v16 = 0;
      v17 = (char *)&unk_1401F94D5;
      do
        v18 = *v17++;
      while ( v18 < 0 );
      while ( *v17++ )
        ;
      while ( v17 < byte_1401F9529 )
      {
        while ( *v17++ )
          ;
        if ( *v17 >= 0 )
          break;
        v21 = v17[1];
        v22 = *v17 & 0x7F;
        v17 += 2;
        if ( v21 >= 0 )
          break;
        while ( 1 )
        {
          a3 = (unsigned __int8)*v17;
          if ( (a3 & 0x80u) == 0 )
            break;
          if ( (_BYTE)a3 != 0x80 )
            goto LABEL_51;
          ++v17;
        }
        if ( v22 != 9 || (unsigned __int8)(a3 - 113) > 2u )
          break;
        v23 = 2LL * v16++;
        BYTE5(v36[v23]) = a3;
      }
LABEL_51:
      if ( v16 )
      {
        LOBYTE(a3) = 6;
        InsertEventEntryInLookUpTable(
          (unsigned int)&dword_140229580,
          (unsigned int)&EventDescriptor,
          a3,
          (unsigned int)&UserData,
          v16);
      }
      else
      {
        EtwWriteTransfer(qword_1402295A0, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  v8 = (volatile signed __int64 *)&unk_14022C4C0;
  if ( !a1 )
    v8 = (volatile signed __int64 *)&unk_14022C4B8;
  _InterlockedIncrement64(v8);
  v9 = (volatile signed __int64 *)&unk_14022C4C8;
  if ( a2 != 2 )
    v9 = (volatile signed __int64 *)&unk_14022C4D0;
  _InterlockedIncrement64(v9);
  if ( v5 == 17 )
  {
    result = (volatile signed __int64 *)&unk_14022C500;
  }
  else
  {
    v11 = v5 - 1;
    if ( v11 )
    {
      v12 = v11 - 3;
      if ( v12 )
      {
        v13 = v12 - 2;
        if ( v13 )
        {
          v14 = v13 - 35;
          if ( v14 )
          {
            if ( v14 == 17 )
              result = (volatile signed __int64 *)&unk_14022C4F8;
            else
              result = (volatile signed __int64 *)&unk_14022C4D8;
          }
          else
          {
            result = (volatile signed __int64 *)&unk_14022C4E8;
          }
        }
        else
        {
          result = (volatile signed __int64 *)&unk_14022C508;
        }
      }
      else
      {
        result = (volatile signed __int64 *)&unk_14022C4E0;
      }
    }
    else
    {
      result = (volatile signed __int64 *)&unk_14022C4F0;
    }
  }
  _InterlockedIncrement64(result);
  if ( (v4 & 1) != 0 )
    _InterlockedIncrement64(&qword_14022C510);
  if ( (v4 & 2) != 0 )
    _InterlockedIncrement64(&qword_14022C518);
  if ( (v4 & 4) != 0 )
    _InterlockedIncrement64(&qword_14022C520);
  if ( (v4 & 8) != 0 )
    _InterlockedIncrement64(&qword_14022C528);
  if ( (v4 & 0x10) != 0 )
    _InterlockedIncrement64(&qword_14022C530);
  if ( (v4 & 0x20) != 0 )
    _InterlockedIncrement64(&qword_14022C538);
  if ( (v4 & 0x40) != 0 )
    _InterlockedIncrement64(&qword_14022C540);
  if ( (v4 & 0x80u) != 0 )
    _InterlockedIncrement64(&qword_14022C548);
  if ( (v4 & 0x100) != 0 )
    _InterlockedIncrement64(&qword_14022C550);
  if ( (v4 & 0x200) != 0 )
    _InterlockedIncrement64(&qword_14022C558);
  if ( (v4 & 0x4000) != 0 )
    _InterlockedIncrement64(&qword_14022C560);
  return result;
}
