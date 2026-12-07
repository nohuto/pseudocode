/*
 * XREFs of ?NdisTraceLoggingStuckNbl@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 * Callers:
 *     ?ndisNblTrackerNotifyStuckNbl@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@5@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall NdisTraceLoggingStuckNbl(struct _NDIS_NBL_TRACKER *a1)
{
  __int64 v1; // r8
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int8 *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r9
  int v8; // r11d
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  __int16 v15; // ax
  __int64 v16; // r10
  int v17; // [rsp+40h] [rbp-39h] BYREF
  __int64 v18; // [rsp+48h] [rbp-31h] BYREF
  __int64 v19; // [rsp+50h] [rbp-29h] BYREF
  __int16 v20; // [rsp+58h] [rbp-21h]
  __int64 v21; // [rsp+60h] [rbp-19h] BYREF
  __int16 v22; // [rsp+68h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+70h] [rbp-9h] BYREF
  int *v24; // [rsp+90h] [rbp+17h]
  __int64 v25; // [rsp+98h] [rbp+1Fh]
  _DWORD *v26; // [rsp+A0h] [rbp+27h]
  __int64 v27; // [rsp+A8h] [rbp+2Fh]
  __int64 v28; // [rsp+B0h] [rbp+37h]
  _DWORD v29[2]; // [rsp+B8h] [rbp+3Fh] BYREF

  v1 = (unsigned int)*((__int16 *)a1 + 8);
  if ( !*((_WORD *)a1 + 8) )
  {
LABEL_6:
    if ( (unsigned int)dword_1401227E8 > 5 && tlgKeywordOn((__int64)&dword_1401227E8, 0x400000000000LL, v1, a1) )
    {
      v5 = (unsigned __int8 *)&unk_140108D14;
      v6 = *(_QWORD *)(v4 + 24) + 4008LL;
LABEL_9:
      v18 = v6;
      v17 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        v2,
        v5,
        v3,
        v4,
        (__int64)&v17,
        &v18);
      return;
    }
    return;
  }
  if ( *((_WORD *)a1 + 8) != 1 )
  {
    if ( *((_WORD *)a1 + 8) == 2 )
    {
      if ( (unsigned int)dword_1401227E8 > 5 && tlgKeywordOn((__int64)&dword_1401227E8, 0x400000000000LL, v1, a1) )
      {
        v9 = *(_QWORD *)(v7 + 24);
        v26 = v29;
        v17 = 2;
        v27 = 2LL;
        v10 = *(_QWORD *)(v9 + 24);
        v29[1] = v8;
        v25 = 4LL;
        v11 = *(_WORD *)(v10 + 72) & 0xFFFE;
        v28 = *(_QWORD *)(v10 + 80);
        v29[0] = v11;
        v24 = &v17;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1401227E8, byte_140108C4C, 0LL, 0LL, 5u, &v23);
      }
      return;
    }
    if ( *((_WORD *)a1 + 8) != 3 && (unsigned int)(*((__int16 *)a1 + 8) - 4) > 1 )
    {
      return;
    }
    goto LABEL_6;
  }
  if ( *((_QWORD *)a1->Context + 2) )
  {
    if ( (unsigned int)dword_1401227E8 > 5 && tlgKeywordOn((__int64)&dword_1401227E8, 0x400000000000LL) )
    {
      v19 = *(_QWORD *)(v13 + 152);
      v20 = *(_WORD *)(v13 + 144) & 0xFFFE;
      v21 = *(_QWORD *)(v13 + 120);
      v15 = *(_WORD *)(v13 + 112) & 0xFFFE;
      v17 = v12;
      v22 = v15;
      v18 = v14 + 664;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperBinary>(
        65534LL,
        byte_140108CB5,
        v12,
        v13,
        (__int64)&v17,
        &v18,
        &v21,
        &v19);
    }
  }
  else if ( (unsigned int)dword_1401227E8 > 5 && tlgKeywordOn((__int64)&dword_1401227E8, 0x400000000000LL) )
  {
    v6 = v16 + 664;
    v5 = (unsigned __int8 *)&unk_140108C7D;
    goto LABEL_9;
  }
}
