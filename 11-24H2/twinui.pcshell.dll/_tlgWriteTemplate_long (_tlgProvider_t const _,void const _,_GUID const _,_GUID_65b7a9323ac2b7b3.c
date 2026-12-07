/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U2@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@444AEBU?$_tlgWrapperByVal@$07@@@Z
 * Callers:
 *     ??$RequestContextCreatedFromProcessThread@KAEAKPEBGPEBGPEBGPEBG@PinManagerTelemetry@@SAX$$QEAKAEAK$$QEAPEBG222@Z
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        const WCHAR **a10,
        __int64 a11)
{
  __int64 v12; // rcx
  const WCHAR *v14; // r8
  __int64 v15; // rax
  int v16; // eax
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  const WCHAR *v20; // rdx
  __int64 v21; // rax
  int v22; // eax
  const WCHAR *v23; // rdx
  int v24; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-99h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-81h] BYREF
  unsigned __int8 *v28; // [rsp+60h] [rbp-71h]
  int v29; // [rsp+68h] [rbp-69h]
  int v30; // [rsp+6Ch] [rbp-65h]
  __int64 v31; // [rsp+70h] [rbp-61h]
  __int64 v32; // [rsp+78h] [rbp-59h]
  __int64 v33; // [rsp+80h] [rbp-51h]
  __int64 v34; // [rsp+88h] [rbp-49h]
  const WCHAR *v35; // [rsp+90h] [rbp-41h]
  int v36; // [rsp+98h] [rbp-39h]
  int v37; // [rsp+9Ch] [rbp-35h]
  const WCHAR *v38; // [rsp+A0h] [rbp-31h]
  int v39; // [rsp+A8h] [rbp-29h]
  int v40; // [rsp+ACh] [rbp-25h]
  const WCHAR *v41; // [rsp+B0h] [rbp-21h]
  int v42; // [rsp+B8h] [rbp-19h]
  int v43; // [rsp+BCh] [rbp-15h]
  const WCHAR *v44; // [rsp+C0h] [rbp-11h]
  int v45; // [rsp+C8h] [rbp-9h]
  int v46; // [rsp+CCh] [rbp-5h]
  __int64 v47; // [rsp+D0h] [rbp-1h]
  __int64 v48; // [rsp+D8h] [rbp+7h]

  v47 = a11;
  v12 = -1LL;
  v48 = 8LL;
  v14 = *a10;
  if ( *a10 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v14[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v14 = &pvData;
    v16 = 2;
  }
  v45 = v16;
  v44 = v14;
  v46 = 0;
  v17 = *a9;
  if ( *a9 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &pvData;
    v19 = 2;
  }
  v42 = v19;
  v41 = v17;
  v43 = 0;
  v20 = *a8;
  if ( *a8 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v20[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v20 = &pvData;
    v22 = 2;
  }
  v39 = v22;
  v38 = v20;
  v40 = 0;
  v23 = *a7;
  if ( *a7 )
  {
    do
    {
      ++v12;
    }
    while ( v23[v12] );
    v24 = 2 * v12 + 2;
  }
  else
  {
    v23 = &pvData;
    v24 = 2;
  }
  v33 = a6;
  v31 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v36 = v24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = *(_QWORD *)(a1 + 8);
  v35 = v23;
  v37 = 0;
  v34 = 4LL;
  v32 = 4LL;
  UserData.Size = *(unsigned __int16 *)UserData.Ptr;
  v29 = *(unsigned __int16 *)(a2 + 11);
  v28 = a2 + 11;
  UserData.Reserved = 2;
  v30 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 9u, &UserData);
}
