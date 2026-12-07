/*
 * XREFs of ?InteractionContextCallback@CInteractionContextWrapper@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     ?s_InteractionContextCallback@CInteractionContextWrapper@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444444444@Z
 *     ?_UpdateInteractionOutput@CInteractionContextWrapper@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@PEAUInteractionOutput@@@Z
 *     ?AddBufferedOutput@CInteractionContextWrapper@@AEAAJII_KPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionContextWrapper::InteractionContextCallback(
        CInteractionContextWrapper *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2,
        __int64 a3,
        __int64 a4)
{
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edi
  __int64 v12; // rcx
  int v13; // eax
  int v14; // [rsp+80h] [rbp-29h] BYREF
  int v15; // [rsp+84h] [rbp-25h] BYREF
  int v16; // [rsp+88h] [rbp-21h] BYREF
  int v17; // [rsp+8Ch] [rbp-1Dh] BYREF
  int v18; // [rsp+90h] [rbp-19h] BYREF
  int v19; // [rsp+94h] [rbp-15h] BYREF
  CInteractionContextWrapper *v20; // [rsp+98h] [rbp-11h] BYREF
  __int128 v21; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v22; // [rsp+B0h] [rbp+7h]
  __int128 v23; // [rsp+C0h] [rbp+17h]
  __int128 v24; // [rsp+D0h] [rbp+27h]
  __int128 v25; // [rsp+E0h] [rbp+37h]
  int v26; // [rsp+110h] [rbp+67h] BYREF
  int v27; // [rsp+118h] [rbp+6Fh] BYREF
  int v28; // [rsp+120h] [rbp+77h] BYREF
  CInteractionContextWrapper *v29; // [rsp+128h] [rbp+7Fh] BYREF

  *((_BYTE *)this + 80) |= 1u;
  v5 = *((_OWORD *)a2 + 1);
  v21 = *(_OWORD *)a2;
  v6 = *((_OWORD *)a2 + 2);
  v22 = v5;
  v7 = *((_OWORD *)a2 + 3);
  v23 = v6;
  v8 = *((_OWORD *)a2 + 4);
  v24 = v7;
  v25 = v8;
  CInteractionContextWrapper::_UpdateInteractionOutput(
    this,
    (const struct INTERACTION_CONTEXT_OUTPUT *)&v21,
    (CInteractionContextWrapper *)((char *)this + 24),
    a4);
  if ( (*(unsigned __int8 (__fastcall **)(CInteractionContextWrapper *))(*(_QWORD *)this + 88LL))(this) )
  {
    CInteractionContextWrapper::AddBufferedOutput(
      this,
      *((_DWORD *)this + 53),
      *((_DWORD *)this + 55),
      *((_QWORD *)this + 28),
      (const struct INTERACTION_CONTEXT_OUTPUT *)&v21);
  }
  v11 = v21;
  if ( (_DWORD)v21 != 1 )
  {
    goto LABEL_8;
  }
  *((_BYTE *)this + 84) = 1;
  *((_BYTE *)this + 148) = 1;
  if ( (unsigned int)dword_1803F78C0 <= 4 )
  {
    return;
  }
  v12 = qword_1803F78D8;
  if ( (qword_1803F78D0 & 2) != 0 && (qword_1803F78D8 & 2) == qword_1803F78D8 )
  {
    v26 = *((_DWORD *)this + 11);
    v27 = HIDWORD(v25);
    v28 = v24;
    LODWORD(v29) = HIDWORD(v23);
    v14 = DWORD2(v23);
    v15 = v25;
    v16 = HIDWORD(v24);
    v17 = HIDWORD(v22);
    v18 = DWORD2(v22);
    v19 = DWORD1(v22);
    v20 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      qword_1803F78D8,
      byte_1803D1218,
      v9,
      v10,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26);
LABEL_8:
    v12 = qword_1803F78D8;
  }
  if ( (unsigned int)dword_1803F78C0 > 4 && (qword_1803F78D0 & 2) != 0 && (v12 & 2) == v12 )
  {
    v13 = *((_BYTE *)this + 80) & 1;
    v28 = v11;
    v26 = v13;
    v27 = DWORD1(v21);
    v29 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      byte_1803D12F3,
      v9,
      v10,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26);
  }
}
