/*
 * XREFs of OSOpenUnicodeHandle
 * Callers:
 *     ACPIThermalGetOverrideHandle
 *     IrqPolicyConfigure
 *     IrqPolicyGetDistributionDisposition
 *     OSOpenHandle
 *     OSOpenLargestSubkey
 *     OSReadAcpiConfigurationData
 * Callees:
 *     WPP_RECORDER_SF_L
 */

__int64 __fastcall OSOpenUnicodeHandle(UNICODE_STRING *a1, void *a2, HANDLE *a3)
{
  NTSTATUS v3; // ebx
  char v5[4]; // [rsp+28h] [rbp-40h]
  OBJECT_ATTRIBUTES v6; // [rsp+30h] [rbp-38h] BYREF

  v6.RootDirectory = a2;
  v6.ObjectName = a1;
  *(_QWORD *)&v6.Length = 48LL;
  *(_QWORD *)&v6.Attributes = 576LL;
  *(_OWORD *)&v6.SecurityDescriptor = 0LL;
  v3 = ZwOpenKey(a3, KEY_READ, &v6);
  if ( v3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = v3;
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0xDu,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
      *(_DWORD *)v5);
  }
  return (unsigned int)v3;
}
