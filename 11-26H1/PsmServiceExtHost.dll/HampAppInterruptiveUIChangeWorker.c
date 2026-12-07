/*
 * XREFs of ?HampAppInterruptiveUIChangeWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapSid@U_SID@@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSid@U_SID@@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampSystemNotifyResourcePolicyInterruptiveUIChange@@YAXPEAU_HAM_APPLICATION@@H@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 *     memset_0
 */

void __fastcall HampAppInterruptiveUIChangeWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  unsigned int v4; // ecx
  int v5; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  _BYTE v10[4]; // [rsp+40h] [rbp-C8h] BYREF
  int v11; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  const wchar_t *v13; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v14[144]; // [rsp+60h] [rbp-A8h] BYREF

  memset_0(v14, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v14);
  while ( 1 )
  {
    HampAppAcquireLockExclusive((_RTL_SRWLOCK *)Context);
    v4 = *((_DWORD *)Context + 154);
    v5 = (v4 >> 18) & 1;
    if ( ((v4 >> 17) & 1) == v5 )
    {
      break;
    }
    *((_DWORD *)Context + 154) = v4 ^ (v4 ^ (v5 << 17)) & 0x20000;
    HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Context);
    if ( (unsigned int)dword_1800E22B0 > 4
      && (qword_1800E22C0 & 0x40) != 0
      && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
    {
      v8 = *((_QWORD *)Context + 11);
      v10[0] = v5;
      v9 = *(_QWORD *)(*(_QWORD *)(v8 + 88) + 160LL);
      v11 = *(_DWORD *)(v9 + 88);
      v12 = v8 + 228;
      v13 = (const wchar_t *)(Context + 96);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSid<_SID>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v9,
        byte_1800D1395,
        v6,
        v7,
        &v13,
        &v12,
        (__int64)&v11,
        (__int64)v10);
    }
    HampSystemNotifyResourcePolicyInterruptiveUIChange((struct _HAM_APPLICATION *)Context, v5);
  }
  *((_DWORD *)Context + 154) = v4 & 0xFFF7FFFF;
  HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Context);
  CemRcObjectDereference(Context);
  CempLockTrackerClearForThread(HampLockTrackerId);
}
