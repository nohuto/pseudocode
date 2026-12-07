/*
 * XREFs of ?InteractionContextCallback@CInteractionContextWrapper@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     ?s_InteractionContextCallback@CInteractionContextWrapper@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444444444@Z
 *     ?_UpdateInteractionOutput@CInteractionContextWrapper@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@PEAUInteractionOutput@@@Z
 *     ?AddBufferedOutput@CInteractionContextWrapper@@AEAAJII_KPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 *     __security_check_cookie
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
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // edi
  int v13; // eax
  int v14; // [rsp+80h] [rbp-80h] BYREF
  int v15; // [rsp+84h] [rbp-7Ch] BYREF
  int v16; // [rsp+88h] [rbp-78h] BYREF
  int v17; // [rsp+8Ch] [rbp-74h] BYREF
  int v18; // [rsp+90h] [rbp-70h] BYREF
  int v19; // [rsp+94h] [rbp-6Ch] BYREF
  int v20; // [rsp+98h] [rbp-68h] BYREF
  int v21; // [rsp+9Ch] [rbp-64h] BYREF
  int v22; // [rsp+A0h] [rbp-60h] BYREF
  int v23; // [rsp+A4h] [rbp-5Ch] BYREF
  CInteractionContextWrapper *v24; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v25; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v26; // [rsp+C0h] [rbp-40h]
  __int128 v27; // [rsp+D0h] [rbp-30h]
  __int128 v28; // [rsp+E0h] [rbp-20h]
  __int128 v29; // [rsp+F0h] [rbp-10h]

  *((_BYTE *)this + 80) |= 1u;
  v5 = *((_OWORD *)a2 + 1);
  v25 = *(_OWORD *)a2;
  v6 = *((_OWORD *)a2 + 2);
  v26 = v5;
  v7 = *((_OWORD *)a2 + 3);
  v27 = v6;
  v8 = *((_OWORD *)a2 + 4);
  v28 = v7;
  v29 = v8;
  CInteractionContextWrapper::_UpdateInteractionOutput(
    this,
    (const struct INTERACTION_CONTEXT_OUTPUT *)&v25,
    (CInteractionContextWrapper *)((char *)this + 24),
    a4);
  if ( (*(unsigned __int8 (__fastcall **)(CInteractionContextWrapper *))(*(_QWORD *)this + 88LL))(this) )
  {
    CInteractionContextWrapper::AddBufferedOutput(
      (char **)this,
      *((_DWORD *)this + 53),
      *((_DWORD *)this + 55),
      *((_QWORD *)this + 28),
      (const struct INTERACTION_CONTEXT_OUTPUT *)&v25);
  }
  v12 = v25;
  if ( (_DWORD)v25 == 1 )
  {
    *((_BYTE *)this + 84) = 1;
    *((_BYTE *)this + 148) = 1;
    if ( (unsigned int)dword_18044BDB8 <= 4 )
    {
      return;
    }
    if ( (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
    {
      v17 = *((_DWORD *)this + 11);
      v18 = HIDWORD(v29);
      v19 = v28;
      v20 = HIDWORD(v27);
      v21 = DWORD2(v27);
      v22 = v29;
      v23 = HIDWORD(v28);
      v14 = HIDWORD(v26);
      v15 = DWORD2(v26);
      v16 = DWORD1(v26);
      v24 = this;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v9,
        byte_18041C7CA,
        v10,
        v11,
        (__int64)&v24,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17);
    }
  }
  if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
  {
    v13 = *((_BYTE *)this + 80) & 1;
    v14 = v12;
    v16 = v13;
    v15 = DWORD1(v25);
    v24 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      byte_18041C8A5,
      v10,
      v11,
      (__int64)&v24,
      (__int64)&v14,
      (__int64)&v15,
      (__int64)&v16);
  }
}
