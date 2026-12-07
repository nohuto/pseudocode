/*
 * XREFs of ?ExtendExistingHPDPeriod@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_EXTENSION@@U_LUID@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     DxgkProcessDisplayCalloutBatch
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByRef@$0BA@@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByRef@$0BA@@@333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@434AEBU?$_tlgWrapperByRef@$0BA@@@444@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     _tlgKeywordOn
 */

void __fastcall RAPID_HPD_MANAGER::ExtendExistingHPDPeriod(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // r11
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r10
  int v10; // edx
  char v11; // cl
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r11
  BOOL v16; // [rsp+70h] [rbp-19h] BYREF
  int v17; // [rsp+74h] [rbp-15h] BYREF
  unsigned int v18; // [rsp+78h] [rbp-11h] BYREF
  int v19; // [rsp+7Ch] [rbp-Dh] BYREF
  int v20; // [rsp+80h] [rbp-9h] BYREF
  BOOL v21; // [rsp+84h] [rbp-5h] BYREF
  int v22; // [rsp+88h] [rbp-1h] BYREF
  unsigned int v23; // [rsp+8Ch] [rbp+3h] BYREF
  int v24; // [rsp+90h] [rbp+7h] BYREF
  __int64 v25; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+B0h] [rbp+27h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+2Fh] BYREF
  PULONG_PTR PushLock; // [rsp+C0h] [rbp+37h] BYREF
  char v31; // [rsp+C8h] [rbp+3Fh]
  int v32; // [rsp+F0h] [rbp+67h] BYREF
  int v33; // [rsp+108h] [rbp+7Fh] BYREF

  DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
    (DXGAUTOPUSHLOCKFASTSHARED *)&PushLock,
    (struct DXGPUSHLOCKFAST *)a1);
  v6 = *(_QWORD *)(a1 + 72);
  v7 = *(_QWORD *)(a1 + 56) + (unsigned int)(10000 * *(_DWORD *)(a1 + 24));
  LOBYTE(v8) = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v7;
  v9 = v6 + (unsigned int)(10000 * *(_DWORD *)(a1 + 28));
  if ( *(__int64 *)&SharedUserData.SystemTime.LowPart < v7 && *(__int64 *)&SharedUserData.SystemTime.LowPart < v9 )
  {
    *(_QWORD *)(a1 + 56) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  v10 = *(_DWORD *)(a1 + 88);
  if ( v10 == 1 )
  {
    goto LABEL_18;
  }
  v11 = 0;
  if ( v10 != 2 )
  {
    v11 = v8;
  }
  if ( v11 )
  {
LABEL_18:
    if ( (unsigned int)dword_14016A5F0 > 5 && tlgKeywordOn((__int64)&dword_14016A5F0, 0x400000000002LL) )
    {
      v28 = a3;
      v23 = a2;
      v24 = 1;
      v29 = 16779264LL;
      v20 = *(_DWORD *)(a1 + 80);
      v19 = (signed int)(SharedUserData.SystemTime.LowPart - v15) / 10000;
      v21 = v13 < v14;
      v27 = a1 + 36;
      v22 = *(unsigned __int8 *)(a1 + 32);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        *(_QWORD *)&SharedUserData.SystemTime.LowPart - v15,
        byte_140147AF2,
        v12,
        v13,
        (__int64)&v29,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v28,
        (__int64)&v22,
        &v27,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19);
    }
    DxgkLogCodePointPacket(
      0x76u,
      a2,
      *(_DWORD *)(a1 + 88) + (*(unsigned __int8 *)(a1 + 32) << 8),
      *(_DWORD *)(a1 + 36),
      a3);
  }
  else if ( (unsigned int)dword_14016A5F0 > 5 )
  {
    v26 = a3;
    v18 = a2;
    v33 = *(_DWORD *)(a1 + 80);
    v32 = (signed int)(SharedUserData.SystemTime.LowPart - v6) / 10000;
    v16 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v9;
    v25 = a1 + 36;
    v17 = *(unsigned __int8 *)(a1 + 32);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      *(_QWORD *)&SharedUserData.SystemTime.LowPart - v6,
      byte_140147A5A,
      v8,
      *(__int64 *)&SharedUserData.SystemTime.LowPart,
      (__int64)&v18,
      (__int64)&v26,
      (__int64)&v17,
      &v25,
      (__int64)&v16,
      (__int64)&v33,
      (__int64)&v32);
  }
  if ( v31 )
  {
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(PushLock, 0);
    KeLeaveCriticalRegion();
  }
}
