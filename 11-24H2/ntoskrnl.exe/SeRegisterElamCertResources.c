/*
 * XREFs of SeRegisterElamCertResources
 * Callers:
 *     ExpQueryElamCertInfo
 *     PipInitializeEarlyLaunchDrivers
 * Callees:
 *     LdrResSearchResource
 *     SepParseElamCertResources
 */

NTSTATUS __fastcall SeRegisterElamCertResources(void *a1, __int64 a2, char a3)
{
  NTSTATUS result; // eax
  unsigned __int64 v4[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int16 *v5; // [rsp+78h] [rbp+10h] BYREF
  __int64 v6; // [rsp+88h] [rbp+20h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  v4[2] = 0LL;
  v4[0] = (unsigned __int64)L"MSELAMCERTINFOID";
  v4[1] = (unsigned __int64)L"MICROSOFTELAMCERTIFICATEINFO";
  result = LdrResSearchResource(a1, v4, 3u, a3 != 0 ? 4624 : 4112, (PVOID *)&v5, (PSIZE_T)&v6, 0LL, 0LL);
  if ( result >= 0 )
  {
    return SepParseElamCertResources(v5, v6);
  }
  return result;
}
