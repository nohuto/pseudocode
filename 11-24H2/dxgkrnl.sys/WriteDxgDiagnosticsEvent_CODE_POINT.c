/*
 * XREFs of ?WriteDxgDiagnosticsEvent_CODE_POINT@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     ?WriteDxgDiagnosticsEvent@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333AEBU_tlgWrapperBinary@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333AEBU_tlgWrapperBinary@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCodePointTypeNoisy@@YAHW4_DXGK_DIAG_CODE_POINT_TYPE@@@Z
 *     _tlgKeywordOn
 */

void __fastcall WriteDxgDiagnosticsEvent_CODE_POINT(struct _DXGK_DIAG_HEADER *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 *v10; // rdx
  int *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int8 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int *v20; // [rsp+28h] [rbp-21h]
  int v21; // [rsp+60h] [rbp+17h] BYREF
  int v22; // [rsp+64h] [rbp+1Bh] BYREF
  struct _DXGK_DIAG_HEADER *v23; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v24; // [rsp+70h] [rbp+27h]
  int v25; // [rsp+B0h] [rbp+67h] BYREF
  int v26; // [rsp+B8h] [rbp+6Fh] BYREF
  int v27; // [rsp+C0h] [rbp+77h] BYREF
  int v28; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( !(unsigned int)IsCodePointTypeNoisy(*((_DWORD *)a1 + 12), a2, a3, *((unsigned int *)a1 + 12)) )
  {
    if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304880) )
    {
      if ( (unsigned int)dword_140169600 <= 1
        || !tlgKeywordOn((__int64)&dword_140169600, 0x200000000010LL)
        || !tlgKeywordOn((__int64)&dword_140169600, v12) )
      {
        goto LABEL_4;
      }
      v10 = (unsigned __int8 *)&unk_140145F8A;
    }
    else
    {
      if ( (unsigned int)dword_140169600 <= 4 )
      {
        return;
      }
      if ( (qword_140169610 & 0x200000000010LL) == 0 || (qword_140169618 & 0x200000000010LL) != qword_140169618 )
      {
        goto LABEL_4;
      }
      v10 = (unsigned __int8 *)&unk_140145D2E;
    }
    v24 = *((_WORD *)a1 + 2);
    v25 = *((_DWORD *)a1 + 15);
    v26 = *((_DWORD *)a1 + 14);
    v27 = *((_DWORD *)a1 + 13);
    v28 = *((_DWORD *)a1 + 12);
    v22 = *((_DWORD *)a1 + 10);
    v20 = &v22;
    v11 = &v21;
    v21 = 8;
    goto LABEL_23;
  }
  if ( (unsigned int)dword_140169600 <= 4 )
  {
    return;
  }
  if ( (qword_140169610 & 0x10) != 0
    && (qword_140169618 & 0x10) == qword_140169618
    && tlgKeywordOn((__int64)&dword_140169600, 16LL) )
  {
    v10 = (unsigned __int8 *)&unk_140145E39;
    v24 = *((_WORD *)a1 + 2);
    v25 = *((_DWORD *)a1 + 15);
    v26 = *((_DWORD *)a1 + 14);
    v27 = *((_DWORD *)a1 + 13);
    v21 = *((_DWORD *)a1 + 10);
    v20 = &v21;
    v11 = &v22;
    v28 = v9;
    v22 = 8;
LABEL_23:
    v23 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v7,
      v10,
      v8,
      v9,
      (__int64)v11,
      (__int64)v20,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64 *)&v23);
  }
LABEL_4:
  if ( (unsigned int)dword_140169600 <= 4
    || (qword_140169610 & 0x400000000010LL) == 0
    || (qword_140169618 & 0x400000000010LL) != qword_140169618 )
  {
    return;
  }
  if ( *((_DWORD *)a1 + 12) != 88 )
  {
    if ( *((_DWORD *)a1 + 12) == 94 )
    {
      if ( !tlgKeywordOn((__int64)&dword_140169600, 0x400000000010LL) )
      {
        return;
      }
      v16 = (unsigned __int8 *)&unk_140145E93;
    }
    else
    {
      if ( *((_DWORD *)a1 + 12) != 111 )
      {
        if ( *((_DWORD *)a1 + 12) == 129 )
        {
          if ( tlgKeywordOn((__int64)&dword_140169600, 0x400000000010LL) )
          {
            v25 = *((_DWORD *)a1 + 14);
            v26 = *((_DWORD *)a1 + 10);
            v27 = 8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v4,
              byte_140145DEB,
              v5,
              v6,
              (__int64)&v27,
              (__int64)&v26,
              (__int64)&v25);
          }
        }
        return;
      }
      if ( !tlgKeywordOn((__int64)&dword_140169600, 0x400000000010LL) )
      {
        return;
      }
      v16 = (unsigned __int8 *)&unk_140145ED5;
    }
    v25 = *((_DWORD *)a1 + 14);
    v26 = *((_DWORD *)a1 + 13);
    v27 = *((_DWORD *)a1 + 10);
    v28 = 8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      v16,
      v14,
      v15,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25);
    return;
  }
  if ( tlgKeywordOn((__int64)&dword_140169600, 0x400000000010LL) )
  {
    v24 = *((_WORD *)a1 + 2);
    v25 = *((_DWORD *)a1 + 15);
    v26 = *((_DWORD *)a1 + 14);
    v27 = *((_DWORD *)a1 + 13);
    v28 = *((_DWORD *)a1 + 10);
    v23 = a1;
    v22 = 8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v17,
      byte_140145F2E,
      v18,
      v19,
      (__int64)&v22,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64 *)&v23);
  }
}
