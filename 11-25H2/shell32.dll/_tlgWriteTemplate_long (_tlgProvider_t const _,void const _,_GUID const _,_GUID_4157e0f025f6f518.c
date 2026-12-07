/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU_tlgWrapperPtrSize@@4AEBU?$_tlgWrapperArray@$03@@@Z
 * Callers:
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9)
{
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rcx
  const WCHAR *v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  const WCHAR *v18; // rdx
  int v19; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-79h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-61h] BYREF
  unsigned __int8 *v23; // [rsp+60h] [rbp-51h]
  int v24; // [rsp+68h] [rbp-49h]
  int v25; // [rsp+6Ch] [rbp-45h]
  const WCHAR *v26; // [rsp+70h] [rbp-41h]
  int v27; // [rsp+78h] [rbp-39h]
  int v28; // [rsp+7Ch] [rbp-35h]
  const WCHAR *v29; // [rsp+80h] [rbp-31h]
  int v30; // [rsp+88h] [rbp-29h]
  int v31; // [rsp+8Ch] [rbp-25h]
  __int64 v32; // [rsp+90h] [rbp-21h]
  int v33; // [rsp+98h] [rbp-19h]
  int v34; // [rsp+9Ch] [rbp-15h]
  __int64 v35; // [rsp+A0h] [rbp-11h]
  int v36; // [rsp+A8h] [rbp-9h]
  int v37; // [rsp+ACh] [rbp-5h]
  __int64 *v38; // [rsp+B0h] [rbp-1h]
  __int64 v39; // [rsp+B8h] [rbp+7h]
  __int64 v40; // [rsp+C0h] [rbp+Fh]
  int v41; // [rsp+C8h] [rbp+17h]
  int v42; // [rsp+CCh] [rbp+1Bh]

  v39 = 2LL;
  v42 = 0;
  v37 = 0;
  v34 = 0;
  v11 = *((unsigned __int16 *)a9 + 4);
  v38 = a9 + 1;
  v40 = *a9;
  v41 = 4 * v11;
  v12 = *((_DWORD *)a8 + 2);
  v35 = *a8;
  v36 = v12;
  v13 = *((_DWORD *)a7 + 2);
  v32 = *a7;
  v33 = v13;
  v14 = -1LL;
  v15 = *a6;
  if ( *a6 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v15[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v15 = &pszStart;
    v17 = 2;
  }
  v30 = v17;
  v29 = v15;
  v31 = 0;
  v18 = *a5;
  if ( *a5 )
  {
    do
    {
      ++v14;
    }
    while ( v18[v14] );
    v19 = 2 * v14 + 2;
  }
  else
  {
    v18 = &pszStart;
    v19 = 2;
  }
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v27 = v19;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = *(_QWORD *)(a1 + 8);
  v26 = v18;
  v28 = 0;
  UserData.Size = *(unsigned __int16 *)UserData.Ptr;
  v24 = *(unsigned __int16 *)(a2 + 11);
  v23 = a2 + 11;
  UserData.Reserved = 2;
  v25 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 8u, &UserData);
}
