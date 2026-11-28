/*
 * XREFs of swprintf_s @ 0x180111E60
 * Callers:
 *     ?CreateSoftLandingMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0000W4SoftLandingTemplateType@SoftLanding@345@PEAUHWND__@@PEBUtagRECT@@300000000_N4@Z @ 0x180321E98 (-CreateSoftLandingMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUhstring@winr.c)
 *     ?CreateSoftLandingMetadataV2@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@AEAUCreativeVisualDataForGuidedTours@2345@PEAUHWND__@@PEBUtagRECT@@2PEBG3@Z @ 0x180322594 (-CreateSoftLandingMetadataV2@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUhstring@wi.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x1801108B4 (__local_stdio_printf_options.c)
 *     __stdio_common_vswprintf_s @ 0x180111AE6 (__stdio_common_vswprintf_s.c)
 */

int swprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v6, Buffer, BufferCount, Format, 0LL, va);
  if ( result < 0 )
    return -1;
  return result;
}
