/*
 * XREFs of _CmDeleteCommonClassRegKeyWorker
 * Callers:
 *     _CmDeleteCommonClassRegKey
 * Callees:
 *     _CmGetCommonClassRegKeyPath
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

__int64 __fastcall CmDeleteCommonClassRegKeyWorker(__int64 a1, const WCHAR *a2, __int16 a3, int a4, char a5)
{
  const WCHAR *v7; // rbx
  int v8; // r12d
  unsigned __int64 v10; // rdi
  wchar_t *Pool2; // r14
  int CommonClassRegKeyPath; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  int inited; // ebx
  unsigned __int16 Length; // bx
  const WCHAR *v17; // rdi
  char *v18; // rdx
  char v19; // r13
  int v20; // eax
  int v21; // esi
  int v22; // eax
  __int64 v24; // [rsp+20h] [rbp-40h]
  char *v25; // [rsp+40h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v29; // [rsp+B0h] [rbp+50h] BYREF

  v29 = 0;
  v25 = 0LL;
  Handle = 0LL;
  v7 = a2;
  v8 = 4;
  DestinationString = 0LL;
  LODWORD(v10) = (a3 & 0x200) != 0 ? 320 : 200;
  while ( 1 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v10, 'RPNP');
    if ( !Pool2 )
    {
      inited = -1073741801;
      goto LABEL_43;
    }
    CommonClassRegKeyPath = CmGetCommonClassRegKeyPath(
                              (unsigned int)v10 >> 1,
                              v7,
                              a3,
                              a4,
                              v24,
                              Pool2,
                              (unsigned int)v10 >> 1,
                              &v29);
    inited = CommonClassRegKeyPath;
    if ( CommonClassRegKeyPath != -1073741789 )
    {
      break;
    }
    ExFreePoolWithTag(Pool2, 0);
    Pool2 = 0LL;
    v10 = 2LL * v29;
    if ( v10 > 0xFFFFFFFF )
    {
      inited = -1073741675;
      goto LABEL_43;
    }
    v7 = a2;
  }
  if ( CommonClassRegKeyPath < 0 )
  {
    goto LABEL_43;
  }
  if ( (a3 & 0x100) != 0 )
  {
    v17 = Pool2;
    inited = PnpCtxRegOpenCurrentUserKey(a1, v13, v14, &Handle);
    if ( inited < 0 )
    {
      goto LABEL_43;
    }
    v18 = (char *)Handle;
    v25 = (char *)Handle;
  }
  else
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, Pool2);
    if ( inited < 0 )
    {
      goto LABEL_43;
    }
    Length = DestinationString.Length;
    if ( DestinationString.Length >= (unsigned int)v10
      || DestinationString.Length <= 0x32u
      || !RtlPrefixUnicodeString(
            &`_CmDeleteDeviceContainerRegKeyWorker'::`2'::ObjectPathRootPrefix,
            &DestinationString,
            1u) )
    {
      inited = -1073741811;
      goto LABEL_43;
    }
    v17 = Pool2 + 25;
    DestinationString.MaximumLength -= 50;
    DestinationString.Buffer = Pool2 + 25;
    DestinationString.Length = Length - 50;
    if ( RtlPrefixUnicodeString(&`_CmDeleteCommonClassRegKeyWorker'::`2'::ClassKeyPrefix, &DestinationString, 1u) )
    {
      v8 = 7;
      v17 = Pool2 + 39;
    }
    else if ( RtlPrefixUnicodeString(
                &`_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::DeviceClassesKeyPrefix,
                &DestinationString,
                1u) )
    {
      v8 = 8;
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
    inited = PnpCtxGetCachedContextBaseKey(a1, v8, &v25);
    if ( inited < 0 )
    {
      goto LABEL_43;
    }
    v18 = v25;
  }
  v19 = a5;
  if ( a5 )
  {
    v20 = PnpCtxRegDeleteTree(a1, v18, v17);
  }
  else
  {
    v20 = PnpCtxRegDeleteKey(a1, v18, v17);
  }
  v21 = v20;
  if ( v20 && v20 != -1073741444 && v20 != -1073741772 )
  {
    goto LABEL_40;
  }
  if ( v8 == 8 && *(_BYTE *)(a1 + 4) )
  {
    inited = PnpCtxGetCachedContextBaseKey(a1, 9, &v25);
    if ( inited < 0 )
    {
      goto LABEL_43;
    }
    if ( v19 )
    {
      v22 = PnpCtxRegDeleteTree(a1, v25, v17);
    }
    else
    {
      v22 = PnpCtxRegDeleteKey(a1, v25, v17);
    }
    if ( v21 == -1073741772 || v22 != -1073741772 )
    {
      v21 = v22;
    }
  }
  if ( v21 != -1073741444 )
  {
LABEL_40:
    if ( v21 < 0 )
    {
      inited = v21;
    }
  }
LABEL_43:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)inited;
}
