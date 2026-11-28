/*
 * XREFs of ?IsTrustLabelAceSupported@PackagedCreateProcess@@CA_NW4PackagePathType@@@Z @ 0x1800048C4
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x18000541C (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     <none>
 */

char __fastcall PackagedCreateProcess::IsTrustLabelAceSupported(int a1)
{
  DWORD v2; // edx
  char result; // al
  BOOL v4; // edx
  DWORD pulDeviceFamily; // [rsp+38h] [rbp+10h] BYREF

  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  v2 = pulDeviceFamily;
  if ( ((pulDeviceFamily - 1) & 0xFFFFFFFD) == 0 )
    goto LABEL_7;
  if ( pulDeviceFamily == 6 )
  {
    if ( RtlIsMultiSessionSku() )
      goto LABEL_7;
    v2 = pulDeviceFamily;
  }
  if ( v2 != 9 )
    return 0;
LABEL_7:
  v4 = a1 == 1 || a1 == 4;
  result = 1;
  if ( a1 == 3 )
    v4 = 1;
  if ( v4 )
    return 0;
  return result;
}
