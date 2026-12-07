/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@5@Z
 * Callers:
 *     ?Fire@AudioSrvVolumeTelemetryEndpointVolume@@EEAAX_KI@Z
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const wchar_t **a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  const wchar_t *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-B1h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-99h] BYREF
  unsigned __int8 *v19; // [rsp+60h] [rbp-89h]
  int v20; // [rsp+68h] [rbp-81h]
  int v21; // [rsp+6Ch] [rbp-7Dh]
  __int64 v22; // [rsp+70h] [rbp-79h]
  __int64 v23; // [rsp+78h] [rbp-71h]
  __int64 v24; // [rsp+80h] [rbp-69h]
  __int64 v25; // [rsp+88h] [rbp-61h]
  __int64 v26; // [rsp+90h] [rbp-59h]
  __int64 v27; // [rsp+98h] [rbp-51h]
  __int64 v28; // [rsp+A0h] [rbp-49h]
  __int64 v29; // [rsp+A8h] [rbp-41h]
  const wchar_t *v30; // [rsp+B0h] [rbp-39h]
  int v31; // [rsp+B8h] [rbp-31h]
  int v32; // [rsp+BCh] [rbp-2Dh]
  __int64 v33; // [rsp+C0h] [rbp-29h]
  __int64 v34; // [rsp+C8h] [rbp-21h]
  __int64 v35; // [rsp+D0h] [rbp-19h]
  __int64 v36; // [rsp+D8h] [rbp-11h]
  __int64 v37; // [rsp+E0h] [rbp-9h]
  __int64 v38; // [rsp+E8h] [rbp-1h]

  v37 = a12;
  v35 = a11;
  v33 = a10;
  v38 = 8LL;
  v36 = 8LL;
  v34 = 4LL;
  v13 = *a9;
  if ( *a9 )
  {
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( v13[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v13 = &LocaleName;
    v15 = 2;
  }
  v31 = v15;
  v28 = a8;
  v26 = a7;
  v24 = a6;
  v22 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = *(_QWORD *)(a1 + 8);
  v30 = v13;
  v32 = 0;
  v29 = 4LL;
  v27 = 4LL;
  v25 = 4LL;
  v23 = 4LL;
  UserData.Size = *(unsigned __int16 *)UserData.Ptr;
  v20 = *(unsigned __int16 *)(a2 + 11);
  v19 = a2 + 11;
  UserData.Reserved = 2;
  v21 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 0xAu, &UserData);
}
