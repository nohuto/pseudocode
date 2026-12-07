/*
 * XREFs of KsepDbCacheReadDevice
 * Callers:
 *     KseQueryDeviceData
 *     KseQueryDeviceDataList
 * Callees:
 *     KsepCacheDeviceFree
 *     KsepDbCacheReadDeviceInternal
 *     KsepPoolAllocatePaged
 *     KsepStringDuplicate
 *     KseShimDatabaseClose
 *     KseShimDatabaseOpen
 */

__int64 __fastcall KsepDbCacheReadDevice(wchar_t *a1, void ***a2)
{
  char *Paged; // rax
  void **v5; // rdi
  _QWORD *v6; // rax
  int DeviceInternal; // ebx
  int v8; // eax
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v12; // eax
  __int64 *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0LL;
  *a2 = 0LL;
  Paged = (char *)KsepPoolAllocatePaged(0x48uLL);
  v5 = (void **)Paged;
  if ( !Paged )
  {
    return (unsigned int)-1073741801;
  }
  v6 = Paged + 56;
  v6[1] = v6;
  *v6 = v6;
  DeviceInternal = KsepStringDuplicate((__int64)(v5 + 5), a1);
  if ( DeviceInternal < 0 )
  {
    goto LABEL_10;
  }
  v8 = KseShimDatabaseOpen(&v13);
  v9 = (__int64)v13;
  DeviceInternal = v8;
  if ( v8 < 0 )
  {
    goto LABEL_7;
  }
  DeviceInternal = KsepDbCacheReadDeviceInternal(*v13, &KsepMatchMachineInfo, a1, (__int64)v5);
  if ( (int)(DeviceInternal + 0x80000000) >= 0 && DeviceInternal != -1073741275 )
  {
    goto LABEL_7;
  }
  v10 = *(_QWORD *)(v9 + 56);
  if ( !v10 )
  {
    goto LABEL_6;
  }
  v12 = KsepDbCacheReadDeviceInternal(v10, &KsepMatchMachineInfo, a1, (__int64)v5);
  if ( v12 >= 0 )
  {
    DeviceInternal = 0;
LABEL_17:
    *a2 = v5;
    v5 = 0LL;
    goto LABEL_7;
  }
  if ( DeviceInternal != -1073741275 )
  {
LABEL_6:
    if ( DeviceInternal < 0 )
    {
      goto LABEL_7;
    }
    goto LABEL_17;
  }
  DeviceInternal = v12;
LABEL_7:
  if ( v9 )
  {
    KseShimDatabaseClose(v9);
  }
  if ( v5 )
  {
LABEL_10:
    KsepCacheDeviceFree(v5);
  }
  return (unsigned int)DeviceInternal;
}
