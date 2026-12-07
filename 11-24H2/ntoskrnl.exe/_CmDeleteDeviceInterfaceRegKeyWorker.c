/*
 * XREFs of _CmDeleteDeviceInterfaceRegKeyWorker
 * Callers:
 *     _CmDeleteDeviceInterfaceRegKey
 * Callees:
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmOpenDeviceInterfaceRegKey
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegOpenCurrentUserKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     ZwClose
 */

__int64 __fastcall CmDeleteDeviceInterfaceRegKeyWorker(_QWORD *a1, const WCHAR *a2, int a3, int a4, char a5)
{
  const WCHAR *v7; // rbx
  int v8; // r15d
  wchar_t *Pool2; // rsi
  unsigned __int64 v11; // rdi
  int DeviceInterfaceRegKeyPath; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  int inited; // ebx
  unsigned __int16 Length; // bx
  const WCHAR *v17; // rdi
  __int64 v18; // r9
  char *v19; // r15
  int v20; // eax
  __int64 v22; // [rsp+20h] [rbp-50h]
  HANDLE v23; // [rsp+40h] [rbp-30h] BYREF
  char *v24; // [rsp+48h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+C0h] [rbp+50h] BYREF

  v28 = 0;
  v24 = 0LL;
  v23 = 0LL;
  v7 = a2;
  Handle = 0LL;
  v8 = 4;
  Pool2 = 0LL;
  DestinationString = 0LL;
  if ( !a3 || (a3 & 0xFFFFFCCC) != 0 )
  {
    goto LABEL_32;
  }
  LODWORD(v11) = (a3 & 0x200) != 0 ? 600 : 480;
  while ( 1 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v11, 'RPNP');
    if ( !Pool2 )
    {
      inited = -1073741801;
      goto LABEL_33;
    }
    DeviceInterfaceRegKeyPath = CmGetDeviceInterfaceRegKeyPath(
                                  (unsigned int)v11 >> 1,
                                  v7,
                                  a3,
                                  a4,
                                  v22,
                                  Pool2,
                                  (unsigned int)v11 >> 1,
                                  (size_t)&v28);
    inited = DeviceInterfaceRegKeyPath;
    if ( DeviceInterfaceRegKeyPath != -1073741789 )
    {
      break;
    }
    ExFreePoolWithTag(Pool2, 0);
    Pool2 = 0LL;
    v11 = 2LL * v28;
    if ( v11 > 0xFFFFFFFF )
    {
      inited = -1073741675;
      goto LABEL_33;
    }
    v7 = a2;
  }
  if ( DeviceInterfaceRegKeyPath < 0 )
  {
    goto LABEL_33;
  }
  if ( (a3 & 0x100) != 0 )
  {
    v17 = Pool2;
    inited = PnpCtxRegOpenCurrentUserKey((__int64)a1, v13, v14, &v23);
    if ( inited < 0 )
    {
      goto LABEL_33;
    }
    v19 = (char *)v23;
    goto LABEL_23;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, Pool2);
  if ( inited < 0 )
  {
    goto LABEL_33;
  }
  Length = DestinationString.Length;
  if ( DestinationString.Length >= (unsigned int)v11
    || DestinationString.Length <= 0x32u
    || !RtlPrefixUnicodeString(
          &`_CmDeleteDeviceContainerRegKeyWorker'::`2'::ObjectPathRootPrefix,
          &DestinationString,
          1u) )
  {
LABEL_32:
    inited = -1073741811;
    goto LABEL_33;
  }
  v17 = Pool2 + 25;
  DestinationString.MaximumLength -= 50;
  DestinationString.Buffer = Pool2 + 25;
  DestinationString.Length = Length - 50;
  if ( RtlPrefixUnicodeString(
         &`_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::DeviceClassesKeyPrefix,
         &DestinationString,
         1u) )
  {
    v8 = 9;
    v17 = Pool2 + 47;
  }
  else if ( RtlPrefixUnicodeString(
              &`_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::HardwareProfilesKeyPrefix,
              &DestinationString,
              1u) )
  {
    v8 = 14;
    v17 = Pool2 + 43;
  }
  inited = PnpCtxGetCachedContextBaseKey((__int64)a1, v8, &v24);
  if ( inited >= 0 )
  {
    v19 = v24;
LABEL_23:
    if ( a3 == 49 || (inited = CmOpenDeviceInterfaceRegKey(a1, a2, 48, v18, 1u, 0, &Handle, 0LL), inited >= 0) )
    {
      v20 = a5 ? PnpCtxRegDeleteTree((__int64)a1, v19, v17) : PnpCtxRegDeleteKey((__int64)a1, v19, v17);
      if ( (int)(v20 + 0x80000000) >= 0 && v20 != -1073741444 )
      {
        inited = v20;
      }
    }
  }
LABEL_33:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v23 )
  {
    ZwClose(v23);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)inited;
}
