/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@443@Z @ 0x180001008
 * Callers:
 *     ??$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY07$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1AEAY07$$CBG@Z @ 0x18022F4D0 (--$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY07$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1A.c)
 *     ??$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY08$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1AEAY08$$CBG@Z @ 0x18022F62C (--$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY08$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1A.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const WCHAR **a9)
{
  __int64 v10; // rcx
  const WCHAR *v12; // r8
  __int64 v13; // rax
  int v14; // eax
  const WCHAR *v15; // rdx
  int v16; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-51h] BYREF
  int v20; // [rsp+58h] [rbp-49h]
  int v21; // [rsp+5Ch] [rbp-45h]
  unsigned __int8 *v22; // [rsp+60h] [rbp-41h]
  int v23; // [rsp+68h] [rbp-39h]
  int v24; // [rsp+6Ch] [rbp-35h]
  const WCHAR *v25; // [rsp+70h] [rbp-31h]
  int v26; // [rsp+78h] [rbp-29h]
  int v27; // [rsp+7Ch] [rbp-25h]
  __int64 v28; // [rsp+80h] [rbp-21h]
  __int64 v29; // [rsp+88h] [rbp-19h]
  __int64 v30; // [rsp+90h] [rbp-11h]
  __int64 v31; // [rsp+98h] [rbp-9h]
  __int64 v32; // [rsp+A0h] [rbp-1h]
  __int64 v33; // [rsp+A8h] [rbp+7h]
  const WCHAR *v34; // [rsp+B0h] [rbp+Fh]
  int v35; // [rsp+B8h] [rbp+17h]
  int v36; // [rsp+BCh] [rbp+1Bh]

  v10 = -1LL;
  v12 = *a9;
  if ( *a9 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v12 = &pszStart;
    v14 = 2;
  }
  v35 = v14;
  v32 = a8;
  v30 = a7;
  v28 = a6;
  v34 = v12;
  v36 = 0;
  v33 = 4LL;
  v15 = *a5;
  v31 = 4LL;
  v29 = 4LL;
  if ( v15 )
  {
    do
      ++v10;
    while ( v15[v10] );
    v16 = 2 * v10 + 2;
  }
  else
  {
    v15 = &pszStart;
    v16 = 2;
  }
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v26 = v16;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v25 = v15;
  v27 = 0;
  v20 = *UserData;
  v23 = *(unsigned __int16 *)(a2 + 11);
  v22 = a2 + 11;
  v21 = 2;
  v24 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
