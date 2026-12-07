/*
 * XREFs of ?ArHamCallback@@YAXPEAU_HAM_ACTIVITY_CALLBACK_PAYLOAD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?ArActCheckRestart@@YAJPEAU_AR_ACTIVITY@@@Z
 *     ?ArActClose@@YAJPEAU_AR_ACTIVITY@@@Z
 *     ?ArActDereference@@YAXPEAU_AR_ACTIVITY@@@Z
 *     ?ArHostClearChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArHostWaitForAndSetChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall ArHamCallback(struct _HAM_ACTIVITY_CALLBACK_PAYLOAD *a1)
{
  DWORD v2; // ebx
  struct _AR_ACTIVITY *v3; // rbx
  __int64 v4; // rsi
  int v5; // ecx
  char *v6; // r14
  char v7; // r12
  int v8; // edi
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+31h] [rbp-CFh] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE TlsValue[144]; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  void *v24; // [rsp+110h] [rbp+10h]
  int v25; // [rsp+118h] [rbp+18h]
  int v26; // [rsp+11Ch] [rbp+1Ch]
  int *v27; // [rsp+120h] [rbp+20h]
  __int64 v28; // [rsp+128h] [rbp+28h]
  __int64 *v29; // [rsp+130h] [rbp+30h]
  __int64 v30; // [rsp+138h] [rbp+38h]
  __int64 *v31; // [rsp+140h] [rbp+40h]
  __int64 v32; // [rsp+148h] [rbp+48h]
  char *v33; // [rsp+150h] [rbp+50h]
  __int64 v34; // [rsp+158h] [rbp+58h]
  char *v35; // [rsp+160h] [rbp+60h]
  __int64 v36; // [rsp+168h] [rbp+68h]
  int *v37; // [rsp+170h] [rbp+70h]
  __int64 v38; // [rsp+178h] [rbp+78h]

  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800CC38A);
  }
  memset_0(TlsValue, 0, 0x88uLL);
  v2 = ArLockTrackerId;
  if ( ArLockTrackerId != -1 )
  {
    if ( TlsGetValue(ArLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(v2, TlsValue);
  }
  v3 = (struct _AR_ACTIVITY *)*((_QWORD *)a1 + 1);
  v4 = *((_QWORD *)v3 + 2);
  if ( _InterlockedIncrement64((volatile signed __int64 *)v3) <= 1 )
  {
    __fastfail(0xEu);
  }
  v5 = *((_DWORD *)a1 + 4);
  v6 = (char *)v3 + 32;
  v7 = *((_BYTE *)v3 + 32);
  if ( !v5 )
  {
    ArHostWaitForAndSetChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
    *v6 = 2;
    ArHostClearChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
LABEL_8:
    v8 = 0;
    goto LABEL_9;
  }
  v9 = v5 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      ArHostWaitForAndSetChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
      v8 = ArActClose(v3);
      ArHostClearChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
      goto LABEL_9;
    }
    if ( v10 != 1 )
    {
      v8 = -1073741811;
      goto LABEL_9;
    }
    ArHostWaitForAndSetChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
    ArHostClearChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
    ArActDereference(v3);
    goto LABEL_8;
  }
  ArHostWaitForAndSetChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
  v8 = HamStopActivity(
         *(_QWORD *)((*(_QWORD *)(*((_QWORD *)v3 + 2) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL) + 80),
         *((_QWORD *)v3 + 1));
  if ( v8 >= 0 )
  {
    *v6 = 0;
    v8 = 0;
  }
  ArHostClearChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
  if ( v8 >= 0 )
  {
    v8 = ArActCheckRestart(v3, v11);
    if ( (unsigned int)dword_1800E22B0 > 4
      && (qword_1800E22C0 & 0x40) != 0
      && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
    {
      v18 = *((_QWORD *)v3 + 1);
      v16 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)&dword_1800E22B0,
        byte_1800CC336,
        v12,
        v13,
        (__int64)&v16,
        (__int64)&v18);
    }
  }
LABEL_9:
  RtlWakeAddressAll((char *)v3 + 32);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    v16 = *((_DWORD *)a1 + 4);
    v15 = *v6;
    v19 = *(_QWORD *)(v4 + 584);
    v20 = *(_QWORD *)a1;
    v37 = &v16;
    v35 = &v14;
    v33 = &v15;
    v31 = &v19;
    v29 = &v20;
    v27 = &v17;
    *(_DWORD *)&EventDescriptor.Level = 516;
    UserData.Ptr = (ULONGLONG)off_1800E22B8;
    v38 = 4LL;
    v32 = 8LL;
    v30 = 8LL;
    v28 = 4LL;
    EventDescriptor.Keyword = 8LL;
    v14 = v7;
    v17 = v8;
    v36 = 1LL;
    v34 = 1LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1800E22B8;
    v24 = &unk_1800CC3B3;
    UserData.Reserved = 2;
    v25 = 78;
    v26 = 1;
    LODWORD(v18) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E22D0, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
  }
  ArActDereference(v3);
  CempLockTrackerClearForThread(ArLockTrackerId);
}
