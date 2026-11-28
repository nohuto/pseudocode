/*
 * XREFs of swscanf_s @ 0x180112198
 * Callers:
 *     ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z @ 0x1803708DC (-GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x180110BA4 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x180111DD2 (_o___stdio_common_vswscanf_0.c)
 */

int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, 0LL, va);
}
