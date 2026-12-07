/*
 * XREFs of _CmDeleteDeviceWorker
 * Callers:
 *     _CmDeleteDevice
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceInterface
 *     _CmDeleteDeviceRegKey
 *     _CmGetDeviceContainerIdFromBase
 *     _CmGetDeviceMappedPropertyKeys
 *     _CmGetDeviceRegProp
 *     _CmGetMatchingDeviceList
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     _CmOpenDeviceRegKey
 *     _CmRaiseDeleteEvent
 *     _CmRemoveDeviceFromContainer
 *     _CmRemovePanelDevice
 *     _CmSetDeviceMappedProperty
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 */

__int64 __fastcall CmDeleteDeviceWorker(_QWORD *a1, WCHAR *a2, __int16 a3)
{
  WCHAR *v5; // r13
  PVOID v6; // r14
  PVOID Pool2; // rsi
  unsigned int v8; // r15d
  int DeviceContainerIdFromBase; // ebx
  int DeviceRegProp; // eax
  int v11; // r15d
  int ObjectProperty; // eax
  const WCHAR *v13; // rdi
  int MatchingFilteredDeviceInterfaceList; // eax
  unsigned int v15; // eax
  _WORD *v16; // r15
  _WORD *v17; // rdi
  int MatchingDeviceList; // eax
  int *v19; // r15
  unsigned int v20; // edi
  WCHAR *v21; // r15
  unsigned int v22; // edi
  int DeviceMappedPropertyKeys; // eax
  unsigned int j; // edi
  int v25; // eax
  int v26; // eax
  __int64 v27; // rax
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  unsigned int i; // eax
  __int64 v33; // rax
  unsigned int v34; // [rsp+40h] [rbp-C0h]
  unsigned int NumberOfBytes; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int NumberOfBytes_4; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v37; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v38; // [rsp+6Ch] [rbp-94h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h]
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  WCHAR *v41; // [rsp+80h] [rbp-80h]
  int v42; // [rsp+88h] [rbp-78h] BYREF
  int v43[3]; // [rsp+8Ch] [rbp-74h] BYREF
  _OWORD v44[2]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR v45[40]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v46[40]; // [rsp+110h] [rbp+10h] BYREF

  v41 = a2;
  Handle = 0LL;
  v5 = 0LL;
  P = 0LL;
  v6 = 0LL;
  v37 = 0;
  Pool2 = 0LL;
  v38 = 0;
  v8 = 0;
  v43[0] = 0;
  NumberOfBytes = 0;
  v42 = 0;
  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  DeviceContainerIdFromBase = CmOpenDeviceRegKey((_DWORD)a1, (_DWORD)a2, 16, 0, 33619970, 0, (__int64)&Handle, 0LL);
  if ( DeviceContainerIdFromBase >= 0 )
  {
    NumberOfBytes = 78;
    DeviceRegProp = CmGetDeviceRegProp(
                      (_DWORD)a1,
                      (_DWORD)a2,
                      (_DWORD)Handle,
                      37,
                      (__int64)v43,
                      (__int64)v45,
                      (__int64)&NumberOfBytes,
                      0);
    DeviceContainerIdFromBase = DeviceRegProp;
    if ( DeviceRegProp < 0 )
    {
      if ( DeviceRegProp == -1073741275 )
      {
        goto LABEL_5;
      }
      goto LABEL_41;
    }
    DeviceContainerIdFromBase = CmGetDeviceContainerIdFromBase(a1, a2, v45, v46);
    if ( DeviceContainerIdFromBase >= 0 )
    {
      DeviceContainerIdFromBase = CmRemoveDeviceFromContainer((__int64)a1, v46, v45, a2);
      if ( DeviceContainerIdFromBase >= 0 )
      {
LABEL_5:
        while ( 1 )
        {
          v34 = v8;
          v11 = (int)a2;
          ObjectProperty = PnpGetObjectProperty(
                             (_DWORD)a1,
                             (_DWORD)a2,
                             1,
                             (_DWORD)Handle,
                             0LL,
                             (__int64)&DEVPKEY_Device_PanelId,
                             (__int64)&v42,
                             (__int64)Pool2,
                             v34,
                             (__int64)&NumberOfBytes,
                             0);
          DeviceContainerIdFromBase = ObjectProperty;
          if ( ObjectProperty != -1073741789 )
          {
            break;
          }
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
          v8 = NumberOfBytes;
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'RPNP');
          if ( !Pool2 )
          {
            DeviceContainerIdFromBase = -1073741801;
            goto LABEL_39;
          }
        }
        if ( ObjectProperty >= 0 )
        {
          if ( v42 != 18 || NumberOfBytes < 2 || *((_WORD *)Pool2 + ((unsigned __int64)NumberOfBytes >> 1) - 1) )
          {
            DeviceContainerIdFromBase = -1073741823;
LABEL_39:
            if ( Pool2 )
            {
              ExFreePoolWithTag(Pool2, 0);
            }
            goto LABEL_41;
          }
          DeviceContainerIdFromBase = CmRemovePanelDevice((__int64)a1, (const WCHAR *)Pool2, a2);
          if ( DeviceContainerIdFromBase < 0 )
          {
            goto LABEL_39;
          }
        }
        else if ( ObjectProperty != -1073741275 )
        {
          goto LABEL_39;
        }
        for ( i = 0; ; i = v37 )
        {
          v13 = v5;
          MatchingFilteredDeviceInterfaceList = CmGetMatchingFilteredDeviceInterfaceList(
                                                  (_DWORD)a1,
                                                  0,
                                                  v11,
                                                  0,
                                                  0LL,
                                                  0LL,
                                                  (__int64)v5,
                                                  i,
                                                  (__int64)&v37,
                                                  0);
          DeviceContainerIdFromBase = MatchingFilteredDeviceInterfaceList;
          if ( MatchingFilteredDeviceInterfaceList != -1073741789 )
          {
            break;
          }
          v29 = 2LL * v37;
          if ( v29 > 0xFFFFFFFF )
          {
            DeviceContainerIdFromBase = -1073741811;
            goto LABEL_35;
          }
          if ( v5 )
          {
            ExFreePoolWithTag(v5, 0);
          }
          v5 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v29, 'RPNP');
          if ( !v5 )
          {
            DeviceContainerIdFromBase = -1073741801;
            goto LABEL_35;
          }
        }
        if ( !MatchingFilteredDeviceInterfaceList )
        {
          if ( v37 && *v5 )
          {
            do
            {
              CmDeleteDeviceInterface(a1, v13, 0);
              v27 = -1LL;
              do
              {
                ++v27;
              }
              while ( v13[v27] );
              v13 += v27 + 1;
            }
            while ( *v13 );
          }
          v15 = 0;
          v16 = 0LL;
          while ( 1 )
          {
            v17 = v16;
            MatchingDeviceList = CmGetMatchingDeviceList(
                                   (__int64)a1,
                                   (__int64)&CmMatchLastKnownParentCallback,
                                   (__int64)v41,
                                   v16,
                                   v15,
                                   &v38,
                                   0);
            DeviceContainerIdFromBase = MatchingDeviceList;
            if ( MatchingDeviceList != -1073741789 )
            {
              break;
            }
            v30 = 2LL * v38;
            if ( v30 > 0xFFFFFFFF )
            {
LABEL_90:
              DeviceContainerIdFromBase = -1073741811;
              goto LABEL_33;
            }
            if ( v16 )
            {
              ExFreePoolWithTag(v16, 0);
            }
            P = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v30, 'RPNP');
            v16 = P;
            if ( !P )
            {
LABEL_96:
              DeviceContainerIdFromBase = -1073741801;
              goto LABEL_33;
            }
            v15 = v38;
          }
          P = v16;
          if ( !MatchingDeviceList )
          {
            P = v16;
            if ( v38 )
            {
              P = v16;
              if ( *v16 )
              {
                P = v16;
                do
                {
                  PnpSetObjectProperty(
                    (__int64)a1,
                    (__int64)v17,
                    1,
                    0LL,
                    0LL,
                    (__int64)DEVPKEY_Device_LastKnownParent,
                    0,
                    0LL,
                    0,
                    0);
                  v33 = -1LL;
                  do
                  {
                    ++v33;
                  }
                  while ( v17[v33] );
                  v17 += v33 + 1;
                }
                while ( *v17 );
              }
            }
            v19 = (int *)v44;
            v20 = 0;
            v44[0] = _mm_load_si128((const __m128i *)&_xmm);
            v44[1] = _mm_load_si128((const __m128i *)&_xmm);
            while ( v20 < 8 )
            {
              v26 = CmDeleteDeviceRegKey((__int64)a1, v41, *v19, 0);
              DeviceContainerIdFromBase = v26;
              if ( v26 && v26 != -1073741772 && v26 != -1073741811 && v26 != -1073741637 )
              {
                if ( v26 < 0 )
                {
                  goto LABEL_33;
                }
                break;
              }
              ++v20;
              ++v19;
            }
            v21 = v41;
            v6 = 0LL;
            v22 = 0;
            NumberOfBytes_4 = 0;
            while ( 1 )
            {
              DeviceMappedPropertyKeys = CmGetDeviceMappedPropertyKeys(
                                           a1,
                                           v21,
                                           Handle,
                                           1,
                                           (__int64)v6,
                                           v22,
                                           &NumberOfBytes_4);
              DeviceContainerIdFromBase = DeviceMappedPropertyKeys;
              if ( DeviceMappedPropertyKeys != -1073741789 )
              {
                break;
              }
              v22 = NumberOfBytes_4;
              v31 = 20LL * NumberOfBytes_4;
              if ( v31 > 0xFFFFFFFF )
              {
                goto LABEL_90;
              }
              if ( v6 )
              {
                ExFreePoolWithTag(v6, 0);
              }
              v6 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v31, 'RPNP');
              if ( !v6 )
              {
                goto LABEL_96;
              }
            }
            if ( !DeviceMappedPropertyKeys || DeviceMappedPropertyKeys == -1073741275 )
            {
              for ( j = 0; j < NumberOfBytes_4; ++j )
              {
                v25 = CmSetDeviceMappedProperty((__int64)a1, v21, Handle, 0LL, (__int64)v6 + 20 * j, 0, 0LL, 0);
                DeviceContainerIdFromBase = v25;
                if ( v25 && v25 != -1073741275 && v25 != -1073741790 && v25 != -1073741802 && v25 != -1073741637 )
                {
                  if ( v25 < 0 )
                  {
                    goto LABEL_33;
                  }
                  break;
                }
              }
              DeviceContainerIdFromBase = CmDeleteDeviceRegKey((__int64)a1, v21, 16, 0);
              if ( DeviceContainerIdFromBase >= 0 )
              {
                CmRaiseDeleteEvent((__int64)a1, (__int64)v21, 1);
              }
            }
          }
LABEL_33:
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
        }
LABEL_35:
        if ( v5 )
        {
          ExFreePoolWithTag(v5, 0);
        }
        if ( v6 )
        {
          ExFreePoolWithTag(v6, 0);
        }
        goto LABEL_39;
      }
    }
  }
LABEL_41:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)DeviceContainerIdFromBase;
}
