/*
 * XREFs of RtlStringCbPrintfW @ 0x14000A9AC
 * Callers:
 *     ?PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140021BA8 (-PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmConstructDeviceLocationNetworkStorage@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140021E1C (-PmConstructDeviceLocationNetworkStorage@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmBuildInstanceId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x140022E94 (-PmBuildInstanceId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmLogError@@YAXPEAU_DEVICE_EXTENSION@@0J@Z @ 0x140023D30 (-PmLogError@@YAXPEAU_DEVICE_EXTENSION@@0J@Z.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x140004850 (RtlStringVPrintfWorkerW.c)
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
    return RtlStringVPrintfWorkerW(pszDest, v3, (size_t *)pszFormat, pszFormat, va);
  result = -1073741811;
  if ( v3 )
    *pszDest = 0;
  return result;
}
