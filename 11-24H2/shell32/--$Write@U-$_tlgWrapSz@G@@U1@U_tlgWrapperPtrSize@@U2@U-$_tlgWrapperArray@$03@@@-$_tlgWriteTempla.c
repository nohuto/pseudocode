/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU_tlgWrapperPtrSize@@4AEBU?$_tlgWrapperArray@$03@@@Z @ 0x18013E13C
 * Callers:
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x18005A684 (-LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x1805A49C0 (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
  unsigned __int16 *UserData; // [rsp+50h] [rbp-61h] BYREF
  int v23; // [rsp+58h] [rbp-59h]
  int v24; // [rsp+5Ch] [rbp-55h]
  unsigned __int8 *v25; // [rsp+60h] [rbp-51h]
  int v26; // [rsp+68h] [rbp-49h]
  int v27; // [rsp+6Ch] [rbp-45h]
  const WCHAR *v28; // [rsp+70h] [rbp-41h]
  int v29; // [rsp+78h] [rbp-39h]
  int v30; // [rsp+7Ch] [rbp-35h]
  const WCHAR *v31; // [rsp+80h] [rbp-31h]
  int v32; // [rsp+88h] [rbp-29h]
  int v33; // [rsp+8Ch] [rbp-25h]
  __int64 v34; // [rsp+90h] [rbp-21h]
  int v35; // [rsp+98h] [rbp-19h]
  int v36; // [rsp+9Ch] [rbp-15h]
  __int64 v37; // [rsp+A0h] [rbp-11h]
  int v38; // [rsp+A8h] [rbp-9h]
  int v39; // [rsp+ACh] [rbp-5h]
  __int64 *v40; // [rsp+B0h] [rbp-1h]
  __int64 v41; // [rsp+B8h] [rbp+7h]
  __int64 v42; // [rsp+C0h] [rbp+Fh]
  int v43; // [rsp+C8h] [rbp+17h]
  int v44; // [rsp+CCh] [rbp+1Bh]

  v41 = 2LL;
  v44 = 0;
  v39 = 0;
  v36 = 0;
  v11 = *((unsigned __int16 *)a9 + 4);
  v40 = a9 + 1;
  v42 = *a9;
  v43 = 4 * v11;
  v12 = *((_DWORD *)a8 + 2);
  v37 = *a8;
  v38 = v12;
  v13 = *((_DWORD *)a7 + 2);
  v34 = *a7;
  v35 = v13;
  v14 = -1LL;
  v15 = *a6;
  if ( *a6 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v15 = &pszStart;
    v17 = 2;
  }
  v32 = v17;
  v31 = v15;
  v33 = 0;
  v18 = *a5;
  if ( *a5 )
  {
    do
      ++v14;
    while ( v18[v14] );
    v19 = 2 * v14 + 2;
  }
  else
  {
    v18 = &pszStart;
    v19 = 2;
  }
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v29 = v19;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v28 = v18;
  v30 = 0;
  v23 = *UserData;
  v26 = *(unsigned __int16 *)(a2 + 11);
  v25 = a2 + 11;
  v24 = 2;
  v27 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
