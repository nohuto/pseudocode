/*
 * XREFs of ?HampHostPlmServiceDesktopBridgeHost@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostShouldSendDesktopWindowClose@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostShouldSendPsmQuiesceAndQueryRestart@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmActivityHostReleaseFromHam@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetProcessesInfo@@YAJPEAU_RM_ACTIVITY_HOST@@KKPEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall HampHostPlmServiceDesktopBridgeHost(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_WORK Work)
{
  _RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // r9
  int ProcessesInfo; // eax
  int v9; // r14d
  __int64 v10; // rcx
  _DWORD *v11; // r12
  _QWORD *v12; // r15
  unsigned int v13; // ebx
  __int64 v14; // r13
  __int64 v15; // r8
  __int64 v16; // r9
  HANDLE *v17; // r15
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // [rsp+38h] [rbp-99h] BYREF
  PVOID Ptr; // [rsp+40h] [rbp-91h] BYREF
  void *v22[2]; // [rsp+48h] [rbp-89h] BYREF
  __int64 v23; // [rsp+58h] [rbp-79h]
  _RTL_SRWLOCK *v24; // [rsp+60h] [rbp-71h]
  _BYTE v25[144]; // [rsp+68h] [rbp-69h] BYREF

  v3 = Context;
  v24 = Context;
  memset_0(v25, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v25);
  LODWORD(v4) = 0;
  v5 = 0LL;
  *(_OWORD *)v22 = 0LL;
  v23 = 0LL;
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 64LL) )
  {
    Ptr = v3[71].Ptr;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E22B0,
      byte_1800CD946,
      v6,
      v7,
      (__int64)&Ptr);
  }
  HampHostAcquireLockSharedEx(v3, 0);
  if ( HampHostShouldSendPsmQuiesceAndQueryRestart((struct _RM_HAM_ACTIVITY_HOST *)v3) )
  {
    LODWORD(v20) = 2;
  }
  else
  {
    if ( !HampHostShouldSendDesktopWindowClose((struct _RM_HAM_ACTIVITY_HOST *)v3) )
    {
LABEL_24:
      v9 = -1058275324;
      HampHostReleaseLockSharedEx(v3);
      goto LABEL_25;
    }
    LODWORD(v20) = 3;
  }
  HampHostReleaseLockSharedEx(v3);
  ProcessesInfo = RmHamHostGetProcessesInfo(
                    (struct _RM_ACTIVITY_HOST *)(-(__int64)(v3 != 0LL) & (unsigned __int64)&v3[-7]),
                    4112,
                    1,
                    (struct _HAM_PROCESS_SNAPSHOT *)v22);
  LODWORD(v4) = v23;
  v9 = ProcessesInfo;
  if ( ProcessesInfo < 0 )
  {
    goto LABEL_25;
  }
  if ( !(_DWORD)v23 )
  {
    v9 = -1073741275;
    goto LABEL_25;
  }
  v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v3[99].Ptr + 11) + 88LL) + 160LL);
  v5 = *(_QWORD *)(v10 + 136);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(v10 + 136));
  }
  HampHostAcquireLockSharedEx(v3, 0);
  if ( !HampHostShouldSendDesktopWindowClose((struct _RM_HAM_ACTIVITY_HOST *)v3)
    && !HampHostShouldSendPsmQuiesceAndQueryRestart((struct _RM_HAM_ACTIVITY_HOST *)v3) )
  {
    goto LABEL_24;
  }
  HampHostReleaseLockSharedEx(v3);
  if ( (_DWORD)v4 )
  {
    v11 = v22[1];
    v12 = v22[0];
    v13 = v20;
    v14 = (unsigned int)v4;
    do
    {
      if ( v5
        && (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, *v12, v13) < 0
        && (unsigned int)dword_1800E22B0 > 4
        && tlgKeywordOn((__int64)&dword_1800E22B0, 64LL) )
      {
        LODWORD(Ptr) = *v11;
        LODWORD(v20) = v15;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1800E22B0,
          byte_1800CE507,
          v15,
          v16,
          (__int64)&Ptr,
          (__int64)&v20);
      }
      ++v12;
      ++v11;
      --v14;
    }
    while ( v14 );
    v3 = v24;
  }
LABEL_25:
  HampHostAcquireLockExclusiveEx(v3, 0);
  v3[84].Ptr = (PVOID)((unsigned __int64)v3[84].Ptr & ~0x20uLL);
  HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)v3);
  if ( (_DWORD)v4 )
  {
    v17 = (HANDLE *)v22[0];
    v4 = (unsigned int)v4;
    do
    {
      NtClose(*v17++);
      --v4;
    }
    while ( v4 );
  }
  if ( v22[0] )
  {
    HampFreeHeap(v22[0]);
  }
  if ( v22[1] )
  {
    HampFreeHeap(v22[1]);
  }
  RmActivityHostReleaseFromHam((struct _RM_HAM_ACTIVITY_HOST *)v3);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 64LL) )
  {
    LODWORD(Ptr) = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1800E22B0,
      byte_1800CE335,
      v18,
      v19,
      (__int64)&Ptr);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
