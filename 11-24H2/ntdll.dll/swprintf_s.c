/*
 * XREFs of swprintf_s
 * Callers:
 *     RtlCanonicalizeDomainName
 *     RtlEthernetAddressToStringW
 *     RtlIpv4AddressToStringExW
 *     RtlIpv4AddressToStringW
 *     RtlIpv6AddressToStringExW
 *     RtlIpv6AddressToStringW
 *     RtlStringFromGUIDEx
 * Callees:
 *     vswprintf_s
 */

int swprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, Format);
  return vswprintf_s(Buffer, BufferCount, Format, ArgList);
}
