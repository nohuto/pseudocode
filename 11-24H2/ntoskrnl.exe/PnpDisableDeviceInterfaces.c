/*
 * XREFs of PnpDisableDeviceInterfaces
 * Callers:
 *     PnpRemoveLockedDeviceNode
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoSetDeviceInterfaceState
 *     KeLeaveCriticalRegion
 *     memmove
 *     PnpUnicodeStringToWstrFree
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PnpDisableDeviceInterfaces(unsigned __int16 *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  wchar_t *v3; // rbp
  WCHAR *v4; // rsi
  __int64 v5; // r8
  _WORD *v6; // rcx
  unsigned __int64 v7; // rdx
  wchar_t *Pool2; // rax
  wchar_t *v9; // rbx
  int MatchingFilteredDeviceInterfaceList; // ebx
  unsigned int i; // r15d
  const WCHAR *v12; // rdi
  wchar_t *v14; // rax
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+10h] BYREF

  v16 = 0;
  DestinationString = 0LL;
  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  v4 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  if ( !a1 )
  {
    goto LABEL_29;
  }
  v5 = a1[1];
  if ( (unsigned __int16)v5 < 2u )
  {
    goto LABEL_12;
  }
  v6 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( !v6 )
  {
    goto LABEL_12;
  }
  v7 = *a1;
  if ( (unsigned __int16)v7 > (unsigned __int16)v5 )
  {
LABEL_29:
    MatchingFilteredDeviceInterfaceList = -1073741811;
    goto LABEL_20;
  }
  if ( (_WORD)v7 )
  {
    if ( !*v6
      || (_WORD)v7 == (_WORD)v5 && !v6[((unsigned __int64)*a1 >> 1) - 1]
      || v7 <= v5 - 2 && (!v6[(v7 >> 1) - 1] || !v6[v7 >> 1]) )
    {
      goto LABEL_28;
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v7 + 2, 'uspP');
    v9 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, *((const void **)a1 + 1), *a1);
      v3 = v9;
      v9[(unsigned __int64)*a1 >> 1] = 0;
      goto LABEL_12;
    }
    goto LABEL_25;
  }
  if ( !*v6 )
  {
LABEL_28:
    v3 = (wchar_t *)*((_QWORD *)a1 + 1);
    goto LABEL_12;
  }
  v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
  if ( !v14 )
  {
LABEL_25:
    MatchingFilteredDeviceInterfaceList = -1073741670;
    goto LABEL_20;
  }
  *v14 = 0;
  v3 = v14;
LABEL_12:
  v16 = 4096;
  MatchingFilteredDeviceInterfaceList = -1073741789;
  for ( i = 0; ; ++i )
  {
    v12 = v4;
    if ( MatchingFilteredDeviceInterfaceList != -1073741789 )
    {
      break;
    }
    if ( i >= 5 )
    {
      goto LABEL_20;
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    v4 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v16, '  pP');
    if ( !v4 )
    {
      goto LABEL_25;
    }
    MatchingFilteredDeviceInterfaceList = CmGetMatchingFilteredDeviceInterfaceList(
                                            *(_QWORD **)&PiPnpRtlCtx,
                                            0LL,
                                            v3,
                                            1,
                                            0LL,
                                            0LL,
                                            v4,
                                            v16,
                                            &v16,
                                            0);
  }
  if ( MatchingFilteredDeviceInterfaceList >= 0 && *v4 )
  {
    do
    {
      MatchingFilteredDeviceInterfaceList = RtlInitUnicodeStringEx(&DestinationString, v12);
      if ( MatchingFilteredDeviceInterfaceList >= 0 )
      {
        IoSetDeviceInterfaceState(&DestinationString, 0);
      }
      v12 += ((unsigned __int64)DestinationString.Length + 2) >> 1;
    }
    while ( *v12 );
  }
LABEL_20:
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  PnpUnicodeStringToWstrFree(v3, (UNICODE_STRING *)a1);
  return (unsigned int)MatchingFilteredDeviceInterfaceList;
}
