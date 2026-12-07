/*
 * XREFs of ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 * Callers:
 *     ?InitializeSupportedWaveformList@SimpleHapticsController@@IEAAJXZ
 *     ?IntializePreparssedData@SimpleHapticsController@@IEAAJXZ
 *     ?SendDeviceIOControl@InteractiveControlDevice@@QEAAJKPEAXK0KPEAK@Z
 *     ?SetAutoTriggerWaveform@SimpleHapticsController@@QEAAJG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     Feature_2345035066__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall SimpleHapticsController::SendDeviceIOControl(
        SimpleHapticsController *this,
        ULONG a2,
        void *a3,
        __int64 a4,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        unsigned int *a7)
{
  _FILE_OBJECT *v7; // rdi
  ULONG v8; // r15d
  NTSTATUS Status; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  _DEVICE_OBJECT *RelatedDeviceObject; // rax
  _DEVICE_OBJECT *v15; // rbx
  PVOID v16; // r14
  PIRP v17; // rax
  _IRP *v18; // rsi
  __int64 v19; // rdx
  NTSTATUS v20; // ebx
  const size_t *v22; // [rsp+50h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-28h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-18h] BYREF
  const size_t *v25; // [rsp+B0h] [rbp+30h] BYREF

  v7 = (_FILE_OBJECT *)*((_QWORD *)this + 7);
  v8 = a4;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( !v7 )
  {
    Status = STATUS_INVALID_DEVICE_STATE;
    goto LABEL_18;
  }
  ObfReferenceObject(v7);
  if ( (unsigned int)dword_1403BED08 > 4 )
  {
    LODWORD(v25) = a2;
    v22 = (const size_t *)"SimpleHapticsController::SendDeviceIOControl entry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BED08,
      byte_14038CFB1,
      v12,
      v13,
      &v22,
      (__int64)&v25);
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(v7);
  v15 = RelatedDeviceObject;
  if ( RelatedDeviceObject )
  {
    v16 = OutputBuffer;
    v17 = IoBuildDeviceIoControlRequest(
            a2,
            RelatedDeviceObject,
            a3,
            v8,
            OutputBuffer,
            OutputBufferLength,
            0,
            &Event,
            &IoStatusBlock);
    v18 = v17;
    if ( v17 )
    {
      v17->Tail.Overlay.CurrentStackLocation[-1].FileObject = v7;
      if ( (unsigned int)Feature_2345035066__private_IsEnabledDeviceUsageNoInline() )
      {
        LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&OutputBuffer, v19);
        if ( IofCallDriver(v15, v18) == STATUS_PENDING )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        }
        LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&OutputBuffer);
      }
      else
      {
        LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&OutputBuffer, v19);
        v20 = IofCallDriver(v15, v18);
        LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&OutputBuffer);
        if ( v20 != STATUS_PENDING || !v16 )
        {
          goto LABEL_17;
        }
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      if ( a7 )
      {
        *a7 = IoStatusBlock.Information;
      }
LABEL_17:
      Status = IoStatusBlock.Status;
      ObfDereferenceObject(v7);
      if ( Status >= 0 )
      {
        return (unsigned int)Status;
      }
      goto LABEL_18;
    }
  }
  Status = STATUS_UNSUCCESSFUL;
LABEL_18:
  if ( (unsigned int)dword_1403BED08 > 2 )
  {
    LODWORD(OutputBuffer) = Status;
    v25 = (const size_t *)"SimpleHapticsController::SendDeviceIOControl failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BED08,
      byte_14038CF00,
      (__int64)a3,
      a4,
      &v25,
      (__int64)&OutputBuffer);
  }
  return (unsigned int)Status;
}
