/*
 * XREFs of ?PmConstructDeviceLocationNetworkStorage@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140021E1C
 * Callers:
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140029204 (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     RtlStringCbCopyW @ 0x1400048F4 (RtlStringCbCopyW.c)
 *     RtlStringCbPrintfW @ 0x14000A9AC (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

__int64 __fastcall PmConstructDeviceLocationNetworkStorage(_UNICODE_STRING *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  size_t v4; // rdi
  wchar_t *Pool2; // rax
  PCWSTR v6; // r11
  wchar_t pszDest[128]; // [rsp+20h] [rbp-118h] BYREF

  v2 = 0;
  memset(pszDest, 0, sizeof(pszDest));
  RtlStringCbPrintfW(pszDest, 0x100uLL, L"Network storage on Adapter %u", *(unsigned int *)&a1[26].Length);
  v3 = -1LL;
  do
    ++v3;
  while ( pszDest[v3] );
  v4 = (unsigned int)(2 * v3 + 2);
  Pool2 = (wchar_t *)ExAllocatePool2(66LL, v4, 1112108368LL);
  if ( Pool2 )
  {
    RtlStringCbCopyW(Pool2, v4, pszDest);
    RtlInitUnicodeString(a1 + 28, v6);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
