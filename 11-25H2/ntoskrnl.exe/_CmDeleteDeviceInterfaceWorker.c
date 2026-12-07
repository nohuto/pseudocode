/*
 * XREFs of _CmDeleteDeviceInterfaceWorker
 * Callers:
 *     _CmDeleteDeviceInterface
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceInterfaceRegKey
 *     _CmGetDeviceInterfaceMappedPropertyKeys
 *     _CmRaiseDeleteEvent
 *     _CmSetDeviceInterfaceMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmDeleteDeviceInterfaceWorker(_QWORD *a1, const WCHAR *a2, __int16 a3, __int64 a4)
{
  int v4; // ebx
  int *v7; // r14
  unsigned int v8; // edi
  int v9; // ebp
  int v10; // eax
  __int64 v11; // r9
  PVOID Pool2; // rdi
  unsigned int v13; // r14d
  int DeviceInterfaceMappedPropertyKeys; // eax
  __int64 v15; // r9
  unsigned __int64 v16; // rbp
  __int64 i; // rbp
  int v18; // eax
  __int64 v19; // r9
  unsigned int v21[4]; // [rsp+40h] [rbp-58h] BYREF
  _DWORD v22[4]; // [rsp+50h] [rbp-48h] BYREF

  v4 = 0;
  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v22[0] = 768;
    v7 = v22;
    v22[1] = 512;
    v8 = 0;
    v22[2] = 256;
    while ( v8 < 3 )
    {
      v9 = *v7;
      v10 = CmDeleteDeviceInterfaceRegKey(a1, a2, *v7 | 0x30u, a4, 1);
      if ( v10 && v10 != -1073741772 && v10 != -1073741811 && v10 != -1073741637
        || (v10 = CmDeleteDeviceInterfaceRegKey(a1, a2, v9 | 0x31u, v11, 0)) != 0
        && v10 != -1073741772
        && v10 != -1073741811
        && v10 != -1073741637
        && v10 != -1073741535 )
      {
        v4 = v10;
        if ( v10 < 0 )
        {
          return (unsigned int)v4;
        }
        break;
      }
      ++v8;
      ++v7;
    }
    Pool2 = 0LL;
    v13 = 0;
    v21[0] = 0;
    while ( 1 )
    {
      DeviceInterfaceMappedPropertyKeys = CmGetDeviceInterfaceMappedPropertyKeys(
                                            a1,
                                            a2,
                                            0LL,
                                            1,
                                            (__int64)Pool2,
                                            v13,
                                            v21);
      if ( DeviceInterfaceMappedPropertyKeys != -1073741789 )
      {
        break;
      }
      v13 = v21[0];
      v16 = 20LL * v21[0];
      if ( v16 > 0xFFFFFFFF )
      {
        DeviceInterfaceMappedPropertyKeys = -1073741811;
        goto LABEL_26;
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v16, 'RPNP');
      if ( !Pool2 )
      {
        DeviceInterfaceMappedPropertyKeys = -1073741801;
LABEL_26:
        v4 = DeviceInterfaceMappedPropertyKeys;
        goto LABEL_45;
      }
    }
    if ( DeviceInterfaceMappedPropertyKeys && DeviceInterfaceMappedPropertyKeys != -1073741275 )
    {
      goto LABEL_26;
    }
    for ( i = 0LL; (unsigned int)i < v21[0]; i = (unsigned int)(i + 1) )
    {
      v18 = CmSetDeviceInterfaceMappedProperty(a1, a2, 0LL, 0LL, (__int64)Pool2 + 20 * i, 0, 0LL, 0);
      if ( v18 && v18 != -1073741275 && v18 != -1073741790 && v18 != -1073741802 && v18 != -1073741637 )
      {
        v4 = v18;
        break;
      }
    }
    if ( v4 >= 0 )
    {
      DeviceInterfaceMappedPropertyKeys = CmDeleteDeviceInterfaceRegKey(a1, a2, 48, v15, 1);
      if ( DeviceInterfaceMappedPropertyKeys
        && DeviceInterfaceMappedPropertyKeys != -1073741772
        && DeviceInterfaceMappedPropertyKeys != -1073741811 )
      {
        goto LABEL_26;
      }
      DeviceInterfaceMappedPropertyKeys = CmDeleteDeviceInterfaceRegKey(a1, a2, 49, v19, 0);
      if ( DeviceInterfaceMappedPropertyKeys )
      {
        if ( DeviceInterfaceMappedPropertyKeys != -1073741772
          && DeviceInterfaceMappedPropertyKeys != -1073741811
          && DeviceInterfaceMappedPropertyKeys != -1073741535 )
        {
          goto LABEL_26;
        }
      }
      CmRaiseDeleteEvent((__int64)a1, (__int64)a2, 3u);
    }
LABEL_45:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return (unsigned int)v4;
}
