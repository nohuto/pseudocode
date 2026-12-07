/*
 * XREFs of PiPnpRtlGatherDeviceDeleteInfo
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     _CmGetDeviceRegProp
 *     ExAllocatePool2
 *     PiPnpRtlFreeDeviceDeleteInfo
 *     RtlInitUnicodeString
 *     ZwPlugPlayControl
 */

__int64 __fastcall PiPnpRtlGatherDeviceDeleteInfo(PCWSTR SourceString, wchar_t **a2)
{
  wchar_t *Pool2; // rax
  int DeviceRegProp; // edi
  wchar_t *v6; // rdi
  wchar_t *v7; // rax
  wchar_t *v8; // rcx
  NTSTATUS v9; // edx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING PnPControlData; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+60h] [rbp-20h]
  __int64 v14; // [rsp+68h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp-10h]
  int v16; // [rsp+A8h] [rbp+28h] BYREF
  unsigned int v17; // [rsp+B0h] [rbp+30h] BYREF

  v16 = 0;
  DestinationString = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x54uLL, 'GpnP');
  *a2 = Pool2;
  if ( !Pool2 )
  {
    DeviceRegProp = -1073741670;
    PiPnpRtlFreeDeviceDeleteInfo(0LL);
    *a2 = 0LL;
    return (unsigned int)DeviceRegProp;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  v6 = *a2;
  if ( *a2 )
  {
    v15 = 0LL;
    v13 = 0LL;
    PnPControlData = DestinationString;
    v14 = 0LL;
    v9 = ZwPlugPlayControl(PlugPlayControlDeviceStatus, &PnPControlData, 0x28u);
    if ( v9 >= 0 )
    {
      *(_DWORD *)v6 = v14;
    }
    v7 = *a2;
    v8 = *a2;
    if ( v9 >= 0 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
  }
  *(_DWORD *)v7 = 45;
LABEL_9:
  v17 = 78;
  DeviceRegProp = CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, SourceString, 0LL, 9, &v16, v8 + 2, (int *)&v17, 0);
  if ( DeviceRegProp >= 0 && v16 == 1 && v17 > 2 )
  {
    (*a2)[40] = 0;
  }
  else
  {
    DeviceRegProp = 0;
    (*a2)[2] = 0;
  }
  return (unsigned int)DeviceRegProp;
}
