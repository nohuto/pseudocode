/*
 * XREFs of PopAdaptiveStandbyPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     memmove
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveStandbyUpdateRegions
 *     PopReleaseRwLock
 */

__int64 __fastcall PopAdaptiveStandbyPowerSettingCallback(
        LPCGUID SettingGuid,
        PVOID Value,
        ULONG ValueLength,
        _DWORD *Context)
{
  size_t v4; // rsi
  const GUID *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  unsigned int v12; // [rsp+30h] [rbp-49h] BYREF
  GUID ActivityId; // [rsp+38h] [rbp-41h] BYREF
  LPCGUID OriginalId; // [rsp+48h] [rbp-31h]
  struct _EVENT_DATA_DESCRIPTOR v15[2]; // [rsp+50h] [rbp-29h] BYREF
  LPCGUID v16; // [rsp+70h] [rbp-9h]
  int v17; // [rsp+78h] [rbp-1h]
  int v18; // [rsp+7Ch] [rbp+3h]
  unsigned int *v19; // [rsp+80h] [rbp+7h]
  int v20; // [rsp+88h] [rbp+Fh]
  int v21; // [rsp+8Ch] [rbp+13h]
  PVOID v22; // [rsp+90h] [rbp+17h]
  int v23; // [rsp+98h] [rbp+1Fh]
  int v24; // [rsp+9Ch] [rbp+23h]

  v4 = ValueLength;
  OriginalId = 0LL;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v8 = IoSetActivityIdThread(&ActivityId);
  OriginalId = v8;
  if ( (unsigned int)dword_140E082E8 > 5 )
  {
    v18 = 0;
    v21 = 0;
    v24 = 0;
    LOWORD(v12) = v4;
    v23 = (unsigned __int16)v4;
    v19 = &v12;
    v16 = SettingGuid;
    v17 = 16;
    v20 = 2;
    v22 = Value;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E082E8,
      (unsigned __int8 *)word_14004EEF2,
      &ActivityId,
      v8,
      5u,
      v15);
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopAdaptiveStandbyLock);
  v9 = *(_QWORD *)&SettingGuid->Data1 - **(_QWORD **)Context;
  if ( *(_QWORD *)&SettingGuid->Data1 == **(_QWORD **)Context )
  {
    v9 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)(*(_QWORD *)Context + 8LL);
  }
  if ( v9 || (_DWORD)v4 != Context[3] )
  {
    v10 = -1073741811;
  }
  else
  {
    memmove(&PopAdaptiveStandbyContext[Context[2]], Value, v4);
    v10 = 0;
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      PopAdaptiveStandbyUpdateRegions((__int64)&xmmword_140F07E44);
    }
  }
  PopReleaseRwLock((UNICODE_STRING *)&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E082E8 > 5 )
  {
    v18 = 0;
    v16 = (LPCGUID)&v12;
    v12 = v10;
    v17 = 4;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E082E8,
      (unsigned __int8 *)&dword_14004EEC4,
      &ActivityId,
      OriginalId,
      3u,
      v15);
  }
  IoClearActivityIdThread(OriginalId);
  return v10;
}
