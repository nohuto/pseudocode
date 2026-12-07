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

__int64 __fastcall PiPnpRtlGatherDeviceDeleteInfo(PCWSTR SourceString, __int64 *a2)
{
  PVOID Pool2; // rax
  int DeviceRegProp; // edi
  _DWORD *v6; // rdi
  _DWORD *v7; // rax
  _DWORD *v8; // rcx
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
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x54uLL, 'GpnP');
  *a2 = (__int64)Pool2;
  if ( !Pool2 )
  {
    DeviceRegProp = -1073741670;
    PiPnpRtlFreeDeviceDeleteInfo(0LL);
    *a2 = 0LL;
    return (unsigned int)DeviceRegProp;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  v6 = (_DWORD *)*a2;
  if ( *a2 )
  {
    v15 = 0LL;
    v13 = 0LL;
    PnPControlData = DestinationString;
    v14 = 0LL;
    v9 = ZwPlugPlayControl(PlugPlayControlDeviceStatus, &PnPControlData, 0x28u);
    if ( v9 >= 0 )
    {
      *v6 = v14;
    }
    v7 = (_DWORD *)*a2;
    v8 = (_DWORD *)*a2;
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
  *v7 = 45;
LABEL_9:
  v17 = 78;
  DeviceRegProp = CmGetDeviceRegProp(
                    PiPnpRtlCtx,
                    (_DWORD)SourceString,
                    0,
                    9,
                    (__int64)&v16,
                    (__int64)(v8 + 1),
                    (__int64)&v17,
                    0);
  if ( DeviceRegProp >= 0 && v16 == 1 && v17 > 2 )
  {
    *(_WORD *)(*a2 + 80) = 0;
  }
  else
  {
    DeviceRegProp = 0;
    *(_WORD *)(*a2 + 4) = 0;
  }
  return (unsigned int)DeviceRegProp;
}
