/*
 * XREFs of _CmDeleteDeviceContainerWorker
 * Callers:
 *     _CmDeleteDeviceContainer
 * Callees:
 *     _CmDeleteDeviceContainerRegKey
 *     _CmGetDeviceContainerMappedPropertyKeys
 *     _CmRaiseDeleteEvent
 *     _CmSetDeviceContainerMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmDeleteDeviceContainerWorker(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  int *v7; // r14
  int i; // ebx
  int v9; // eax
  PVOID Pool2; // rbx
  unsigned int v11; // ebp
  int DeviceContainerMappedPropertyKeys; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int64 v15; // r14
  __int64 j; // r11
  int v17; // eax
  int v18; // r11d
  unsigned int v20; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  if ( (_WORD)a3 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v20 = 336;
    v7 = (int *)&v20;
    for ( i = 0; !i; i = 1 )
    {
      v9 = CmDeleteDeviceContainerRegKey(a1, a2, *v7);
      if ( v9 && v9 != -1073741772 && v9 != -1073741811 && v9 != -1073741637 )
      {
        v4 = v9;
        if ( v9 < 0 )
        {
          return (unsigned int)v4;
        }
        break;
      }
      ++v7;
    }
    Pool2 = 0LL;
    v11 = 0;
    v20 = 0;
    while ( 1 )
    {
      DeviceContainerMappedPropertyKeys = CmGetDeviceContainerMappedPropertyKeys(
                                            a1,
                                            (__int64)a2,
                                            a3,
                                            a4,
                                            (__int64)Pool2,
                                            v11,
                                            &v20);
      if ( DeviceContainerMappedPropertyKeys != -1073741789 )
      {
        break;
      }
      v11 = v20;
      v15 = 20LL * v20;
      if ( v15 > 0xFFFFFFFF )
      {
        DeviceContainerMappedPropertyKeys = -1073741811;
        goto LABEL_21;
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v15, 'RPNP');
      if ( !Pool2 )
      {
        DeviceContainerMappedPropertyKeys = -1073741801;
LABEL_21:
        v4 = DeviceContainerMappedPropertyKeys;
        goto LABEL_36;
      }
    }
    if ( DeviceContainerMappedPropertyKeys && DeviceContainerMappedPropertyKeys != -1073741275 )
    {
      goto LABEL_21;
    }
    for ( j = 0LL; (unsigned int)j < v20; j = (unsigned int)(v18 + 1) )
    {
      v17 = CmSetDeviceContainerMappedProperty(5 * j, v13, v14, 0LL, (__int64)Pool2 + 20 * j);
      if ( v17 && v17 != -1073741275 && v17 != -1073741790 && v17 != -1073741802 && v17 != -1073741637 )
      {
        v4 = v17;
        break;
      }
    }
    if ( v4 >= 0 )
    {
      DeviceContainerMappedPropertyKeys = CmDeleteDeviceContainerRegKey(a1, a2, 80);
      if ( DeviceContainerMappedPropertyKeys
        && DeviceContainerMappedPropertyKeys != -1073741772
        && DeviceContainerMappedPropertyKeys != -1073741811 )
      {
        goto LABEL_21;
      }
      CmRaiseDeleteEvent(a1, (__int64)a2, 5u);
    }
LABEL_36:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return (unsigned int)v4;
}
