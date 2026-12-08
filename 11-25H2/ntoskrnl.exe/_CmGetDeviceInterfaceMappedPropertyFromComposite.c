/*
 * XREFs of _CmGetDeviceInterfaceMappedPropertyFromComposite
 * Callers:
 *     _CmGetDeviceInterfaceMappedPropertyKeys
 *     _PnpDispatchDeviceInterface
 * Callees:
 *     _CmGetDeviceInterfaceClassGuid
 *     _CmGetDeviceInterfaceReferenceString
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CmGetDeviceInterfaceMappedPropertyFromComposite(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        DEVPROPKEY *a4,
        _DWORD *a5,
        __int64 a6,
        unsigned int a7,
        _DWORD *a8)
{
  _DWORD *v8; // r12
  _DWORD *v9; // rsi
  __int64 v11; // r14
  int DeviceInterfaceClassGuid; // ebx
  ULONG v13; // edi
  unsigned int pid; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  NTSTATUS DeviceInterfaceReferenceString; // eax
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  int ObjectProperty; // eax
  __int64 v22; // rax
  GUID *Pool2; // rax
  unsigned __int16 *v24; // r15
  unsigned int v25; // [rsp+60h] [rbp-10h] BYREF
  _DWORD v26[3]; // [rsp+64h] [rbp-Ch] BYREF
  void *v28; // [rsp+C0h] [rbp+50h]
  int v29; // [rsp+C8h] [rbp+58h] BYREF

  v28 = *(void **)&a3;
  v8 = a5;
  v9 = a8;
  v11 = a6;
  DeviceInterfaceClassGuid = 0;
  v29 = 0;
  *a5 = 0;
  *v9 = 0;
  v25 = 0;
  v26[0] = 0;
  if ( v11 )
  {
    v13 = a7;
    v11 &= -(__int64)(a7 != 0);
  }
  else
  {
    v13 = 0;
  }
  pid = a4->pid;
  if ( pid >= 2 )
  {
    switch ( pid )
    {
      case 0xAu:
        v20 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
        if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
        {
          v20 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
        }
        if ( !v20 )
        {
          ObjectProperty = PnpGetObjectProperty(
                             (_QWORD *)a1,
                             (unsigned __int16 *)a2,
                             3u,
                             *(void **)&a3,
                             0LL,
                             (__int64)&DEVPKEY_DeviceInterface_FriendlyName,
                             v8,
                             (GUID *)v11,
                             v13,
                             (__int64)&v29,
                             0);
          DeviceInterfaceClassGuid = ObjectProperty;
          if ( !ObjectProperty || ObjectProperty == -1073741789 )
          {
            *v9 = v29;
          }
        }
        break;
      case 4u:
        v16 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
        if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1 )
        {
          v16 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
        }
        if ( !v16 )
        {
          *v9 = 16;
          *v8 = 13;
          if ( v13 < 0x10 )
          {
            DeviceInterfaceClassGuid = -1073741789;
          }
          else
          {
            DeviceInterfaceClassGuid = CmGetDeviceInterfaceClassGuid(a1, a2, (GUID *)v11);
          }
        }
        break;
      case 5u:
        v17 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceInterface_ReferenceString.fmtid.Data1;
        if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceInterface_ReferenceString.fmtid.Data1 )
        {
          v17 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceInterface_ReferenceString.fmtid.Data4;
        }
        if ( !v17 )
        {
          DeviceInterfaceReferenceString = CmGetDeviceInterfaceReferenceString(a1, a2, (wchar_t *)v11, v13 >> 1, &v25);
          DeviceInterfaceClassGuid = DeviceInterfaceReferenceString;
          if ( DeviceInterfaceReferenceString == STATUS_OBJECT_NAME_NOT_FOUND )
          {
            DeviceInterfaceClassGuid = -1073741275;
          }
          else if ( !DeviceInterfaceReferenceString || DeviceInterfaceReferenceString == STATUS_BUFFER_TOO_SMALL )
          {
            v19 = 2LL * v25;
            if ( v19 > 0xFFFFFFFF )
            {
              DeviceInterfaceClassGuid = -1073741595;
            }
            else
            {
              *v9 = v19;
              *v8 = 18;
            }
          }
        }
        break;
      case 2u:
        v22 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
        if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
        {
          v22 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
        }
        if ( !v22 )
        {
          Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'RPNP');
          v24 = (unsigned __int16 *)Pool2;
          if ( Pool2 )
          {
            DeviceInterfaceClassGuid = PnpGetObjectProperty(
                                         (_QWORD *)a1,
                                         (unsigned __int16 *)a2,
                                         3u,
                                         v28,
                                         0LL,
                                         (__int64)&DEVPKEY_Device_InstanceId,
                                         v26,
                                         Pool2,
                                         0x190u,
                                         (__int64)&v29,
                                         0);
            if ( DeviceInterfaceClassGuid >= 0 )
            {
              if ( v26[0] != 18
                || (DeviceInterfaceClassGuid = PnpGetObjectProperty(
                                                 (_QWORD *)a1,
                                                 v24,
                                                 1u,
                                                 0LL,
                                                 0LL,
                                                 (__int64)&DEVPKEY_Device_ContainerId,
                                                 v8,
                                                 (GUID *)v11,
                                                 v13,
                                                 (__int64)&v29,
                                                 0),
                    DeviceInterfaceClassGuid == -1073741772) )
              {
                DeviceInterfaceClassGuid = -1073741275;
              }
            }
            ExFreePoolWithTag(v24, 0);
            if ( !DeviceInterfaceClassGuid || DeviceInterfaceClassGuid == -1073741789 )
            {
              *v9 = v29;
            }
          }
          else
          {
            DeviceInterfaceClassGuid = -1073741801;
          }
        }
        break;
    }
  }
  else
  {
    return (unsigned int)-1073741264;
  }
  return (unsigned int)DeviceInterfaceClassGuid;
}
