/*
 * XREFs of PnpDeleteDeviceInterfaces
 * Callers:
 *     PiDevCfgConfigureDevice
 * Callees:
 *     _CmDeleteDeviceInterface
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 *     PnpUnicodeStringToWstrFree
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PnpDeleteDeviceInterfaces(unsigned __int16 *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  wchar_t *v3; // rbp
  WCHAR *v4; // rsi
  __int64 v5; // r8
  _WORD *v6; // rcx
  unsigned __int64 v7; // rdx
  wchar_t *Pool2; // rax
  wchar_t *v9; // rbx
  wchar_t *v10; // rax
  int MatchingFilteredDeviceInterfaceList; // ebx
  unsigned int i; // r15d
  const WCHAR *v13; // rdi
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
    goto LABEL_32;
  }
  v5 = a1[1];
  if ( (unsigned __int16)v5 < 2u )
  {
    goto LABEL_18;
  }
  v6 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( !v6 )
  {
    goto LABEL_18;
  }
  v7 = *a1;
  if ( (unsigned __int16)v7 > (unsigned __int16)v5 )
  {
LABEL_32:
    MatchingFilteredDeviceInterfaceList = -1073741811;
    goto LABEL_33;
  }
  if ( (_WORD)v7 )
  {
    if ( !*v6
      || (_WORD)v7 == (_WORD)v5 && !v6[((unsigned __int64)*a1 >> 1) - 1]
      || v7 <= v5 - 2 && (!v6[(v7 >> 1) - 1] || !v6[v7 >> 1]) )
    {
      goto LABEL_12;
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v7 + 2, 'uspP');
    v9 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, *((const void **)a1 + 1), *a1);
      v3 = v9;
      v9[(unsigned __int64)*a1 >> 1] = 0;
      goto LABEL_18;
    }
LABEL_25:
    MatchingFilteredDeviceInterfaceList = -1073741670;
    goto LABEL_33;
  }
  if ( !*v6 )
  {
LABEL_12:
    v3 = (wchar_t *)*((_QWORD *)a1 + 1);
    goto LABEL_18;
  }
  v10 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
  if ( !v10 )
  {
    goto LABEL_25;
  }
  *v10 = 0;
  v3 = v10;
LABEL_18:
  v16 = 4096;
  MatchingFilteredDeviceInterfaceList = -1073741789;
  for ( i = 0; ; ++i )
  {
    v13 = v4;
    if ( MatchingFilteredDeviceInterfaceList != -1073741789 )
    {
      break;
    }
    if ( i >= 5 )
    {
      goto LABEL_33;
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
                                            0,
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
      MatchingFilteredDeviceInterfaceList = RtlInitUnicodeStringEx(&DestinationString, v13);
      if ( MatchingFilteredDeviceInterfaceList >= 0 )
      {
        CmDeleteDeviceInterface(*(_QWORD **)&PiPnpRtlCtx, DestinationString.Buffer, 0);
      }
      v13 += ((unsigned __int64)DestinationString.Length + 2) >> 1;
    }
    while ( *v13 );
  }
LABEL_33:
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  PnpUnicodeStringToWstrFree(v3, (UNICODE_STRING *)a1);
  return (unsigned int)MatchingFilteredDeviceInterfaceList;
}
