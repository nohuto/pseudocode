/*
 * XREFs of PipGetRegistrySecurityWithFallback
 * Callers:
 *     PipChangeDeviceObjectFromRegistryProperties
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlValidRelativeSecurityDescriptor
 *     SeCaptureSecurityDescriptor
 */

__int64 __fastcall PipGetRegistrySecurityWithFallback(__int64 a1, unsigned __int16 *a2, char *a3, __int64 a4, char *a5)
{
  bool v8; // di
  wchar_t *Pool2; // rbx
  int DeviceRegProp; // eax
  char *v11; // rsi
  int InstallerClassRegProp; // eax
  int v14; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+48h] [rbp-8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp+20h] BYREF

  v14 = 0;
  v15 = 0LL;
  LODWORD(NumberOfBytes) = 128;
  v8 = 0;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'nepP');
  if ( !Pool2 )
  {
    return 0LL;
  }
  DeviceRegProp = CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, a2, a3, 24, &v14, Pool2, (int *)&NumberOfBytes, 0);
  if ( DeviceRegProp == -1073741789 )
  {
    ExFreePoolWithTag(Pool2, 0);
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'nepP');
    if ( !Pool2 )
    {
      return 0LL;
    }
    DeviceRegProp = CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, a2, a3, 24, &v14, Pool2, (int *)&NumberOfBytes, 0);
  }
  if ( DeviceRegProp >= 0
    && v14 == 3
    && RtlValidRelativeSecurityDescriptor(Pool2, NumberOfBytes, 0)
    && (int)SeCaptureSecurityDescriptor((__int64)Pool2, 0, 1, 1, &v15) >= 0 )
  {
    v8 = 1;
  }
  else
  {
    v11 = a5;
    if ( a5 )
    {
      InstallerClassRegProp = CmGetInstallerClassRegProp(
                                *(__int64 *)&PiPnpRtlCtx,
                                a4,
                                a5,
                                24,
                                &v14,
                                Pool2,
                                (int *)&NumberOfBytes);
      if ( InstallerClassRegProp == -1073741789 )
      {
        ExFreePoolWithTag(Pool2, 0);
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'nepP');
        if ( !Pool2 )
        {
          return 0LL;
        }
        InstallerClassRegProp = CmGetInstallerClassRegProp(
                                  *(__int64 *)&PiPnpRtlCtx,
                                  a4,
                                  v11,
                                  24,
                                  &v14,
                                  Pool2,
                                  (int *)&NumberOfBytes);
      }
      if ( InstallerClassRegProp >= 0 && v14 == 3 )
      {
        if ( RtlValidRelativeSecurityDescriptor(Pool2, NumberOfBytes, 0) )
        {
          v8 = (int)SeCaptureSecurityDescriptor((__int64)Pool2, 0, 1, 1, &v15) >= 0;
        }
      }
    }
  }
  ExFreePoolWithTag(Pool2, 0);
  if ( !v8 )
  {
    return 0LL;
  }
  return v15;
}
