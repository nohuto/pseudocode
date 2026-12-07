/*
 * XREFs of _tlgWriteAgg
 * Callers:
 *     IpGetAllResolveNeighborParameters
 *     IpNlpSetSessionInfo
 *     IppTraceNsUnderDs
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 *     RawCreateEndpoint
 *     TraceVailGuestPortFailure
 * Callees:
 *     InsertEventEntryInLookUpTable
 */

NTSTATUS __fastcall tlgWriteAgg(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned __int8 a4,
        unsigned __int8 *UserData)
{
  ULONGLONG v6; // rax
  unsigned __int16 *v7; // rdx
  ULONGLONG v8; // rax
  unsigned __int8 v9; // r11
  ULONGLONG v10; // r10
  char *v11; // rax
  char v12; // cl
  char v15; // cl
  char v16; // dl
  UCHAR v18; // r8
  __int64 v19; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 6) = *v7;
  *((_DWORD *)UserData + 7) = 1;
  if ( *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(a1 + 40) != TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = *((_QWORD *)UserData + 2);
  v9 = 0;
  v10 = v8 + *((unsigned int *)UserData + 6);
  v11 = (char *)(v8 + 2);
  do
  {
    v12 = *v11++;
  }
  while ( v12 < 0 );
  while ( *v11++ )
  {
    ;
  }
  while ( (unsigned __int64)v11 < v10 )
  {
    while ( *v11++ )
    {
      ;
    }
    if ( *v11 >= 0 )
    {
      break;
    }
    v15 = v11[1];
    v16 = *v11 & 0x7F;
    v11 += 2;
    if ( v15 >= 0 )
    {
      break;
    }
    while ( 1 )
    {
      v18 = *v11;
      if ( *v11 >= 0 )
      {
        break;
      }
      if ( v18 != 0x80 )
      {
        goto LABEL_9;
      }
      ++v11;
    }
    if ( v16 != 9 || (unsigned __int8)(v18 - 113) > 2u )
    {
      break;
    }
    v19 = 2LL * v9++;
    UserData[8 * v19 + 45] = v18;
  }
LABEL_9:
  if ( v9 )
  {
    return InsertEventEntryInLookUpTable(a1, (__int128 *)&EventDescriptor, a4, UserData, v9);
  }
  else
  {
    return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, a4, (PEVENT_DATA_DESCRIPTOR)UserData);
  }
}
