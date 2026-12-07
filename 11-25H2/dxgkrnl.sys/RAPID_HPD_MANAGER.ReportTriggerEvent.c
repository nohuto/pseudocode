/*
 * XREFs of ?ReportTriggerEvent@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TRIGGER@@U_LUID@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DxgkReportAdapterPowerRapidHpdTriggerEvent
 *     DxgkReportMonitorPowerRapidHpdTriggerEvent
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByRef@$0BA@@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByRef@$0BA@@@33@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4434AEBU?$_tlgWrapperByRef@$0BA@@@44@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall RAPID_HPD_MANAGER::ReportTriggerEvent(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int *v6; // r15
  __int64 v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r13
  _BOOL8 v12; // rcx
  bool v13; // r12
  int v14; // [rsp+70h] [rbp-29h] BYREF
  unsigned int v15; // [rsp+74h] [rbp-25h] BYREF
  int v16; // [rsp+78h] [rbp-21h] BYREF
  BOOL v17; // [rsp+7Ch] [rbp-1Dh] BYREF
  BOOL v18; // [rsp+80h] [rbp-19h] BYREF
  int v19; // [rsp+84h] [rbp-15h] BYREF
  int v20; // [rsp+88h] [rbp-11h] BYREF
  int v21; // [rsp+8Ch] [rbp-Dh] BYREF
  __int64 v22; // [rsp+90h] [rbp-9h] BYREF
  __int64 v23; // [rsp+98h] [rbp-1h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v26[8]; // [rsp+B0h] [rbp+17h] BYREF
  BOOL v27; // [rsp+100h] [rbp+67h] BYREF
  BOOL v28; // [rsp+108h] [rbp+6Fh] BYREF
  int v29; // [rsp+118h] [rbp+7Fh] BYREF

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
  *(_QWORD *)(a1 + 8) = KeGetCurrentThread();
  if ( a2 == 4 )
  {
    *(_BYTE *)(a1 + 32) = 1;
  }
  v6 = (unsigned int *)(a1 + 36);
  v7 = (unsigned int)(10000 * *(_DWORD *)(a1 + 28));
  v8 = (unsigned int)(10000 * *(_DWORD *)(a1 + 24));
  v9 = *(_QWORD *)(a1 + 56);
  v10 = *(unsigned int *)(a1 + 88);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v11 = *(_QWORD *)(a1 + 72) + v7;
  v12 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v9 + v8;
  if ( (_DWORD)v10 == 1 )
  {
    v12 = 1LL;
  }
  v13 = 0;
  if ( (_DWORD)v10 != 2 )
  {
    v13 = v12;
  }
  if ( !v13 )
  {
    if ( ExUuidCreate((UUID *)(a1 + 36)) < 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 35;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create new activity ID, hack to just increment current Id to make new",
        35LL,
        0LL,
        0LL,
        0LL,
        0LL);
      ++*(_BYTE *)(a1 + 44);
    }
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 80) = a2;
  }
  *(_DWORD *)(a1 + 52) = 1;
  if ( a2 == 3 )
  {
    if ( (unsigned int)dword_14016A5F0 > 5 )
    {
      v25 = a1 + 36;
      v26[0] = a3;
      v21 = 3;
      v17 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v11;
      v18 = v13;
      v19 = *(unsigned __int8 *)(a1 + 32);
      v20 = *(_DWORD *)(a1 + 80);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v12,
        byte_140147C38,
        v10,
        1LL,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)v26,
        (__int64)&v19,
        &v25,
        (__int64)&v18,
        (__int64)&v17);
    }
  }
  else
  {
    if ( (unsigned int)dword_14016A5F0 > 5
      && (qword_14016A600 & 0x400000000002LL) != 0
      && (qword_14016A608 & 0x400000000002LL) == qword_14016A608 )
    {
      v22 = a1 + 36;
      v23 = a3;
      v15 = a2;
      v16 = 2;
      v28 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v11;
      v27 = v13;
      v29 = *(unsigned __int8 *)(a1 + 32);
      v14 = *(_DWORD *)(a1 + 80);
      v24 = 16779264LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v12,
        byte_140147B9C,
        v10,
        1LL,
        (__int64)&v24,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v23,
        (__int64)&v29,
        &v22,
        (__int64)&v27,
        (__int64)&v28);
    }
    v6 = (unsigned int *)(a1 + 36);
  }
  if ( g_IsInternalRelease && a2 != 3 )
  {
    DxgkLogCodePointPacket(
      0x75u,
      a2,
      *(_DWORD *)(a1 + 88) + (v13 << 16) + (*(unsigned __int8 *)(a1 + 32) << 8),
      *v6,
      a3);
  }
  *(_DWORD *)(a1 + 64) = a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)a1, 0);
  KeLeaveCriticalRegion();
}
