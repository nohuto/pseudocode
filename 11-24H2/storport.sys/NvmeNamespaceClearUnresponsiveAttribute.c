/*
 * XREFs of NvmeNamespaceClearUnresponsiveAttribute
 * Callers:
 *     NvmeNamespaceAttributeManagementIoctl
 * Callees:
 *     StorEtwNvmeNamespaceEvent
 *     StorpTelemetryMarkNamespaceResponsive
 */

__int64 __fastcall NvmeNamespaceClearUnresponsiveAttribute(const GUID *a1)
{
  unsigned int Data1; // eax
  wchar_t *Buffer; // rdx
  UNICODE_STRING v5; // [rsp+A0h] [rbp-18h] BYREF

  Data1 = a1[7].Data1;
  v5 = 0LL;
  if ( (Data1 & 0x200) != 0 )
  {
    RtlStringFromGUID(a1 + 10, &v5);
    Buffer = (wchar_t *)&word_140155058;
    if ( v5.Buffer )
    {
      Buffer = v5.Buffer;
    }
    StorEtwNvmeNamespaceEvent(
      (__int64)a1,
      1,
      4,
      (__int64)L"NVMe namespace clear unresponsive",
      Buffer,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0);
    StorpTelemetryMarkNamespaceResponsive((__int64)a1);
    *(_QWORD *)&a1[7].Data1 &= ~0x200uLL;
  }
  return 0LL;
}
