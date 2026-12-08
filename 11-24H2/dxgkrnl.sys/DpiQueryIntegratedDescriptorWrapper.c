/*
 * XREFs of DpiQueryIntegratedDescriptorWrapper
 * Callers:
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     DpiFdoCreateRelatedObjects
 * Callees:
 *     DpiFdoQueryAdapterInfoIntegratedDisplay
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiFdoValidateIntegratedDisplayDescriptor
 *     DxgkGetDriverVersionNoLock
 *     memset
 */

__int64 __fastcall DpiQueryIntegratedDescriptorWrapper(struct _DEVICE_OBJECT *a1)
{
  _QWORD *DeviceExtension; // rbp
  unsigned int v3; // ebx
  unsigned int v4; // esi
  __int64 result; // rax
  _QWORD *v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rax
  PVOID Pool2; // rax
  __int64 v10; // rax
  int AdapterInfoIntegratedDisplay2; // eax
  int AdapterInfoIntegratedDisplay; // eax
  int v13; // edx

  DeviceExtension = a1->DeviceExtension;
  v3 = 0;
  v4 = 0;
  if ( *((_BYTE *)DeviceExtension + 6448) == 1 )
  {
    WdLogSingleEntry1(4LL, (__int64)a1->DeviceExtension);
    result = 0LL;
    WdLogGlobalForLineNumber = 1429;
  }
  else
  {
    v6 = (_QWORD *)DeviceExtension[450];
    while ( v6 != DeviceExtension + 450 )
    {
      v7 = (__int64)(v6 - 4);
      v6 = (_QWORD *)*v6;
      v8 = *(unsigned __int16 *)(v7 + 92);
      if ( (_WORD)v8 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8 + 128, 'trpD');
        *(_QWORD *)(v7 + 104) = Pool2;
        if ( !Pool2 )
        {
          WdLogSingleEntry1(6LL, (int)v3);
          result = 3221225626LL;
          WdLogGlobalForLineNumber = 1461;
          return result;
        }
        memset(Pool2, 0, *(unsigned __int16 *)(v7 + 92) + 128LL);
        v10 = *(_QWORD *)(v7 + 104) + 128LL;
        *(_QWORD *)(v7 + 112) = v10;
        *(_QWORD *)(v7 + 120) = v10;
        if ( (int)DxgkGetDriverVersionNoLock(DeviceExtension[504]) < 2400 )
        {
          AdapterInfoIntegratedDisplay = DpiFdoQueryAdapterInfoIntegratedDisplay((__int64)a1, v7);
          v3 = AdapterInfoIntegratedDisplay;
          if ( AdapterInfoIntegratedDisplay < 0 )
          {
            WdLogSingleEntry1(2LL, AdapterInfoIntegratedDisplay);
            WdLogGlobalForLineNumber = 1504;
            return v3;
          }
        }
        else
        {
          AdapterInfoIntegratedDisplay2 = DpiFdoQueryAdapterInfoIntegratedDisplay2((__int64)a1, v7);
          v3 = AdapterInfoIntegratedDisplay2;
          if ( AdapterInfoIntegratedDisplay2 < 0 )
          {
            WdLogSingleEntry1(2LL, AdapterInfoIntegratedDisplay2);
            WdLogGlobalForLineNumber = 1489;
            return v3;
          }
        }
        result = DpiFdoValidateIntegratedDisplayDescriptor((__int64)DeviceExtension, v7);
        v3 = result;
        if ( (int)result < 0 )
        {
          return result;
        }
        v13 = 1 << *(_BYTE *)(*(_QWORD *)(v7 + 104) + 122LL);
        if ( (v13 & v4) != 0 )
        {
          WdLogSingleEntry2(2LL, *(unsigned __int8 *)(*(_QWORD *)(v7 + 104) + 122LL), *(unsigned int *)(v7 + 24));
          result = 3221225485LL;
          WdLogGlobalForLineNumber = 1520;
          return result;
        }
        v4 |= v13;
      }
    }
    *((_BYTE *)DeviceExtension + 6448) = 1;
    if ( ((v4 + 1) & v4) != 0 )
    {
      v3 = -1073741811;
      WdLogSingleEntry1(2LL, v4);
      WdLogGlobalForLineNumber = 1539;
    }
    return v3;
  }
  return result;
}
