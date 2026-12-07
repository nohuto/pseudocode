/*
 * XREFs of ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     ?OnInteractiveControlDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0InteractiveControlDevice@@QEAA@XZ
 *     ?Deinitialize@InteractiveControlDevice@@QEAAXXZ
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?InsertDevice@InteractiveControlManager@@AEAAJPEAVInteractiveControlDevice@@@Z
 *     ?SetBackgroundAccessor@InteractiveControlDevice@@QEAAXPEAUtagWND@@I@Z
 *     ?SetComponentResolution@InteractiveControlDevice@@QEAAJW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 *     ?SetFocus@InteractiveControlDevice@@QEAAXPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@H@Z
 *     Feature_2159180091__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall InteractiveControlManager::OnDeviceAttach(
        InteractiveControlManager *this,
        struct RawInputManagerDeviceObject *a2,
        __int64 a3,
        __int64 a4)
{
  InteractiveControlDevice *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  InteractiveControlDevice *v9; // r15
  int v10; // ebx
  InteractiveControlDevice *v11; // rdi
  int inserted; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  int v17; // r8d
  _DWORD *v18; // r9
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int16 *v23; // [rsp+70h] [rbp+40h] BYREF
  const size_t *v24; // [rsp+78h] [rbp+48h] BYREF

  if ( (unsigned int)dword_1403BECD0 > 4 )
  {
    v23 = (unsigned __int16 *)((char *)a2 + 264);
    v24 = (const size_t *)"InteractiveControlManager::OnDeviceAttach entry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapBuffer<_UNICODE_STRING>>(
      (__int64)this,
      byte_14038C822,
      a3,
      a4,
      &v24,
      &v23);
  }
  v6 = (InteractiveControlDevice *)Win32AllocPoolZInit(400LL, 1819440195LL);
  v9 = v6;
  if ( !v6 )
  {
    v10 = -1073741670;
    goto LABEL_23;
  }
  v11 = InteractiveControlDevice::InteractiveControlDevice(v6);
  inserted = InteractiveControlDevice::Initialize(v11, (char *)a2);
  v10 = inserted;
  if ( inserted >= 0 )
  {
    inserted = InteractiveControlManager::InsertDevice(this, (void **)v11);
    v10 = inserted;
    if ( inserted < 0 )
    {
      if ( (unsigned int)dword_1403BECD0 <= 2 )
      {
        goto LABEL_20;
      }
      goto LABEL_7;
    }
    v15 = *((_QWORD *)a2 + 49);
    RIMUnlockExclusive(v15 + 104);
    InteractiveControlDevice::SetBackgroundAccessor(v11, *((struct tagWND **)this + 2), *((_DWORD *)this + 6));
    InteractiveControlDevice::SetFocus((__int64)v11, *(struct tagWND **)this, *((_DWORD *)this + 2), 1);
    if ( !*((_DWORD *)this + 2) )
    {
      IsEnabledDeviceUsageNoInline = Feature_2159180091__private_IsEnabledDeviceUsageNoInline();
      v17 = *((_DWORD *)this + 7);
      v18 = (_DWORD *)((char *)this + 32);
      if ( IsEnabledDeviceUsageNoInline )
      {
        v19 = InteractiveControlDevice::SetComponentResolution((__int64)v11, STATUS_WAIT_3, v17, v18);
        if ( v19 < 0 && (unsigned int)dword_1403BECD0 > 2 )
        {
LABEL_18:
          LODWORD(v23) = v19;
          v24 = (const size_t *)"Function failed.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1403BECD0,
            byte_14038C4C0,
            v20,
            v21,
            &v24,
            (__int64)&v23);
        }
      }
      else
      {
        v19 = InteractiveControlDevice::SetComponentResolution((__int64)v11, STATUS_WAIT_3, v17, v18);
        v10 = v19;
        if ( v19 < 0 && (unsigned int)dword_1403BECD0 > 2 )
        {
          goto LABEL_18;
        }
      }
    }
    RIMLockExclusive(v15 + 104);
    if ( v10 >= 0 )
    {
      goto LABEL_23;
    }
    goto LABEL_20;
  }
  if ( (unsigned int)dword_1403BECD0 > 2 )
  {
LABEL_7:
    LODWORD(v23) = inserted;
    v24 = (const size_t *)"Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BECD0,
      byte_14038C4C0,
      v13,
      v14,
      &v24,
      (__int64)&v23);
  }
LABEL_20:
  if ( v11 )
  {
    InteractiveControlDevice::Deinitialize(v11);
  }
  Win32FreePool(v9);
LABEL_23:
  if ( (unsigned int)dword_1403BECD0 > 4 )
  {
    LODWORD(v23) = v10;
    v24 = (const size_t *)"InteractiveControlManager::OnDeviceAttach exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BECD0,
      byte_14038C4F8,
      v7,
      v8,
      &v24,
      (__int64)&v23);
  }
  return (unsigned int)v10;
}
