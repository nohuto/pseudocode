/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapSz@G@@@Z @ 0x140001008
 * Callers:
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140059370 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        const BYTE **a12)
{
  const BYTE *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-B1h] BYREF
  void *UserData; // [rsp+50h] [rbp-99h] BYREF
  int v18; // [rsp+58h] [rbp-91h]
  int v19; // [rsp+5Ch] [rbp-8Dh]
  unsigned __int8 *v20; // [rsp+60h] [rbp-89h]
  int v21; // [rsp+68h] [rbp-81h]
  int v22; // [rsp+6Ch] [rbp-7Dh]
  __int64 v23; // [rsp+70h] [rbp-79h]
  __int64 v24; // [rsp+78h] [rbp-71h]
  __int64 v25; // [rsp+80h] [rbp-69h]
  __int64 v26; // [rsp+88h] [rbp-61h]
  __int64 v27; // [rsp+90h] [rbp-59h]
  __int64 v28; // [rsp+98h] [rbp-51h]
  __int64 v29; // [rsp+A0h] [rbp-49h]
  __int64 v30; // [rsp+A8h] [rbp-41h]
  __int64 v31; // [rsp+B0h] [rbp-39h]
  __int64 v32; // [rsp+B8h] [rbp-31h]
  __int64 v33; // [rsp+C0h] [rbp-29h]
  __int64 v34; // [rsp+C8h] [rbp-21h]
  __int64 v35; // [rsp+D0h] [rbp-19h]
  __int64 v36; // [rsp+D8h] [rbp-11h]
  const BYTE *v37; // [rsp+E0h] [rbp-9h]
  int v38; // [rsp+E8h] [rbp-1h]
  int v39; // [rsp+ECh] [rbp+3h]

  v12 = *a12;
  if ( *a12 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)&v12[2 * v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v12 = &pPassword;
    v14 = 2;
  }
  v38 = v14;
  v35 = a11;
  v33 = a10;
  v31 = a9;
  v29 = a8;
  v27 = a7;
  v25 = a6;
  v23 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v37 = v12;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = off_1400E0780;
  v39 = 0;
  v36 = 4LL;
  v34 = 4LL;
  v32 = 4LL;
  v30 = 4LL;
  v28 = 4LL;
  v26 = 4LL;
  v24 = 8LL;
  v18 = *(unsigned __int16 *)off_1400E0780;
  v21 = *(unsigned __int16 *)(a2 + 11);
  v20 = a2 + 11;
  v19 = 2;
  v22 = 1;
  return EtwEventWriteTransfer(RegHandle, &EventDescriptor, a3, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
