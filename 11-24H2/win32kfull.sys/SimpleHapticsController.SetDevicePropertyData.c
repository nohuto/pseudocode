/*
 * XREFs of ?SetDevicePropertyData@SimpleHapticsController@@QEAAJPEBU_DEVPROPKEY@@KKKKPEAX@Z
 * Callers:
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 */

__int64 __fastcall SimpleHapticsController::SetDevicePropertyData(
        SimpleHapticsController *this,
        const struct _DEVPROPKEY *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        PVOID Data)
{
  __int64 v8; // rcx
  unsigned int v9; // ebx
  NTSTATUS v10; // eax
  const size_t *p_Data1; // [rsp+58h] [rbp+18h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF

  v13 = a4;
  p_Data1 = (const size_t *)&a2->fmtid.Data1;
  if ( (unsigned int)dword_1403BED08 > 4 )
  {
    v13 = 0;
    p_Data1 = (const size_t *)"SimpleHapticsController::SendDeviceIOControl entry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BED08,
      byte_14038CF79,
      a3,
      a4,
      &p_Data1,
      (__int64)&v13);
  }
  v8 = *((_QWORD *)this + 7);
  if ( v8 )
  {
    v10 = IoSetDevicePropertyData(
            *(PDEVICE_OBJECT *)(v8 + 8),
            &DEVPKEY_InteractiveControl_DeviceType,
            0,
            0,
            7u,
            4u,
            Data);
    v9 = v10;
    if ( v10 < 0 && (unsigned int)dword_1403BED08 > 2 )
    {
      v13 = v10;
      p_Data1 = (const size_t *)"Function failed.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BED08,
        byte_14038CF00,
        a3,
        a4,
        &p_Data1,
        (__int64)&v13);
    }
  }
  else
  {
    v9 = -1073741436;
  }
  if ( (unsigned int)dword_1403BED08 > 4 )
  {
    v13 = v9;
    p_Data1 = (const size_t *)"SimpleHapticsController::SendDeviceIOControl exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BED08,
      byte_14038CF79,
      a3,
      a4,
      &p_Data1,
      (__int64)&v13);
  }
  return v9;
}
