/*
 * XREFs of ?HapticsDeviceNotifyWorker@SimpleHapticsController@@KAJPEAU_PLUGPLAY_NOTIFY_HDR@@PEAV1@@Z
 * Callers:
 *     W32AttachToProcessAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f___
 *     W32AttachToSessionAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f___
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?CloseHapticsWriteDevice@SimpleHapticsController@@IEAAJH@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?OpenHapticsDevice@SimpleHapticsController@@IEAAJXZ
 */

__int64 __fastcall SimpleHapticsController::HapticsDeviceNotifyWorker(
        struct _PLUGPLAY_NOTIFY_HDR *a1,
        struct SimpleHapticsController *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  struct InteractiveControlManager *v6; // rax
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rax
  _BYTE v17[208]; // [rsp+30h] [rbp-79h] BYREF
  const size_t *v18; // [rsp+120h] [rbp+77h] BYREF
  const size_t *v19; // [rsp+128h] [rbp+7Fh] BYREF

  v4 = 0;
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v17);
  EnterCrit(1LL, 0LL);
  v6 = InteractiveControlManager::Instance(v5);
  if ( v6 && a2 )
  {
    v9 = (__int64 *)((char *)v6 + 40);
    v7 = v9 + 5;
    while ( 1 )
    {
      if ( v9 == v7 )
      {
        goto LABEL_33;
      }
      v8 = *v9;
      if ( *v9 )
      {
        if ( *(struct SimpleHapticsController **)(v8 + 384) == a2 )
        {
          break;
        }
      }
      ++v9;
    }
    v10 = *(_QWORD *)((char *)a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
    if ( !v10 )
    {
      v10 = *(_QWORD *)((char *)a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
    }
    if ( v10 )
    {
      v14 = *(_QWORD *)((char *)a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
      if ( !v14 )
      {
        v14 = *(_QWORD *)((char *)a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
      }
      if ( v14 )
      {
        v15 = *(_QWORD *)((char *)a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
        if ( !v15 )
        {
          v15 = *(_QWORD *)((char *)a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
        }
        if ( v15 )
        {
          goto LABEL_32;
        }
        if ( (unsigned int)dword_1403BED08 > 4 )
        {
          v18 = (const size_t *)"SimpleHapticsController::HapticsDeviceNotify -> GUID_TARGET_DEVICE_REMOVE_COMPLETE";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)&dword_1403BED08,
            byte_14038CED1,
            0LL,
            0LL,
            &v18);
        }
        v11 = SimpleHapticsController::CloseHapticsWriteDevice(a2, 1);
        v4 = v11;
        if ( v11 >= 0 || (unsigned int)dword_1403BED08 <= 2 )
        {
          goto LABEL_32;
        }
      }
      else
      {
        if ( (unsigned int)dword_1403BED08 > 4 )
        {
          v18 = (const size_t *)"SimpleHapticsController::HapticsDeviceNotify -> GUID_TARGET_DEVICE_REMOVE_CANCELLED";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)&dword_1403BED08,
            byte_14038CED1,
            0LL,
            0LL,
            &v18);
        }
        v11 = SimpleHapticsController::OpenHapticsDevice(a2);
        v4 = v11;
        if ( v11 >= 0 || (unsigned int)dword_1403BED08 <= 2 )
        {
          goto LABEL_32;
        }
      }
    }
    else
    {
      if ( (unsigned int)dword_1403BED08 > 4 )
      {
        v18 = (const size_t *)"SimpleHapticsController::HapticsDeviceNotify -> GUID_TARGET_DEVICE_QUERY_REMOVE";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          (__int64)&dword_1403BED08,
          byte_14038CED1,
          0LL,
          0LL,
          &v18);
      }
      v11 = SimpleHapticsController::CloseHapticsWriteDevice(a2, 0);
      v4 = v11;
      if ( v11 >= 0 || (unsigned int)dword_1403BED08 <= 2 )
      {
        goto LABEL_32;
      }
    }
    LODWORD(v18) = v11;
    v19 = (const size_t *)"Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BED08,
      byte_14038CF00,
      v12,
      v13,
      &v19,
      (__int64)&v18);
LABEL_32:
    UserSessionSwitchLeaveCrit(v8, v7);
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v17);
    return v4;
  }
LABEL_33:
  if ( (unsigned int)dword_1403BED08 > 4 )
  {
    v18 = (const size_t *)"SimpleHapticsController::HapticsDeviceNotify device no longer valid";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1403BED08,
      byte_14038CED1,
      0LL,
      0LL,
      &v18);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v17);
  return 0LL;
}
