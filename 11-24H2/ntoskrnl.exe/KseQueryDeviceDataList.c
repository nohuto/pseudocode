/*
 * XREFs of KseQueryDeviceDataList
 * Callers:
 *     ExpGetDeviceDataInformation
 * Callees:
 *     KsepCacheDeviceFree
 *     KsepCacheLock
 *     KsepCacheLookup
 *     KsepCacheUnlock
 *     KsepDbCacheInsertDevice
 *     KsepDbCacheQueryDeviceDataList
 *     KsepDbCacheReadDevice
 *     KsepDbQueryRegistryDeviceDataList
 *     KsepShimDbChanged
 *     KseResetDeviceCache
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 __fastcall KseQueryDeviceDataList(wchar_t *SourceString, char *a2, unsigned int a3, _DWORD *a4)
{
  int RegistryDeviceDataList; // ebx
  void **v9; // rax
  void **v10; // rsi
  void **v11; // rsi
  void **v13; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v14[4]; // [rsp+30h] [rbp-68h] BYREF
  int v15; // [rsp+34h] [rbp-64h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF

  v15 = 0;
  memset_0(v14, 0, 0x44uLL);
  v13 = 0LL;
  if ( dword_140E66D14 != 2 || (KseEngine & 2) != 0 )
  {
    return (unsigned int)-1073741275;
  }
  if ( !SourceString || !a4 )
  {
    return (unsigned int)-1073741811;
  }
  RegistryDeviceDataList = KsepDbQueryRegistryDeviceDataList(SourceString, a2, a3, a4, (__int64)v13);
  if ( RegistryDeviceDataList == -1073741275 )
  {
    if ( (unsigned int)KsepShimDbChanged() )
    {
      KseResetDeviceCache();
LABEL_11:
      RegistryDeviceDataList = KsepDbCacheReadDevice(SourceString, &v13);
      if ( RegistryDeviceDataList >= 0 )
      {
        v11 = v13;
        RegistryDeviceDataList = KsepDbCacheQueryDeviceDataList((__int64)v13, a2, a3, a4, (__int64)v13);
        if ( (int)KsepDbCacheInsertDevice(SourceString, (__int64)v11) < 0 )
        {
          KsepCacheDeviceFree(v11);
        }
      }
      return (unsigned int)RegistryDeviceDataList;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    KsepCacheLock((unsigned __int64 *)qword_140E66D58);
    v9 = (void **)KsepCacheLookup(qword_140E66D58, (__int64)v14);
    v13 = v9;
    v10 = v9;
    if ( v9 )
    {
      RegistryDeviceDataList = KsepDbCacheQueryDeviceDataList((__int64)v9, a2, a3, a4, (__int64)v13);
    }
    KsepCacheUnlock((volatile signed __int64 *)qword_140E66D58);
    if ( !v10 )
    {
      goto LABEL_11;
    }
  }
  return (unsigned int)RegistryDeviceDataList;
}
