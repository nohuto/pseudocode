/*
 * XREFs of PiDcGenerateConfigNotificationIfContainerRequiresConfiguration
 * Callers:
 *     PiDcHandleContainerEvent
 *     PiDcInit
 * Callees:
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PiDcGenerateConfigNotificationIfContainerRequiresConfiguration(unsigned __int16 *a1)
{
  int ObjectProperty; // ebx
  int v4; // eax
  _DWORD v5[4]; // [rsp+60h] [rbp-10h] BYREF
  char v6; // [rsp+A8h] [rbp+38h] BYREF
  int v7; // [rsp+B0h] [rbp+40h] BYREF
  int v8; // [rsp+B8h] [rbp+48h] BYREF

  v7 = 0;
  v8 = 0;
  v5[0] = 0;
  v6 = 0;
  ObjectProperty = PnpGetObjectProperty(
                     PiPnpRtlCtx,
                     (_DWORD)a1,
                     5,
                     0,
                     0LL,
                     (__int64)&DEVPKEY_DeviceContainer_IsConnected,
                     (__int64)&v7,
                     (__int64)&v6,
                     1,
                     (__int64)&v8,
                     0);
  if ( ObjectProperty >= 0 && v6 && v7 == 17 )
  {
    v4 = PnpGetObjectProperty(
           PiPnpRtlCtx,
           (_DWORD)a1,
           5,
           0,
           0LL,
           (__int64)&DEVPKEY_DeviceContainer_ConfigFlags,
           (__int64)&v7,
           (__int64)v5,
           4,
           (__int64)&v8,
           0);
    ObjectProperty = v4;
    if ( v4 < 0 )
    {
      goto LABEL_9;
    }
    if ( v7 == 7 )
    {
      if ( !v5[0] )
      {
        return (unsigned int)ObjectProperty;
      }
      if ( v7 == 7 )
      {
LABEL_9:
        if ( v4 != -1073741275 )
        {
LABEL_11:
          ZwUpdateWnfStateData(&WNF_PNPC_CONTAINER_CONFIG_REQUESTED, 0LL, 0, 0LL, 0LL, 0, 0);
          return (unsigned int)ObjectProperty;
        }
      }
    }
    ObjectProperty = PnpSetObjectProperty(
                       *(_QWORD **)&PiPnpRtlCtx,
                       a1,
                       5u,
                       0LL,
                       0LL,
                       (__int64)&DEVPKEY_DeviceContainer_ConfigFlags,
                       7,
                       (__int64)&unconfiguredConfigFlags,
                       4u,
                       0);
    if ( ObjectProperty >= 0 )
    {
      goto LABEL_11;
    }
  }
  return (unsigned int)ObjectProperty;
}
