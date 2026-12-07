/*
 * XREFs of ?WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     ?WriteDxgDiagnosticsEvent@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333AEBU_tlgWrapperBinary@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@3333@Z
 *     ?IsCodePointTypeNoisy@@YAHW4_DXGK_DIAG_CODE_POINT_TYPE@@@Z
 *     _tlgKeywordOn
 */

void __fastcall WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID(
        struct _DXGK_DIAG_HEADER *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // r10d
  __int64 v8; // r9
  unsigned __int8 *v9; // rdx
  int *v10; // rax
  __int64 v11; // r8
  int v12; // eax
  unsigned __int8 *v13; // rdx
  bool v14; // al
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int *v19; // [rsp+28h] [rbp-58h]
  int v20; // [rsp+60h] [rbp-20h] BYREF
  int v21; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h] BYREF
  struct _DXGK_DIAG_HEADER *v23; // [rsp+70h] [rbp-10h] BYREF
  __int16 v24; // [rsp+78h] [rbp-8h]
  int v25; // [rsp+A0h] [rbp+20h] BYREF
  int v26; // [rsp+A8h] [rbp+28h] BYREF
  int v27; // [rsp+B0h] [rbp+30h] BYREF
  int v28; // [rsp+B8h] [rbp+38h] BYREF

  if ( !(unsigned int)IsCodePointTypeNoisy(*((_DWORD *)a1 + 12), a2, a3, a4) )
  {
    if ( (unsigned int)dword_140169600 <= 4 )
    {
      goto LABEL_4;
    }
    v5 = 0x200000000010LL;
    if ( (qword_140169610 & 0x200000000010LL) == 0 )
    {
      goto LABEL_4;
    }
    v8 = qword_140169618;
    if ( (qword_140169618 & 0x200000000010LL) != qword_140169618 )
    {
      goto LABEL_5;
    }
    v9 = (unsigned __int8 *)&unk_140145D2E;
    v24 = *((_WORD *)a1 + 2);
    v25 = *((_DWORD *)a1 + 15);
    v26 = *((_DWORD *)a1 + 14);
    v27 = *((_DWORD *)a1 + 13);
    v21 = *((_DWORD *)a1 + 10);
    v19 = &v21;
    v10 = &v20;
    v20 = 8;
    goto LABEL_12;
  }
  if ( (unsigned int)dword_140169600 <= 4 || (qword_140169610 & 0x10) == 0 )
  {
    goto LABEL_4;
  }
  v8 = qword_140169618;
  if ( (qword_140169618 & 0x10) == qword_140169618 && tlgKeywordOn((__int64)&dword_140169600, 16LL) )
  {
    v9 = (unsigned __int8 *)&unk_140145E39;
    v24 = *((_WORD *)a1 + 2);
    v25 = *((_DWORD *)a1 + 15);
    v26 = *((_DWORD *)a1 + 14);
    v27 = *((_DWORD *)a1 + 13);
    v20 = *((_DWORD *)a1 + 10);
    v19 = &v20;
    v10 = &v21;
    v21 = 8;
LABEL_12:
    v23 = a1;
    v28 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v5,
      v9,
      v6,
      v8,
      (__int64)v10,
      (__int64)v19,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64 *)&v23);
LABEL_4:
    v8 = qword_140169618;
  }
LABEL_5:
  if ( (unsigned int)dword_140169600 > 4 && (qword_140169610 & 0x400000000010LL) != 0 )
  {
    v11 = v8 & 0x400000000010LL;
    if ( (v8 & 0x400000000010LL) == v8 )
    {
      v12 = *((_DWORD *)a1 + 12);
      switch ( v12 )
      {
        case 'X':
          if ( v11 == v8 )
          {
            v13 = (unsigned __int8 *)&unk_140145D88;
            goto LABEL_26;
          }
          break;
        case 'D':
          v14 = (*((_DWORD *)a1 + 13) & 0x40000000) != 0;
          v15 = *((_DWORD *)a1 + 13) >> 31;
          if ( *((int *)a1 + 13) < 0 != v14 && v11 == v8 )
          {
            v26 = v14;
            v27 = (unsigned __int8)v15;
            v28 = *((_DWORD *)a1 + 15);
            v21 = *((_DWORD *)a1 + 14);
            LOBYTE(v25) = *((_BYTE *)a1 + 52);
            v23 = (struct _DXGK_DIAG_HEADER *)*((_QWORD *)a1 + 8);
            v20 = *((_DWORD *)a1 + 10);
            LODWORD(v22) = 8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v15,
              byte_140145B4E,
              v11,
              v8,
              (__int64)&v22,
              (__int64)&v20,
              (__int64)&v23,
              (__int64)&v25,
              (__int64)&v21,
              (__int64)&v28,
              (__int64)&v27,
              (__int64)&v26);
          }
          break;
        case '`':
          if ( tlgKeywordOn((__int64)&dword_140169600, 0x400000000010LL) )
          {
            v13 = (unsigned __int8 *)&unk_140145C40;
            goto LABEL_26;
          }
          break;
        case 'b':
          if ( *((int *)a1 + 14) < 0 && tlgKeywordOn((__int64)&dword_140169600, 0x400000000010LL) )
          {
            v26 = *((_DWORD *)a1 + 13);
            v22 = *((_QWORD *)a1 + 8);
            v27 = *((_DWORD *)a1 + 10);
            v25 = v18;
            v28 = 8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v16,
              byte_140145CB0,
              v17,
              v18,
              (__int64)&v28,
              (__int64)&v27,
              (__int64)&v22,
              (__int64)&v26,
              (__int64)&v25);
          }
          break;
        default:
          if ( v12 == 104 && tlgKeywordOn((__int64)&dword_140169600, 0x400000000010LL) )
          {
            v13 = (unsigned __int8 *)&unk_140145BDF;
LABEL_26:
            v25 = *((_DWORD *)a1 + 15);
            v26 = *((_DWORD *)a1 + 14);
            v27 = *((_DWORD *)a1 + 13);
            v22 = *((_QWORD *)a1 + 8);
            v28 = *((_DWORD *)a1 + 10);
            v21 = 8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v5,
              v13,
              v11,
              v8,
              (__int64)&v21,
              (__int64)&v28,
              (__int64)&v22,
              (__int64)&v27,
              (__int64)&v26,
              (__int64)&v25);
          }
          break;
      }
    }
  }
}
