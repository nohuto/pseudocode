/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@2AEBU?$_tlgWrapSz@D@@@Z
 * Callers:
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 */

NTSTATUS __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int16 **a7,
        __int64 a8,
        const CHAR **a9)
{
  const CHAR *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  unsigned __int16 *v12; // rax
  int v13; // ecx
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+30h] [rbp-71h] BYREF
  __int64 v16; // [rsp+50h] [rbp-51h]
  __int64 v17; // [rsp+58h] [rbp-49h]
  __int64 v18; // [rsp+60h] [rbp-41h]
  __int64 v19; // [rsp+68h] [rbp-39h]
  __int64 v20; // [rsp+70h] [rbp-31h]
  __int64 v21; // [rsp+78h] [rbp-29h]
  _DWORD *v22; // [rsp+80h] [rbp-21h]
  __int64 v23; // [rsp+88h] [rbp-19h]
  __int64 v24; // [rsp+90h] [rbp-11h]
  _DWORD v25[2]; // [rsp+98h] [rbp-9h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-1h]
  __int64 v27; // [rsp+A8h] [rbp+7h]
  const CHAR *v28; // [rsp+B0h] [rbp+Fh]
  int v29; // [rsp+B8h] [rbp+17h]
  int v30; // [rsp+BCh] [rbp+1Bh]

  v9 = *a9;
  if ( *a9 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v9 = File;
    v11 = 1;
  }
  v29 = v11;
  v26 = a8;
  v22 = v25;
  v28 = v9;
  v30 = 0;
  v27 = 8LL;
  v12 = *a7;
  v23 = 2LL;
  v13 = *v12;
  v24 = *((_QWORD *)v12 + 1);
  v20 = a6;
  v18 = a5;
  v25[0] = v13;
  v16 = a4;
  v25[1] = 0;
  v21 = 8LL;
  v19 = 4LL;
  v17 = 8LL;
  return tlgWriteAgg((__int64)&dword_140169670, a2, 0LL, 9u, &v15);
}
