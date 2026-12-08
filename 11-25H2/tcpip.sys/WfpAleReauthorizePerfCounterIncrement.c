/*
 * XREFs of WfpAleReauthorizePerfCounterIncrement
 * Callers:
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     __security_check_cookie
 *     InsertEventEntryInLookUpTable
 */

volatile signed __int64 *__fastcall WfpAleReauthorizePerfCounterIncrement(
        char a1,
        __int16 a2,
        int a3,
        int a4,
        __int64 a5)
{
  __int16 v5; // bx
  volatile signed __int64 *v9; // rax
  volatile signed __int64 *v10; // rax
  volatile signed __int64 *result; // rax
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  unsigned __int8 v17; // r9
  char *v18; // rax
  char v19; // cl
  char v22; // cl
  char v23; // dl
  char v24; // r8
  __int64 v25; // rcx
  __int16 v26; // [rsp+30h] [rbp-49h] BYREF
  __int16 v27; // [rsp+34h] [rbp-45h] BYREF
  _DWORD v28[2]; // [rsp+38h] [rbp-41h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-39h] BYREF
  __int64 v30; // [rsp+50h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  void *v32; // [rsp+70h] [rbp-9h]
  int v33; // [rsp+78h] [rbp-1h]
  int v34; // [rsp+7Ch] [rbp+3h]
  __int64 *v35; // [rsp+80h] [rbp+7h]
  _QWORD v36[7]; // [rsp+88h] [rbp+Fh]

  v5 = a4;
  if ( (unsigned int)dword_140229548 > 5
    && (qword_140229558 & 0x400000000000LL) != 0
    && (qword_140229560 & 0x400000000000LL) == qword_140229560 )
  {
    v30 = 1LL;
    v36[0] = 8LL;
    v35 = &v30;
    v26 = a2;
    v36[1] = &v26;
    v36[2] = 2LL;
    v27 = a1 == 0;
    v36[4] = 2LL;
    v36[3] = &v27;
    v36[5] = v28;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_140229550;
    v28[0] = a4;
    v36[6] = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Size = *(unsigned __int16 *)off_140229550;
    v32 = &unk_1401F94A6;
    UserData.Reserved = 2;
    v33 = 86;
    v34 = 1;
    v28[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (void (__fastcall *)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_140229570 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v17 = 0;
      v18 = (char *)&unk_1401F94A8;
      do
      {
        v19 = *v18++;
      }
      while ( v19 < 0 );
      while ( *v18++ )
      {
        ;
      }
      while ( v18 < byte_1401F94FC )
      {
        while ( *v18++ )
        {
          ;
        }
        if ( *v18 >= 0 )
        {
          break;
        }
        v22 = v18[1];
        v23 = *v18 & 0x7F;
        v18 += 2;
        if ( v22 >= 0 )
        {
          break;
        }
        while ( 1 )
        {
          v24 = *v18;
          if ( *v18 >= 0 )
          {
            break;
          }
          if ( v24 != (char)0x80 )
          {
            goto LABEL_51;
          }
          ++v18;
        }
        if ( v23 != 9 || (unsigned __int8)(v24 - 113) > 2u )
        {
          break;
        }
        v25 = 2LL * v17++;
        BYTE5(v36[v25]) = v24;
      }
LABEL_51:
      if ( v17 )
      {
        InsertEventEntryInLookUpTable(
          (__int64)&dword_140229548,
          (__int128 *)&EventDescriptor,
          6u,
          (unsigned __int8 *)&UserData,
          v17);
      }
      else
      {
        EtwWriteTransfer(qword_140229568, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
      }
    }
  }
  v9 = (volatile signed __int64 *)&unk_14022C4B0;
  if ( !a1 )
  {
    v9 = (volatile signed __int64 *)&unk_14022C4A8;
  }
  _InterlockedIncrement64(v9);
  v10 = (volatile signed __int64 *)&unk_14022C4B8;
  if ( a2 != 2 )
  {
    v10 = (volatile signed __int64 *)&unk_14022C4C0;
  }
  _InterlockedIncrement64(v10);
  if ( a3 == 17 )
  {
    result = (volatile signed __int64 *)&unk_14022C4F0;
  }
  else
  {
    v12 = a3 - 1;
    if ( v12 )
    {
      v13 = v12 - 3;
      if ( v13 )
      {
        v14 = v13 - 2;
        if ( v14 )
        {
          v15 = v14 - 35;
          if ( v15 )
          {
            if ( v15 == 17 )
            {
              result = (volatile signed __int64 *)&unk_14022C4E8;
            }
            else
            {
              result = (volatile signed __int64 *)&unk_14022C4C8;
            }
          }
          else
          {
            result = (volatile signed __int64 *)&unk_14022C4D8;
          }
        }
        else
        {
          result = (volatile signed __int64 *)&unk_14022C4F8;
        }
      }
      else
      {
        result = (volatile signed __int64 *)&unk_14022C4D0;
      }
    }
    else
    {
      result = (volatile signed __int64 *)&unk_14022C4E0;
    }
  }
  _InterlockedIncrement64(result);
  if ( (v5 & 1) != 0 )
  {
    _InterlockedIncrement64(&qword_14022C500);
  }
  if ( (v5 & 2) != 0 )
  {
    _InterlockedIncrement64(&qword_14022C508);
  }
  if ( (v5 & 4) != 0 )
  {
    _InterlockedIncrement64(&qword_14022C510);
  }
  if ( (v5 & 8) != 0 )
  {
    _InterlockedIncrement64(&qword_14022C518);
  }
  if ( (v5 & 0x10) != 0 )
  {
    _InterlockedIncrement64(&qword_14022C520);
  }
  if ( (v5 & 0x20) != 0 )
  {
    _InterlockedIncrement64(&qword_14022C528);
  }
  if ( (v5 & 0x40) != 0 )
  {
    _InterlockedIncrement64(&qword_14022C530);
  }
  if ( (v5 & 0x80u) != 0 )
  {
    _InterlockedIncrement64(&qword_14022C538);
  }
  if ( (v5 & 0x100) != 0 )
  {
    _InterlockedIncrement64(&qword_14022C540);
  }
  if ( (v5 & 0x200) != 0 )
  {
    _InterlockedIncrement64(&qword_14022C548);
  }
  if ( (v5 & 0x4000) != 0 )
  {
    _InterlockedIncrement64(&qword_14022C550);
  }
  return result;
}
