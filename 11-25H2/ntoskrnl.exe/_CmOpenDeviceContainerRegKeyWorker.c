/*
 * XREFs of _CmOpenDeviceContainerRegKeyWorker
 * Callers:
 *     _CmOpenDeviceContainerRegKey
 * Callees:
 *     _CmGetDeviceContainerRegKeyPath
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegOpenKey
 *     _SysCtxRegOpenCurrentUserKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     ZwClose
 */

__int64 __fastcall CmOpenDeviceContainerRegKeyWorker(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        __int64 a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        ULONG *a8)
{
  wchar_t *pszDest; // rdi
  unsigned __int64 v12; // r14
  __int64 v13; // r9
  NTSTATUS DeviceContainerRegKeyPath; // eax
  int inited; // ebx
  unsigned __int16 Length; // bx
  wchar_t *v17; // r14
  BOOLEAN v18; // r15
  HANDLE v19; // rdx
  const wchar_t *v20; // r14
  int Tree; // eax
  _QWORD *v23; // rcx
  int v24; // [rsp+20h] [rbp-40h]
  size_t cchDest; // [rsp+30h] [rbp-30h]
  HANDLE Handle; // [rsp+40h] [rbp-20h] BYREF
  void *v27; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  __int64 v29; // [rsp+A8h] [rbp+48h] BYREF

  pszDest = 0LL;
  LODWORD(v29) = 0;
  v27 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  if ( !a3 || (a3 & 0xFFFFFEAF) != 0 )
  {
    goto LABEL_24;
  }
  LODWORD(v12) = 260;
  while ( 1 )
  {
    pszDest = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v12, 'RPNP');
    if ( !pszDest )
    {
      inited = -1073741801;
      goto LABEL_19;
    }
    LODWORD(cchDest) = (unsigned int)v12 >> 1;
    DeviceContainerRegKeyPath = CmGetDeviceContainerRegKeyPath(
                                  (unsigned int)v12 >> 1,
                                  a2,
                                  a3,
                                  v13,
                                  v24,
                                  pszDest,
                                  cchDest,
                                  &v29);
    inited = DeviceContainerRegKeyPath;
    if ( DeviceContainerRegKeyPath != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    ExFreePoolWithTag(pszDest, 0);
    pszDest = 0LL;
    v12 = 2LL * (unsigned int)v29;
    if ( v12 > 0xFFFFFFFF )
    {
      inited = -1073741675;
      goto LABEL_19;
    }
  }
  if ( DeviceContainerRegKeyPath < 0 )
  {
    goto LABEL_19;
  }
  if ( (a3 & 0x100) == 0 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, pszDest);
    if ( inited < 0 )
    {
      goto LABEL_19;
    }
    Length = DestinationString.Length;
    if ( DestinationString.Length < (unsigned int)v12
      && DestinationString.Length > 0x32u
      && RtlPrefixUnicodeString(
           &`_CmDeleteDeviceContainerRegKeyWorker'::`2'::ObjectPathRootPrefix,
           &DestinationString,
           1u) )
    {
      v17 = pszDest + 25;
      DestinationString.MaximumLength -= 50;
      DestinationString.Buffer = pszDest + 25;
      DestinationString.Length = Length - 50;
      v18 = RtlPrefixUnicodeString(
              &`_CmDeleteDeviceContainerRegKeyWorker'::`2'::DeviceContainersKeyPrefix,
              &DestinationString,
              1u);
      inited = PnpCtxGetCachedContextBaseKey(a1, v18 != 0 ? 10 : 4, &v27);
      if ( inited < 0 )
      {
        goto LABEL_19;
      }
      v19 = v27;
      if ( !v18 )
      {
        v17 = pszDest;
      }
      v20 = v17 + 25;
      goto LABEL_16;
    }
LABEL_24:
    inited = -1073741811;
    goto LABEL_19;
  }
  v20 = pszDest;
  if ( a1 )
  {
    v23 = *(_QWORD **)(a1 + 224);
  }
  else
  {
    v23 = 0LL;
  }
  inited = SysCtxRegOpenCurrentUserKey(v23, 0, 0x2000000u, &Handle);
  if ( inited < 0 )
  {
    goto LABEL_19;
  }
  v19 = Handle;
LABEL_16:
  if ( a6 )
  {
    Tree = PnpCtxRegCreateTree(a1, v19, v20, 0, a5, 0LL, a7, a8);
  }
  else
  {
    Tree = PnpCtxRegOpenKey(a1, (__int64)v19, v20, 0, a5, a7);
    if ( Tree >= 0 )
    {
      *a8 = 2;
      goto LABEL_19;
    }
  }
  if ( Tree == -1073741444 )
  {
    inited = -1073741595;
  }
  else if ( Tree < 0 )
  {
    inited = Tree;
  }
LABEL_19:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( pszDest )
  {
    ExFreePoolWithTag(pszDest, 0);
  }
  return (unsigned int)inited;
}
