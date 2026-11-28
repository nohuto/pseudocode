/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33@Z @ 0x18011BCEC
 * Callers:
 *     ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z @ 0x18011BA70 (-IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z.c)
 * Callees:
 *     _tlgWriteAgg @ 0x18011BE10 (_tlgWriteAgg.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7)
{
  __int64 v8; // rcx
  int v9; // r8d
  const WCHAR *v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  const WCHAR *v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  const WCHAR *v16; // rdx
  _BYTE v18[32]; // [rsp+30h] [rbp-31h] BYREF
  __int64 v19; // [rsp+50h] [rbp-11h]
  __int64 v20; // [rsp+58h] [rbp-9h]
  const WCHAR *v21; // [rsp+60h] [rbp-1h]
  int v22; // [rsp+68h] [rbp+7h]
  int v23; // [rsp+6Ch] [rbp+Bh]
  const WCHAR *v24; // [rsp+70h] [rbp+Fh]
  int v25; // [rsp+78h] [rbp+17h]
  int v26; // [rsp+7Ch] [rbp+1Bh]
  const WCHAR *v27; // [rsp+80h] [rbp+1Fh]
  int v28; // [rsp+88h] [rbp+27h]
  int v29; // [rsp+8Ch] [rbp+2Bh]

  v8 = -1LL;
  v9 = 2;
  v10 = *a7;
  if ( *a7 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v10 = &pszStart;
    v12 = 2;
  }
  v28 = v12;
  v27 = v10;
  v29 = 0;
  v13 = *a6;
  if ( *a6 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v13 = &pszStart;
    v15 = 2;
  }
  v25 = v15;
  v24 = v13;
  v26 = 0;
  v16 = *a5;
  if ( *a5 )
  {
    do
      ++v8;
    while ( v16[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v16 = &pszStart;
  }
  v21 = v16;
  v22 = v9;
  v19 = a4;
  v23 = 0;
  v20 = 8LL;
  return tlgWriteAgg((int)&dword_18075B358, a2, 0, 6, (PEVENT_DATA_DESCRIPTOR)v18);
}
